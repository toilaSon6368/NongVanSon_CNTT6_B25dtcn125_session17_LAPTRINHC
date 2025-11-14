#include <stdio.h>
#include <string.h>

int main() {
    char str[200];
    char word[50];           
    char longest[50] = "";   
    int maxLength = 0;
    printf("Nhap chuoi: ");
    fgets(str, sizeof(str), stdin);
    str[strcspn(str, "\n")] = '\0'; 
    int i = 0;
    while (str[i] != '\0') {
        int j = 0;
        while (str[i] != ' ' && str[i] != '\0') {
            word[j++] = str[i++];
        }
        word[j] = '\0'; 
        if (j > maxLength) {
            maxLength = j;
            strcpy(longest, word);
        }
        while (str[i] == ' ') i++;
    }
    printf("Tu dai nhat: %s\n", longest);
    printf("Do dai: %d\n", maxLength);
    return 0;
}



