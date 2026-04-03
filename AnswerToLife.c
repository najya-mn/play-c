#include <stdio.h>

int main() {
    int answer = 42;
    int userInput = 0;
    char input[100]; //temporary variable

    printf("What do you think the answer to life is?\n");
  
    while (fgets(input, sizeof(input), stdin)) {
        if (sscanf(input, "%d", &userInput) == 1) {
            //if input is int, break out of loop
            break;
        } else {
            // gives you a hint
            printf("\nInvalid input. \nHint: It must be in integer. \nTry again."); 
            
            // asks the question again
            printf("\n\nWhat do you think the answer to life is?\n");
        }
  }
  
  if (userInput != 42){
      printf("\nYou answered: %d", userInput);
      printf("\nYou are wrong.");
  }else{
      printf("\nYes.");
      printf("\nThe answer to life is: %d", answer);
  }
  
    return 0;
}

/*
Note: 
- #include <stdio.h> provides a variety of functions for input, output and file handling. you kinda just add include this line by default
- return 0 indicates that the program executed successfuly and w/o errors. also just include this by default

- accessing the variables requires you to cast it (like using %d for an int variable)
- & retrieves the memory address of a variable (like where you used it in scanf("%d", &userInput) when trying to get user input and storing it into userInput)
- fgets() reads a line of text from input. It stores the input into a character array and stops reading when it reaches a newline character, the specified number of characters, or end-of-file (EOF)
- sscanf() reads data from a char array and writes it into memory locations specified by the arguments
*/