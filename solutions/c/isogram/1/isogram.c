#include "isogram.h"
#include <string.h>
#include <ctype.h>

bool is_isogram(const char phrase[])
{
    if (phrase == NULL)
    {
        return false;
    }
    int n = strlen(phrase);
    for (int i = 0; i < n - 1; i++)
    {
        for (int j = i + 1; j < n; j++)
        {
            if (tolower(phrase[i]) == tolower(phrase[j]) && isalpha(phrase[i]) && isalpha(phrase[j]))
            {
                return false;
            }
        }
    }
    return true;
}