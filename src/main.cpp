#include <Arduino.h>

#include <Adafruit_NeoPixel.h>

#define RGB_PIN 48
#define NUM_LEDS 1

Adafruit_NeoPixel led(NUM_LEDS, RGB_PIN, NEO_GRB + NEO_KHZ800);

void setColor(int red, int green, int blue) {
  led.setPixelColor(0, led.Color(red, green, blue));
  led.show();
}

void setup() {
  led.begin();
  setColor(0, 0, 0);
}

void loop() {
    for (int r = 0; r <= 255; r++) {
        setColor(r, 0, 0);
        delay(10);
    }

    for (int g = 0; g <= 255; g++) {
        setColor(255 - g, g, 0);
        delay(10);
    }

    for (int b = 0; b <= 255; b++) {
        setColor(0, 255 - b, b);
        delay(10);
    }
}
