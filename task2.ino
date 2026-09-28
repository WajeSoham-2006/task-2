#include <DHT.h>

const int DHTPIN = 2;
const int DHTTYPE = DHT22;
const int threshold = 30;

DHT ht(DHTPIN, DHTTYPE);

void setup() {
  Serial.begin(9600);
  ht.begin();
}

void loop() {
  //float humidity = ht.readHumidity();
  float temperature = ht.readTemperature();

 // Serial.print("Humidity: ");
 // Serial.println(humidity);

  Serial.print("Temperature: ");
  Serial.println(temperature);
   if (temperature > threshold) {
    Serial.println("WARNING: Temperature is HIGH!");
  }
  else {
    Serial.println("Temperature is NORMAL");
  }


  delay(2000);
}
