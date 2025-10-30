#include <stdio.h>
int main(){

    char s[1000001];
    scanf("%s", &s);

    // printf("%s", s);
    int length = strlen(s);
    int sum=0;
    for(int i=0; i<length ;i++)
    {
        sum+= s[i]-48;
        //sum+=s[i]-'0';
        // char type num theke char 0 bad dile oita int hoye jay, ba int value pawa jay.
    }
    printf("%d", sum);



    return 0;
}