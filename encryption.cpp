#include <iostream>
using namespace std;


int main() {
    string message;
    cout << "Enter a word: ";
    cin >> message;

    int offset;
    cout << "Enter the offset: ";
    cin >> offset;

    string encryptedMessage = "";

    // Add your code here!
    // Use a for loop to offset every letter in the string


    for (int i = 0; i < message.length(); i++){
        char character = message.at(i);
       
        if (character >= 65 && character <= 90){
             char shifted = character + offset;
                if (shifted > 90){
                    shifted -= 26;
                }
                encryptedMessage += shifted;
        }else if ( (character >= 97) && (character <= 122)){
             char shifted = character + offset;
                if (shifted > 122){
                    shifted -= 26;
                }
                encryptedMessage += shifted;
        }else {
            encryptedMessage += character;
        }
        
    }
    cout << "Encrypted word: " << encryptedMessage << endl;

}
