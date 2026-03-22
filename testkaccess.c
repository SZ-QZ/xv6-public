#include "types.h"
#include "stat.h"
#include "user.h"

int
main(void)
{
  int *p = (int*)0x80000000;
  *p = 1;
  exit();
}
