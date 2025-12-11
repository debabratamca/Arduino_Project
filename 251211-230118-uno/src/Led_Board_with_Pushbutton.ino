int led=13;
int btn=7;

static int prev_btn_read, led_state;
void setup() {
  // put your setup code here, to run once:
  pinMode(led, OUTPUT);
  pinMode(btn, INPUT_PULLUP);
}

void loop() {
  // put your main code here, to run repeatedly:
   int btn_read=digitalRead(btn);
   
   if(btn_read==LOW && btn_read!=prev_btn_read)
   {
    led_state=!led_state;
   }
   digitalWrite(led,led_state);
   prev_btn_read=btn_read;
}

