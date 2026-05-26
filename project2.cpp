#include <iostream>
#include <cctype>   
using namespace std;


bool is_equal(char* word1, char* word2) 
{
    int i = 0;

    while (word1[i] != '\0' && word2[i] != '\0') 
    {
        if (word1[i] != word2[i]) 
        {
            return false;
        }
        i++;
    }

    return word1[i] == '\0' && word2[i] == '\0';
}


bool is_prefix(char* word1, char* word2) 
{
    int i = 0;

    while (word2[i] != '\0') 
    {
        if (word1[i] != word2[i])
        {
            return false;
        }
        i++;
    }

    return true;
}


char* find_substring(char* haystack, char* needle) 
{
    if (is_equal(haystack, needle)) 
    {
        return nullptr;
    }

    for (int i = 0; haystack[i] != '\0'; i++) 
    {
        int j = 0;

        while (needle[j] != '\0' && haystack[i + j] == needle[j]) 
        {
            j++;
        }

        if (needle[j] == '\0') 
        {
            return &haystack[i];
        }
    }

    return nullptr;
}

int main() 
{
    char input[200];

    cout << "Enter a phrase: ";
    cin.getline(input, 200);

    char words[50][50];  
    int wordCount = 0;

    int i = 0;

    while (input[i] != '\0') 
    {
        while (input[i] != '\0' && !isalpha(input[i])) 
        {
            i++;
        }

        if (input[i] == '\0') break;

        int j = 0;

        while (input[i] != '\0' && isalpha(input[i])) 
        {
            words[wordCount][j] = input[i];
            i++;
            j++;
        }

        words[wordCount][j] = '\0'; 
        wordCount++;
    }

    for (int a = 0; a < wordCount; a++)
    {
        for (int b = 0; b < wordCount; b++)
        {

            if (a == b) continue;

            if (find_substring(words[b], words[a]) != nullptr) 
            {
                cout << words[a] << " is a substring of " << words[b] << endl;
            }
        }
    }

    return 0;
}






//https://en.cppreference.com/cpp/header/cctype (where I found out about this library)