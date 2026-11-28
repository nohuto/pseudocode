/*
 * XREFs of IsDefaultVersion @ 0x18008D690
 * Callers:
 *     CreateSortVersionDllTableEntry @ 0x180022FA4 (CreateSortVersionDllTableEntry.c)
 * Callees:
 *     QueryRegDefaultSortingVersion @ 0x180020310 (QueryRegDefaultSortingVersion.c)
 *     QueryRegSortVersionDll @ 0x180020670 (QueryRegSortVersionDll.c)
 */

_BOOL8 __fastcall IsDefaultVersion(__int64 a1)
{
  int v3; // eax
  _QWORD v4[5]; // [rsp+20h] [rbp-28h] BYREF

  if ( !a1 )
    return 1LL;
  if ( !g_definedDefaultSortVersion )
  {
    v4[0] = 32LL;
    memset(&v4[1], 0, 24);
    RtlAcquireSRWLockExclusive(&gTblPtrsLock);
    if ( !g_definedDefaultSortVersion )
    {
      if ( (unsigned int)QueryRegDefaultSortingVersion((__int64)v4) && QueryRegSortVersionDll((__int64)v4, 0LL, 0) )
        v3 = HIDWORD(v4[0]);
      else
        v3 = 256;
      dword_1803AE2B4 = v3 | 0xFF;
      dword_1803AE2B8 = v3 | 0xFF;
      _InterlockedExchange(&g_definedDefaultSortVersion, 1);
    }
    RtlReleaseSRWLockExclusive(&gTblPtrsLock);
  }
  return (dword_1803AE2B4 & 0xFFFFFF00) == (*(_DWORD *)(a1 + 4) & 0xFFFFFF00);
}
