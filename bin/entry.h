#ifndef PL_ENTRY_H_A1A66C8C
#define PL_ENTRY_H_A1A66C8C

#include <stdint.h>
#include <stddef.h>

#define PL_BUILD "teracopy-2026-1eb4f484"
#define PL_VER "4.0.5"

struct pl_module;

int pl_init(void);
void pl_cleanup(void);
const char *pl_version(void);

#endif
