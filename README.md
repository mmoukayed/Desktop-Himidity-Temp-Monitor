# Desktop Humidity Temp Monitor

This project is a desktop humidity and temperature monitor built using an ESP32 microcontroller (LilyGO T-Display-S3), a DHT11 sensor for measuring temperature and humidity, and a built-in ST7735 TFT display to visualize the data.

## Features

- Real-time temperature and humidity monitoring
- Graphical display with gauges for temperature and humidity
- Serial output for debugging
- Low-power operation suitable for desktop use

## Hardware Requirements

- **Microcontroller**: LilyGO T-Display-S3 ESP32 (Or any other ESP32 board)
- **Sensor**: DHT11 temperature and humidity sensor
- **Display**: ST7735 TFT display (External display, not the builtin T-Display-S3 board, 128x64 resolution, you can also configure this to your display)

## Pinouts

### TFT Display (ST7735, built-in on T-Display-S3)
- SCLK (SPI Clock): GPIO 12
- MOSI (SPI Data): GPIO 11
- RST (Reset): GPIO 10
- DC (Data/Command): GPIO 3
- BL (Backlight): GPIO 2
- CS (Chip Select): Not used (handled internally)
- VCC: 3.3V
- GND: GND

### DHT11 Sensor
- Data: GPIO 13
- VCC: 3.3V or 5V (depending on module)
- GND: GND

**Note**: Ensure the DHT11 sensor is properly connected. The data pin requires a pull-up resistor (typically 10kΩ) if not included on the module.

## Software Requirements

- **PlatformIO**: For building and uploading the project
- **Arduino Framework**: Used via PlatformIO
- **Libraries**:
  - TFT_eSPI (for TFT display control)
  - Adafruit DHT sensor library (for DHT11 sensor)

## Installation

1. Clone or download this repository.
2. Open the project in PlatformIO (VS Code with PlatformIO extension).
3. Connect your LilyGO T-Display-S3 board via USB.
4. Build and upload the project using PlatformIO.

## Usage

1. Power on the device.
2. The TFT display will initialize and show temperature and humidity readings.
3. Temperature is displayed in Celsius with a blue gauge.
4. Humidity is displayed as a percentage with a green gauge.
5. Readings update every second.
6. Serial output is available at 115200 baud for debugging.

## Code Structure

- `src/main.cpp`: Main application code
- `platformio.ini`: PlatformIO configuration
- `lib/TFT_eSPI/`: TFT display library
- Other files: Standard PlatformIO project structure

## Troubleshooting

- If the display shows incorrect colors, check the TFT_RGB_ORDER in User_Setup.h.
- Ensure the DHT11 sensor is connected correctly and powered.
- Verify pin assignments match your hardware setup.

## License

This project is open-source. Feel free to modify and distribute.

Made by Mohamad Moukayed