#include <stdio.h>
#include <string.h>
#include <ctype.h>

int isVowel(char c)
{
    c = tolower(c);
    return (c == 'a' || c == 'e' || c == 'i' || c == 'o' || c == 'u');
}

void reverseVowels(char s[])
{
    int i = 0, j = strlen(s) - 1;

    while (i < j)
    {
        // Move i forward until a vowel is found
        while (i < j && !isVowel(s[i]))
        {
            i++;
        }
        // Move j backward until a vowel is found
        while (i < j && !isVowel(s[j]))
        {
            j--;
        }
        // Swap vowels
        if (i < j)
        {
            char temp = s[i];
            s[i] = s[j];
            s[j] = temp;
            i++;
            j--;
        }
    }
}
int main()
{
    char str[] = "IceCream";
    reverseVowels(str);
    printf("Reversed vowels string: %s\n", str);
    return 0;
}
