/*
 * XREFs of StoreTimeZoneCache @ 0x1800998E0
 * Callers:
 *     ConvertTimeZoneMuiStrings @ 0x180026DD0 (ConvertTimeZoneMuiStrings.c)
 *     GetCutOverTime @ 0x180097120 (GetCutOverTime.c)
 *     SystemTimeToTzSpecificLocalTime @ 0x180097770 (SystemTimeToTzSpecificLocalTime.c)
 *     GetDynamicTimeZoneInformationCacheForYear @ 0x1800987C0 (GetDynamicTimeZoneInformationCacheForYear.c)
 *     RetrieveTimeZoneInformation @ 0x180098D60 (RetrieveTimeZoneInformation.c)
 *     RtlpGetDynamicTimeZoneInformation @ 0x180099A44 (RtlpGetDynamicTimeZoneInformation.c)
 * Callees:
 *     memcpy_0 @ 0x1801981D9 (memcpy_0.c)
 */

__int64 __fastcall StoreTimeZoneCache(unsigned int a1, const void *a2)
{
  __int64 v3; // rsi
  volatile signed __int64 *v4; // rdi
  signed __int64 v5; // rbx
  unsigned int v6; // ecx
  signed __int64 v7; // r9
  _DWORD *v8; // rdx
  __int64 v9; // rax
  _RTL_SRWLOCK *Heap; // rax
  signed __int64 v12; // rdi

  if ( a1 >= 4 )
    return 0LL;
  v3 = 3LL * (int)a1;
  v4 = (volatile signed __int64 *)&(&TimeZoneCaches)[3 * (int)a1];
  if ( !v4 )
    return 0LL;
  v5 = *v4;
  if ( *v4 )
    goto LABEL_4;
  Heap = (_RTL_SRWLOCK *)RtlAllocateHeap(
                           NtCurrentPeb()->ProcessHeap,
                           (KernelBaseGlobalData + 2621440) | 8,
                           (unsigned int)(448 * HIDWORD((&TimeZoneCaches)[3 * (int)a1 + 1]) + 464));
  v5 = (signed __int64)Heap;
  if ( !Heap )
    return 0LL;
  RtlInitializeSRWLock(Heap);
  v12 = _InterlockedCompareExchange64(v4, v5, 0LL);
  if ( v12 )
  {
    RtlFreeHeap(NtCurrentPeb()->ProcessHeap, KernelBaseGlobalData + 2621440, (PVOID)v5);
    v5 = v12;
  }
LABEL_4:
  RtlAcquireSRWLockExclusive((PRTL_SRWLOCK)v5);
  v6 = 0;
  v7 = v5 + 16;
  v8 = (_DWORD *)(v5 + 16);
  while ( v6 < HIDWORD((&TimeZoneCaches)[v3 + 1]) )
  {
    v9 = 448LL * v6;
    if ( !*(_DWORD *)(v5 + v9 + 20) )
    {
      v8 = (_DWORD *)(v9 + v7);
      break;
    }
    if ( *v8 > *(_DWORD *)(v5 + v9 + 16) )
      v8 = (_DWORD *)(v9 + v7);
    ++v6;
  }
  *v8 = (*(_DWORD *)(v5 + 8))++;
  v8[1] = 1;
  memcpy_0(v8 + 2, a2, LODWORD((&TimeZoneCaches)[v3 + 2]));
  RtlReleaseSRWLockExclusive((PRTL_SRWLOCK)v5);
  return 1LL;
}
