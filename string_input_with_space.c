#include <stdio.h>
int main(){

    char s[50];
    // gets(s); //eta standard na
    fgets(s, 21, stdin); //always char er theke ekta beshi dibo, ekta null er jonno.
    //fgets abar enter o input niye ney, enter pailei input thamaiya dey, but gets neyna. eidike diye gets better
    // scanf("%s", &s);
    printf("%s", s);

    
    return 0;
}