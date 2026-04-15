#include <Arduino.h>
#include <TFT_eSPI.h>
#include <Adafruit_Sensor.h>
#include <DHT.h>
#include <DHT_U.h>

#define DHTTYPE    DHT11
#define DHTPIN     13

TFT_eSPI tft = TFT_eSPI();
DHT_Unified dht(DHTPIN, DHTTYPE);


void setup() {
  Serial.begin(115200);
  tft.begin();
  dht.begin();
  for(int i = 0; i < 4; i++) { // Makes sure all "Phantom Display" rotations are blacked out, you can remove this if you dont want it, it was js an issue i had which needed to be fixed
    tft.setRotation(i);
    tft.fillScreen(TFT_BLACK);
  }
  tft.setRotation(2);
  tft.fillScreen(TFT_BLACK);
  tft.setTextColor(TFT_WHITE);
  tft.setTextSize(1);

  tft.drawCentreString("24*C", 30, 25, 1);
  tft.drawSmoothArc(30, 30, 25, 20, 50, 310, TFT_BLUE, TFT_BLACK);
  
  tft.drawCentreString("100%", 90, 25, 1);
  tft.drawSmoothArc(90, 30, 25, 20, 50, 310, TFT_GREEN, TFT_BLACK);
}

void loop() {
  sensors_event_t event;
  dht.temperature().getEvent(&event);
  dht.humidity().getEvent(&event);
  tft.fillScreen(TFT_BLACK);
  if (isnan(event.temperature)) {
    Serial.println(F("Error reading temperature!"));
  }
  else {
    Serial.print(F("Temperature: "));
    Serial.print(event.temperature);
    Serial.println(F("°C"));
    tft.setTextSize(2);
    tft.drawCentreString(String((int)event.temperature), 30, 25, 1);
    tft.setTextSize(1);
    tft.drawCentreString("*C", 40, 45, 1);
    tft.drawCentreString("Temp", 30, 55, 1);
    tft.drawSmoothArc(30, 30, 25, 20, 50, 310, tft.color565(0,0,128), TFT_BLACK);
    tft.drawSmoothArc(30, 30, 25, 20, 50, map((int)event.temperature, 0, 50, 50, 310), TFT_BLUE, TFT_BLACK);
  }
  if (isnan(event.relative_humidity)) {
    Serial.println(F("Error reading humidity!"));
  }
  else {
    Serial.print(F("Humidity: "));
    Serial.print(event.relative_humidity);
    Serial.println(F("%"));
    tft.setTextSize(2);
    tft.drawCentreString(String((int)event.relative_humidity), 90, 25, 1);
    tft.setTextSize(1);
    tft.drawCentreString("%", 100, 45, 1);
    tft.drawCentreString("Humidity", 90, 55, 1);
    tft.drawSmoothArc(90, 30, 25, 20, 50, 310, tft.color565(0,128,0), TFT_BLACK);
    tft.drawSmoothArc(90, 30, 25, 20, 50, map((int)event.relative_humidity, 0, 80, 50, 310), TFT_GREEN, TFT_BLACK);
  }
  delay(1000);
}