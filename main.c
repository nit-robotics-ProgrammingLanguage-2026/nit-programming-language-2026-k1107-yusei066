#include <stdio.h>

int main(void)
{
    FILE *fp = fopen("sample.bin", "rb");
    if (fp == NULL)
    {
        printf("NG\n");
        return 0;
    }

    unsigned char buf[1024];
    int size = (int)fread(buf, sizeof(unsigned char), 1024, fp);
    fclose(fp);

    int in;
    if (scanf("%d", &in) != 1) return 0;

    if (0 <= in && in < size)
    {
        unsigned char out = buf[in];
        printf("%02x\n", out);
    }
    else
    {
        printf("NG\n");
    }

    return 0;
}
