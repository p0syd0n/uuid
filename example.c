#include <stdio.h>
#include "src/uuid.c"

int main() {
    char uuid[37];
    generate_uuid(uuid);
    printf("%s\n", uuid);
    return 0;
}
