# LED brightness with different resistors (ESP32-S3)

Three red LEDs, each with its own resistor, powered from the
ESP32-S3's 3.3 V pin. No code is needed.

## Parts
- ESP32-S3 development board and USB cable
- Breadboard and jumper wires
- 3 x 5 mm red LEDs
- Resistors: 220 Ω, 1 kΩ, 10 kΩ

## Wiring
3V3 -> + rail -> resistor -> LED long leg
LED short leg -> - rail -> GND

## How to run
Plug the board into USB.

## Results
| LED    | Resistor | Current        |
|--------|----------|----------------|
| Left   | 220 Ω    | 6.23 mA        |
| Middle | 1 kΩ     | 1.43 mA        |
| Right  | 10 kΩ    | 156.5 µA       |

Measured with a multimeter in series.
A larger resistor gives less current, so the LED is dimmer.

## What I learned
- to measure the current and resistance using multimeter 
- effect on brightness of the LED due to resistor

## Video
https://github.com/user-attachments/assets/f4c1768b-d3fe-461a-8c7f-6784d60951a5

