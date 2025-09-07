#include <stdio.h>

char *reverse(char *word);

int main(int argc, char* argv[])
{
    char word[] = "Hello, World!";

    printf("%s\n", word);

    reverse(word);
    printf("%s\n", word);
// this will reverse the reverse word 
    printf("%s\n", reverse(word));
// this will print the original word again
    printf("%s\n", word);

    return 0;
}
// Function to reverse a string in place
char *reverse(char *word)
{
    char *start = word;
    char *end = word;
    char temp;

    // gets the pointer to the end of the string
    // if doesnt equl to null character, keep moving
    while (*end != '\0') {
        end++;
    }
    end--; // point to the last character

    // Swap characters from start and end until they meet in the middle
    while (start < end) {
        temp = *start;
        // start now points to end, and end points to start
        *start = *end;
        *end = temp;
        start++;
        end--;
    }

    return word; // return the pointer
}