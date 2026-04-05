
// metadoc State copyright Steve Dekorte 2002
// metadoc State license BSD revised

#include "IoVMApi.h"

IOVM_API void IoState_fatalError_(IoState *self, char *error);

[[nodiscard]]
IOVM_API IoObject* IoState_error_(IoState *self, IoMessage *m, const char *format,
                             ...);
