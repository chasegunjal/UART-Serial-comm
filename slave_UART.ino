#define rx 23
#define tx 22
HardwareSerial serial(2);
void setup() {
  Serial.begin(9600);
  serial.begin(9600, SERIAL_8N1, rx, tx);
}

void loop() {
  // put your main code here, to run repeatedly:
  serial.println("hi");
  delay(500);
}
