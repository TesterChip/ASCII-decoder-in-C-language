#include<stdio.h>
#include<cs50.h>
#include<string.h>

void ascii();
void ascii_decode();

int main (void){
    printf("1. text to code\n2. code to text\n ");
    int option = get_int("Enter: ");
    if(option == 1){
        ascii();
    }
    else if (option == 2){
        ascii_decode();
    }
}
void ascii_decode(){

}
void ascii(){
    string message = get_string("Enter the text: ");
    size_t length = strlen(message);
    for(int i = 0; i < length; i++){
        printf("%i ", message[i]);
    }
}

