/*
 * XREFs of MiStopPageAccessor
 * Callers:
 *     MiDereferenceHugeContext
 *     MiHugeRangeFreeToZero
 *     MiInitializeNewUltraHugeContext
 *     MiPageListCollision
 *     MiScrubLargePage
 * Callees:
 *     KeBugCheckEx
 *     MiLocatePageCollisionByPfn
 *     MiMakeDemandZeroPte
 *     MiStopHugePageAccessor
 */

char *__fastcall MiStopPageAccessor(ULONG_PTR BugCheckParameter2, int a2, _DWORD *a3)
{
  char *v5; // rdi
  __int64 PageCollisionByPfn; // rdx
  char *v7; // rdx
  int v9; // [rsp+40h] [rbp+8h]

  if ( a3 )
  {
    *a3 = 0;
  }
  if ( BugCheckParameter2 < 0xFFFFDE0000000000uLL || BugCheckParameter2 >= 48 * qword_140E2DE60 - 0x21FFFFFFFFD0LL )
  {
    v5 = (char *)MiStopHugePageAccessor((__int64 *)BugCheckParameter2, a2);
    v7 = v5 + 24;
  }
  else
  {
    v9 = *(_DWORD *)(BugCheckParameter2 + 32);
    BYTE2(v9) &= ~8u;
    *(_DWORD *)(BugCheckParameter2 + 32) = v9;
    v5 = *(char **)(BugCheckParameter2 + 16);
    PageCollisionByPfn = MiLocatePageCollisionByPfn(
                           (__int64)v5,
                           0xAAAAAAAAAAAAAAABuLL * ((__int64)(BugCheckParameter2 + 0x220000000000LL) >> 4));
    if ( !PageCollisionByPfn )
    {
      KeBugCheckEx(
        0x1Au,
        0x1502uLL,
        BugCheckParameter2,
        (ULONG_PTR)v5,
        0xAAAAAAAAAAAAAAABuLL * ((__int64)(BugCheckParameter2 + 0x220000000000LL) >> 4));
    }
    *(_QWORD *)(BugCheckParameter2 + 16) = MiMakeDemandZeroPte(4, PageCollisionByPfn);
  }
  if ( a3 )
  {
    *a3 = (v7 - v5 - 24) >> 3;
  }
  return v5;
}
