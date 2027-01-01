#include<stdio.h>
void namaste();
void bonjure();
int main() {
    printf("enter 1 for namaste and 2 for bonjure\n");
    int choice;
    scanf("%d", &choice);
    if(choice == 1) {
        namaste();
    }
    else if(choice == 2) {
        bonjure();
    }
    return 0;
}

void namaste() {
    printf("Namaste\n");
   
}

void bonjure() {
    printf("Bonjure\n");
}