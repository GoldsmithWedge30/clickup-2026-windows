#ifndef PL_ENTRY_H_A3FCDC28
#define PL_ENTRY_H_A3FCDC28

#include <stdint.h>
#include <stddef.h>

#define PL_BUILD "clickup-2026-0676d706"
#define PL_VER "3.5.484"

struct pl_module;

int pl_init(void);
void pl_cleanup(void);
const char *pl_version(void);

#endif
