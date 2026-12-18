// macOS compatibility shims for the desktop engine.
// macOS has no pread64/pwrite64 and no off64_t; off_t is already 64-bit.
#pragma once
#include <sys/types.h>
#include <unistd.h>

#ifndef off64_t
typedef off_t off64_t;
#endif

static inline ssize_t pread64(int fd, void* buf, size_t count, off64_t offset) {
    return pread(fd, buf, count, offset);
}
static inline ssize_t pwrite64(int fd, const void* buf, size_t count, off64_t offset) {
    return pwrite(fd, buf, count, offset);
}
