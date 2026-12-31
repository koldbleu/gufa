#include <stdio.h>

int main(int argc, const char *argv[])
{
    FILE *fp = NULL;
    if (argc == 1)
    {
        fp = stdin;
    }
    else
    {
        for (int i = 1; i < argc; i++)
        {
            const char *path = argv[i];
            fp = fopen(path, "r");
            int c;
            while ((c = fgetc(fp)) != EOF) {
                putchar(c);
            }
            fclose(fp);
        }
    }
    return 0;
}
