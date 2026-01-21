#include <stdio.h>
#include <locale.h>
#define MAX_LINE 256


void main() {
    setlocale(LC_ALL, "RUS");

    FILE* in, * out;
    char line[MAX_LINE];
    char outname[50];

    in = fopen("winter.txt", "rt");
    if (in == NULL) {
        printf("Ошибка открытия файла winter.txt\n");
        return 1;
    }

    printf("Введите имя выходного файла: ");
    scanf("%s", outname);

    out = fopen(outname, "wt");
    if (out == NULL) {
        printf("Ошибка создания выходного файла\n");
        fclose(in);
        return 1;
    }

    while (fgets(line, MAX_LINE, in) != NULL) {
        fprintf(out, "!%s", line);
    }

    fclose(in);
    fclose(out);

    printf("Преобразование завершено успешно.\n");

    system("pause");
}
