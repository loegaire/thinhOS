#include "fb.h"
#include "io.h"

#define FB_CYAN      3
#define FB_DARK_GREY 8

char buf[12] = "hello world";
void kmain(void) {
    fb_write(buf, 12);
}
