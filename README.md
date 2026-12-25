# Rotary Encoder Menu

Navigate a serial menu with an encoder and push button.

**Skills** — Quadrature decoding, debouncing, and menu navigation.

## Parts and wiring

Use an Arduino Uno R3 or classic Nano, jumper wires, a USB cable, and the components below. Disconnect power before wiring. Check module pin labels and voltage ratings before powering up.

| Component or signal | Connection |
|---|---|
| Mechanical encoder A and B | D2 and D3 |
| Encoder common and button common | GND |
| Encoder push switch | D4 |

## Setup and test

Open Serial Monitor at 9600 baud. Rotate to cycle through options and press to select. If your encoder has two transitions per detent, change `stepsPerDetent` to 2. Swap A and B if you prefer the opposite direction.

Download `rotary_encoder_menu.ino` into a folder named `rotary_encoder_menu`. Open it in Arduino IDE, select your board and port, install any libraries listed above, and upload.

## License

[MIT](LICENSE)
