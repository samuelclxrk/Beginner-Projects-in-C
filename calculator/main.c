#include <stdio.h>
#include <stdlib.h>

int main(void) {
  char buffer[10];
  int a, b, res;
  char op;

  printf("Enter the first number: ");
  if (fgets(buffer, sizeof(buffer), stdin) != NULL) {
    if (sscanf(buffer, "%d", &a) != 1) {
      printf("Enter only 1 number.\n");
      return EXIT_FAILURE;
    }
  } else {
    printf("Read from stdin failed.\n");
    return EXIT_FAILURE;
  }

  printf("Enter ths second number: ");
  if (fgets(buffer, sizeof(buffer), stdin) != NULL) {
    if (sscanf(buffer, "%d", &b) != 1) {
      printf("Enter only 1 number.\n");
      return EXIT_FAILURE;
    }
  } else {
    printf("Read from stdin failed. \n");
    return EXIT_FAILURE;
  }

  printf("Enter the operator: ");
  if (fgets(buffer, sizeof(buffer), stdin) != NULL) {
    if (sscanf(buffer, "%c", &op) != 1) {
      printf("Enter only 1 operator.\n");
      return EXIT_FAILURE;
    }
  } else {
    printf("Reader from stdin failed.\n");
    return EXIT_FAILURE;
  }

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

  printf("The result is: %d\n", res);

  return EXIT_SUCCESS;
}
