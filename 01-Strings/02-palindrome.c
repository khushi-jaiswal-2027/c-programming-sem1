/*
================================================================================
QUESTION: Program for checking string palindrome without using built-in functions (strrev/strlen).

Example 1:
Input:  nun
Output: Palindrome //nun

Example 2:
Input: space 
Output: Not palindrome// eacps

LOGIC:
1. Use a while loop to find the string length.
2. Copy the original string into a new array.
3. Reverse the string in-place using a temporary variable.
4. Compare both strings character by character.

================================================================================
*/

#include<stdio.h>
int main(){
    char str[45],org[45];
    puts("Input:");
    scanf("%44[^\n]", str);
    int k=0, size=0;
    // 1.Finding the string length
    while(str[k]!='\0'){
        size++;
        k++;
    }
    //2.Copying the original string
    for(int i=0;i<=size;i++){
        org[i]=str[i];
    }
    //3. Reversing the string
    for(int i=0,j=size-1;i<=j;i++,j--){
        char temp=str[i];
        str[i]=str[j];
        str[j]=temp;
    }
    //4. Compare original and reversed strings
    int found=1;
    for(int i=0;i<=size;i++){
        if(org[i]!=str[i]){ found=0;
        break;
        }
    }
    if(found==1){
        puts("Output:Palindrome");
    }
    else{
        puts("Output:Not palindrome");
    }
    return 0;
}
