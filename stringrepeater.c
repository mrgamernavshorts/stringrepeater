#include <stdio.h>
#include <stdlib.h>
#include <string.h>

int main(int argc, char *argv[]){
  int TotalStrings = 1;
  printf("%s", argv[1]);
  if(argc <= 1 || strcmp(argv[1], "--help")) {
    if(!strcmp(argv[1], "--help")){
      printf("Not enough Parameters\n");
    }
    printf("Useage: [Program Name] [String]\n");
    printf("Flags:\n  -t Number of times the string needs to be printed\n");
    return 1;
  }
  for(int i = 1; i < argc; i++){
    if(strcmp(argv[i], "-t")){
      TotalStrings = atoi(argv[i + 1]);
    }
  }
  printf("No of strings: %d\n", TotalStrings);
  return 0;
}
