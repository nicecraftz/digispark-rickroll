#include <DigiKeyboard.h>

char payload[] = "start https://www.youtube.com/watch?v=dQw4w9WgXcQ";

void setup() {
  DigiKeyboard.delay(2000);
}

void loop() {
  DigiKeyboard.sendKeyStroke(0);
  DigiKeyboard.delay(100);
  DigiKeyboard.sendKeyStroke(KEY_R, MOD_GUI_LEFT);

  DigiKeyboard.delay(200);
  DigiKeyboard.print("cmd");
  DigiKeyboard.delay(50);
  DigiKeyboard.sendKeyStroke(KEY_ENTER);
  DigiKeyboard.delay(500);

  char *c;
  for (int i = 0; payload[i] != '\0'; i++) {
    DigiKeyboard.print(payload[i]);
    DigiKeyboard.delay(10);
  }

  DigiKeyboard.sendKeyStroke(KEY_ENTER);

  for(;;);
}
