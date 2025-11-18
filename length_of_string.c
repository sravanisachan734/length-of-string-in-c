#include<stdio.h>
#include<string.h>
int main(){
    char str[100];
    printf("enter the name=");
    scanf("%s",&str);
    int length=strlen(str);
    printf("length of the string=%d",length);
    return 0;
}