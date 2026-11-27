#define _CRT_SECURE_NO_WARNINGS
#include <stdio.h>
#include <string.h>
#include <locale.h>
#include <windows.h>
int main()
{
    SetConsoleCP(1251);
    SetConsoleOutputCP(1251);
    setlocale(LC_ALL, "Russian");
    char name[50];
    char result[200];
    char temp[200];
    printf("Ââåäèòå èìÿ: ");
    scanf("%49s", name);
    int n = (int)strlen(name);
    // 1. Óäâîåíèå ïîñëåäíåé áóêâû
    strcpy(result, name);
    result[n] = name[n - 1];
    result[n + 1] = '\0';
    printf("1. %s\n", result);
    // 2. Ïåðâàÿ áóêâà ñòðî÷íàÿ, îñòàëüíûå çàãëàâíûå
    strcpy(result, name);
    CharLowerBuffA(result, 1);
    CharUpperBuffA(result + 1, n - 1);
    printf("2. %s\n", result);
    // 3. Îáìåí äâóõ ïåðâûõ áóêâ
    strcpy(result, name);
    if (n >= 2)
    {
        result[0] = name[1];
        result[1] = name[0];
    }
    printf("3. %s\n", result);
    // 4. Ïîä÷åðêèâàíèå ïåðåä ïîñëåäíåé áóêâîé
    strcpy(result, name);
    result[n - 1] = '\0';
    strcat(result, "_");
    strcat(result, name + n - 1);
    printf("4. %s\n", result);
    // 5. Èìÿ íàîáîðîò
    for (int i = 0; i < n; i++)
        result[i] = name[n - 1 - i];
    result[n] = '\0';
    printf("5. %s\n", result);
    // 6. Óäàëåíèå âòîðîé áóêâû
    strcpy(result, name);
    if (n >= 2)
    {
        memmove(result + 1, result + 2, n - 1);
    }
    printf("6. %s\n", result);
    // 7. Ïåðâàÿ ïîëîâèíà ñòðî÷íàÿ, âòîðàÿ çàãëàâíàÿ
    strcpy(result, name);
    int half = n / 2;
    CharLowerBuffA(result, half);
    CharUpperBuffA(result + half, n - half);
    printf("7. %s\n", result);
    // 8. Ïåðâûå òðè áóêâû è òðè òî÷êè
    if (n > 3)
    {
        strncpy(result, name, 3);
        result[3] = '\0';
    }
    else
    {
        strcpy(result, name);
    }
    strcat(result, "...");
    printf("8. %s\n", result);
    // 9. Ïðîáåë ïîñëå êàæäîé áóêâû
    int j = 0;
    for (int i = 0; i < n; i++)
    {
        result[j++] = name[i];
        result[j++] = ' ';
    }
    result[j] = '\0';
    printf("9. %s\n", result);
    // 10. Çàìåíà áóêâû à íà @
    strcpy(result, name);
    for (int i = 0; i < n; i++)
    {
        if (result[i] == (char)0xE0 ||
            result[i] == (char)0xC0)
            result[i] = '@';
    }
    printf("10. %s\n", result);
    // 11. Çàìåíà ïðåäïîñëåäíåé áóêâû òèðå
    strcpy(result, name);
    if (n >= 2)
        result[n - 2] = '-';
    printf("11. %s\n", result);
    // 12. Óòðîåíèå ïåðâîé çàãëàâíîé áóêâû
    strcpy(result, name);
    for (int i = 0; i < n; i++)
    {
        char letter = name[i];
        char upper = letter;
        CharUpperBuffA(&upper, 1);
        if (letter == upper &&
            ((letter >= 'A' && letter <= 'Z') ||
                (unsigned char)letter >= 0xC0))
        {
            memmove(result + i + 3, result + i + 1,
                n - i);
            result[i + 1] = letter;
            result[i + 2] = letter;
            break;
        }
    }
    printf("12. %s\n", result);
    return 0;
}
