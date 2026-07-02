#include "DHT.h"
#define DHTPIN 2
#define DHTTYPE DHT11
DHT dht(DHTPIN, DHTTYPE);

void setup() {
  Serial.begin(9600);
  dht.begin();
}

void loop() {
  float h = dht.readHumidity();
  float t = dht.readTemperature();
  
  Serial.println("========================");
  Serial.print("  TEMP: "); Serial.print(t); Serial.println(" C");
  Serial.print("  HUMID: "); Serial.print(h); Serial.println(" %");
  Serial.println("========================");
  delay(2000); 
}
