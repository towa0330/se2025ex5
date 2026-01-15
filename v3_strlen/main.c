#include <stdio.h>
#include <string.h>

int main(void) {
  char str[] = "hello world";
  printf("string: %s\n", str);
  printf("length: %lu\n", strlen(str));
  return 0;
}
