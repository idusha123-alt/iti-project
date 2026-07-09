#include "DHT.h"
#define DHTPIN 23
#define DHTTYPE DHT22

DHT dht(DHTPIN,DHTTYPE);
void setup() {
  // put your setup code here, to run once:
  Serial.begin(115200);
  Serial.println(F("Starting..."));
  dht.begin();
}

void loop() {
  // put your main code here, to run repeatedly:
  delay(2000);
  float temp = dht.readTemperature();
  float humidity = dht.readHumidity();

  if (isnan(humidity) || isnan(temp)) {
    Serial.println("Error");
  }
  Serial.println("Humidity");
  Serial.print(humidity);
  Serial.println("Temperature");
  Serial.print(temp);
}
