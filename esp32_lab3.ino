int led[4] = {17, 2, 15, 12};

void setup() {
  pinMode(led[0], OUTPUT);
  pinMode(led[1], OUTPUT);
  pinMode(led[2], OUTPUT);
  pinMode(led[3], OUTPUT);

  for(int i=0; i<=3; i++){
    pinMode(led[i], OUTPUT);
  }


}

void loop() {
  digitalWrite(led[2], HIGH);
  delay(200);
  digitalWrite(led[2], LOW);
  delay(200);


}
