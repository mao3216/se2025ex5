#include <stdio.h>

int main(void) {
  char str[] = "hello world!";
  printf("hello world!\n");
  printf("%s\n", str);

  int count = 0;
  char check = str[0];
  while (check != '\0') {
    count++;
    check = str[count];
  }
  printf("len:%d\n", count);

  return 0;
}