/// \file main.c
/// \brief 
/// \author 
/// \date 

#include <stdio.h>
#include <inttypes.h>

#define COUNT 9

int main(void) {

  // Print the Numbers 1 to 10

  for (uint8_t i = 0; i < COUNT; i++)
  {
    printf("%d ",i+1);
  }
  return 0;
}
