#include <iostream>
using namespace std;

int main() {
    char str[100];

    cout << "Enter any string: ";
    cin.getline(str, 100); 

    char *ptr = str; 
    int length = 0;

    while (*ptr != '\0') { // loop until null character
        length++;
        ptr++; // move pointer to next character
    }

    cout << "The length of a string is: " << length;
    return 0;
}

