#include <stdio.h>
#include <stdlib.h>

int main(void) {
  int a, b, res;
  char op;

  printf("Enter the first number: ");
  scanf("%d", &a);

  printf("Enter ths second number: ");
  scanf("%d", &b);

  printf("Enter the operator: ");
  scanf("%s", &op);

  switch (op) {
  case '+':
    res = a + b;
    break;
  case '-':
    res = a - b;
    break;
  case '*':
    res = a * b;
    break;
  case '/':
    if (b == 0) {
      printf("Divide by zero error.\n");
      return EXIT_FAILURE;
    }
    res = a / b;
    break;
  default:
    printf("Error, unsupported operator entered.\n");
  }
  return EXIT_SUCCESS;
}
