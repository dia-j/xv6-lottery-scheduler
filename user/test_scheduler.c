#include "kernel/types.h"
#include "user/user.h"

int
main(int argc, char *argv[])
{
  if(argc != 2){
    fprintf(2, "Usage: test_scheduler <tickets>\n");
    exit(1);
  }

  int n = atoi(argv[1]);

  if(settickets(n) < 0){
    fprintf(2, "test_scheduler: settickets failed\n");
    exit(1);
  }

  // Spin in an infinite loop to keep the process alive and consuming CPU.
  for(;;){
  }

  exit(0);
}