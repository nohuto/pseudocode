/*
 * XREFs of CcFetchDataForRead
 * Callers:
 *     CcMapAndCopyFromCache
 *     CcMdlRead
 * Callees:
 *     KeQueryPerformanceCounter
 *     MmCheckCachedPageStates
 *     MmHardFaultBytesRequired
 *     MmPrefetchForCacheManager
 *     MmWaitForCacheManagerPrefetch
 */

char __fastcall CcFetchDataForRead(
        __int64 a1,
        _QWORD *a2,
        unsigned int a3,
        __int64 a4,
        _DWORD *a5,
        _SLIST_ENTRY **P,
        unsigned int a7,
        __int64 a8,
        LARGE_INTEGER *a9)
{
  _SLIST_ENTRY **v10; // r14
  unsigned __int64 v11; // rdi
  unsigned __int64 v12; // rsi
  unsigned __int64 v13; // rbx
  unsigned int v14; // ecx
  __int64 v15; // rbp
  char v16; // r11
  LARGE_INTEGER *v18; // r12
  _SLIST_ENTRY *v19; // r8
  int v20; // [rsp+28h] [rbp-30h]

  v10 = P;
  v11 = *a2 & 0xFFFFFFFFFFFFF000uLL;
  v12 = (unsigned __int64)*P + (*(_DWORD *)a2 & 0x3F000);
  v13 = ((a3 + *a2 + 4095LL) & 0xFFFFFFFFFFFFF000uLL) - v11;
  v14 = 0x40000 - ((*(_DWORD *)P + (*(_DWORD *)a2 & 0x3F000)) & 0x3FFFF);
  if ( v14 >= (unsigned int)v13 )
  {
    v14 = ((a3 + *(_DWORD *)a2 + 4095) & 0xFFFFF000) - v11;
  }
  v15 = v14;
  if ( !(unsigned int)MmHardFaultBytesRequired(v12, v11, v14) )
  {
    goto LABEL_4;
  }
  if ( v16 )
  {
    v18 = a9;
    if ( a9 && !a9->QuadPart )
    {
      *v18 = KeQueryPerformanceCounter(0LL);
    }
    v19 = 0LL;
    P = 0LL;
    if ( v15 == v13 )
    {
      v19 = *v10;
    }
    MmPrefetchForCacheManager(a1, v11, v19, v13, a7, v20, a8, (PVOID *)&P);
    if ( P )
    {
      MmWaitForCacheManagerPrefetch(P);
    }
    *a5 = 1;
LABEL_4:
    MmCheckCachedPageStates(v12, v15, 0, 0LL);
    return 1;
  }
  return 0;
}
