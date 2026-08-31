const uint8_t ppg[55] = {
  4,4,5,5,6,7,8,9,11,
  13,15,18,21,24,27,29,30,31,30,28,
  25,22,19,16,14,13,
  12,11,11,12,13,14,15,16,17,17,
  16,15,14,13,12,11,10,9,8,8,7,7,6,6,5,5,4,4,4
};

// Define your 5 output pins
int pins[5] = {2, 3, 4, 5, 6};

void setup() {


  // Set pins as output
  for(int i = 0; i < 5; i++) {
    pinMode(pins[i], OUTPUT);
  }
}

void loop() {
  for(int i = 0; i < 55; i++) {
    output_5bit(ppg[i]);
    delay(5);
  }
}



// ✅ Function definition
void output_5bit(uint8_t value) {
  for(int i = 0; i < 5; i++) {
    digitalWrite(pins[i], (value >> i) & 0x01);
  }
}



