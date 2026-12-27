/*
================================================================================
QUESTION: Reverse a given string without using built-in functions (strrev/strlen).

Example 1:
Input:  computer
Output: retupmoc

Example 2:
Input:  hello world
Output: dlrow olleh

LOGIC:
1) for size run while by giving conditon (!='\0')
2) for reversing using third variable 
================================================================================
*/

#include<stdio.h>
int main(){
    char str[40];
    puts("Input:");
    scanf("%[^\n]s", str);
    int k=0, size=0;
    // Using logic 1st to find size
    while(str[k]!='\0'){
        size++;
        k++;
    }
    // Using logic 2nd to finding reverse
    for(int i=0,j=size-1;i<=j;i++,j--){
        char temp=str[i];
        str[i]=str[j];
        str[j]=temp;
    }
    puts("Output:");
    puts(str);
    return 0;
}
