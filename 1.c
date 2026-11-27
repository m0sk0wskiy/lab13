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
    char greeting[100] = "Ïðèâåò, ";
    // 1. Ââîä èìåíè
    puts("Ïîæàëóéñòà, ââåäèòå âàøå èìÿ:");
    scanf("%49s", name);
    // 2. Ïåðåâîä èìåíè â çàãëàâíûå áóêâû
    CharUpperBuffA(name, (DWORD)strlen(name));
    // 3. Ôîðìèðîâàíèå ïðèâåòñòâèÿ
    strcat(greeting, name);
    // 4. Äîáàâëåíèå âîñêëèöàòåëüíûõ çíàêîâ äî 40 ñèìâîëîâ
    int length = (int)strlen(greeting);
    while (length < 40)
    {
        greeting[length] = '!';
        length++;
    }
    greeting[length] = '\0';
    // 5. Âûâîä ðåçóëüòàòà
    puts(greeting);
    return 0;
}
