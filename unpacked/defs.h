#ifndef GMER_IDA_DEFS_H
#define GMER_IDA_DEFS_H

#include <stdint.h>
#include <stddef.h>
#include <string.h>
#include <limits.h>

#ifndef __cplusplus
#include <stdbool.h>
#endif

#if !defined(_MSC_VER)
#ifndef __int8
#define __int8 char
#endif
#ifndef __int16
#define __int16 short
#endif
#ifndef __int32
#define __int32 int
#endif
#ifndef __int64
#define __int64 long long
#endif
#endif

#if defined(_MSC_VER) && !defined(__clang__) && !defined(__INT128_TYPE__)
typedef struct __int128_s {
  uint64_t lo;
  uint64_t hi;
} __int128;
#endif

typedef uint8_t _BYTE;
typedef uint16_t _WORD;
typedef uint32_t _DWORD;
typedef uint64_t _QWORD;
typedef int8_t _BOOL1;
typedef int16_t _BOOL2;
typedef int32_t _BOOL4;
typedef int64_t _BOOL8;
typedef int64_t ll;
typedef uint64_t ull;

#ifndef __fastcall
#define __fastcall
#endif

#ifndef __thiscall
#define __thiscall
#endif

#ifndef __usercall
#define __usercall
#endif

#ifndef __userpurge
#define __userpurge
#endif

#ifndef __hidden
#define __hidden
#endif

#ifndef __noreturn
#if defined(_MSC_VER)
#define __noreturn __declspec(noreturn)
#else
#define __noreturn __attribute__((noreturn))
#endif
#endif

#ifndef __spoils
#define __spoils(...)
#endif

#define BYTEn(x, n)   (*((_BYTE *)&(x) + (n)))
#define WORDn(x, n)   (*((_WORD *)&(x) + (n)))
#define DWORDn(x, n)  (*((_DWORD *)&(x) + (n)))

#define LOBYTE(x)     BYTEn(x, 0)
#define HIBYTE(x)     BYTEn(x, 1)
#define LOWORD(x)     WORDn(x, 0)
#define HIWORD(x)     WORDn(x, 1)
#define LODWORD(x)    DWORDn(x, 0)
#define HIDWORD(x)    DWORDn(x, 1)
#define BYTE1(x)      BYTEn(x, 1)
#define BYTE2(x)      BYTEn(x, 2)
#define BYTE3(x)      BYTEn(x, 3)
#define WORD1(x)      WORDn(x, 1)
#define WORD2(x)      WORDn(x, 2)
#define WORD3(x)      WORDn(x, 3)
#define DWORD1(x)     DWORDn(x, 1)
#define DWORD2(x)     DWORDn(x, 2)
#define DWORD3(x)     DWORDn(x, 3)

#define __PAIR64__(high, low) \
  ((((uint64_t)(uint32_t)(high)) << 32) | ((uint64_t)(uint32_t)(low)))
#define __SPAIR64__(high, low) \
  ((((int64_t)(int32_t)(high)) << 32) | ((uint32_t)(low)))
#define __OFADD__(x, y) \
  (((((int64_t)(x)) ^ ((int64_t)(y))) >= 0) && ((((int64_t)(x)) ^ ((int64_t)(x) + (int64_t)(y))) < 0))

#define qmemcpy memcpy

#ifndef __time64_t
typedef int64_t __time64_t;
#endif

#ifdef __cplusplus
namespace Concurrency {
namespace details {
struct WorkSearchContext;
struct _CancellationTokenRegistration;
struct _CancellationTokenState;
struct _UnrealizedChore;
struct SchedulingRing;
struct SchedulingNode;
struct SchedulerBase {
  struct NumaInformation;
};
}
}

namespace std {
class exception;
class bad_alloc;
class bad_exception;
class _Ref_count_base;
}

class type_info;
#endif

#endif
