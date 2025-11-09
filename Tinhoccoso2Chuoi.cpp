#include <stdio.h>
#include <string.h>

int main(){
    char str1[50];
    char str2[50];

    printf("Nhap chuoi 1: ");
    fgets(str1, sizeof(str1), stdin);

    printf("Nhap chuoi 2: ");
    fgets(str2, sizeof(str2), stdin);

   
    printf("\nDo dai chuoi 1: %d", strlen(str1));
    printf("\nDo dai chuoi 2: %d", strlen(str2));

    
    char copy[50];
    strcpy(copy, str1);
    printf("\nChuoi copy tu str1: %s", copy);

   
    if (strcmp(str1, str2) == 0) {
        printf("\nHai chuoi giong nhau!");
    } else {
        printf("\nHai chuoi khac nhau!");
    }

   
    strcat(str1, str2);
    printf("\nChuoi sau khi noi: %s", str1);

    return 0;
}
