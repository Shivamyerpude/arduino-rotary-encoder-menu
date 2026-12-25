const char* options[] = {"Overview", "Settings", "About"};
const byte optionCount = 3;
const int stepsPerDetent = 4;
const int8_t transitions[] = {0, -1, 1, 0, 1, 0, 0, -1, -1, 0, 0, 1, 0, 1, -1, 0};
byte previousAB, selected;
int steps;
bool rawButton = HIGH, stableButton = HIGH;
unsigned long buttonChanged;

byte readEncoder() {
  return (digitalRead(2) << 1) | digitalRead(3);
}
void setup() {
  for (byte pin = 2; pin <= 4; ++pin) pinMode(pin, INPUT_PULLUP);
  previousAB = readEncoder();
  Serial.begin(9600);
  Serial.println(options[selected]);
}
void loop() {
  byte ab = readEncoder();
  if ((previousAB ^ ab) == 3) steps = 0;
  steps += transitions[(previousAB << 2) | ab];
  previousAB = ab;
  if (abs(steps) >= stepsPerDetent) {
    selected = (selected + optionCount + (steps > 0 ? 1 : -1)) % optionCount;
    steps = 0;
    Serial.println(options[selected]);
  }
  bool reading = digitalRead(4);
  if (reading != rawButton) {
    rawButton = reading;
    buttonChanged = millis();
  }
  if (stableButton != rawButton && millis() - buttonChanged >= 30) {
    stableButton = rawButton;
    if (!stableButton) {
      Serial.print("Selected: ");
      Serial.println(options[selected]);
    }
  }
}
