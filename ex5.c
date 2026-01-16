#include <stdio.h>
#include <string.h>

int main(void) {
  char str[] = "hello world!";
  printf("hello world!\n");
  printf("%s\n", str);

  int len = strlen(str);

  printf("len:%d\n", len);

  return 0;
}