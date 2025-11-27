//Remove all vowels from a string.
#include<stdio.h>
#include<string.h>
int vowel(char c)
{
    return (c=='a'||c=='e'||c=='i'||c=='o'||c=='u');
}
int main()
{
    printf("Enter the String ");
    char s[50];
    scanf("%[^\n]s",s);
    int len=strlen(s);
    for(int x=0;x<len;x++)
    {
        char ch=s[x];
        if(vowel(ch))
        {
        for(int y=x;y<len-1;y++)
        {
            s[y]=s[y+1];
        }
        s[len-1]=0;
        len--;
        }
    }
    printf("%s",s);
    return 0;
}