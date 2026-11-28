/*
 * XREFs of VersionValue @ 0x180011AE0
 * Callers:
 *     ChrCmpIA @ 0x180011130 (ChrCmpIA.c)
 *     lstrcmpW @ 0x1800116C0 (lstrcmpW.c)
 *     lstrcmpiA @ 0x180011C10 (lstrcmpiA.c)
 *     StrCmpNIW @ 0x180012120 (StrCmpNIW.c)
 *     StrCmpLogicalW @ 0x180012310 (StrCmpLogicalW.c)
 *     StrCmpNW @ 0x1800123F0 (StrCmpNW.c)
 *     StrCmpW @ 0x180013160 (StrCmpW.c)
 *     StrStrW @ 0x1800132F0 (StrStrW.c)
 *     StrChrIA @ 0x18001A5E0 (StrChrIA.c)
 *     SHLoadIndirectStringInternal @ 0x1800323C0 (SHLoadIndirectStringInternal.c)
 *     StrStrIW @ 0x180032AA0 (StrStrIW.c)
 *     SortIsDefinedString @ 0x1800FFC40 (SortIsDefinedString.c)
 * Callees:
 *     QueryRegDefaultSortingVersion @ 0x180020310 (QueryRegDefaultSortingVersion.c)
 *     QueryRegSortVersionDll @ 0x180020670 (QueryRegSortVersionDll.c)
 */

__int64 __fastcall VersionValue(int **a1)
{
  __int64 result; // rax
  int v3; // ecx
  int v4; // eax
  _QWORD v5[5]; // [rsp+20h] [rbp-28h] BYREF

  if ( !a1 )
    return 122LL;
  if ( !*a1 )
  {
    if ( !g_definedDefaultSortVersion )
    {
      v5[0] = 32LL;
      memset(&v5[1], 0, 24);
      RtlAcquireSRWLockExclusive(&gTblPtrsLock);
      if ( !g_definedDefaultSortVersion )
      {
        if ( (unsigned int)QueryRegDefaultSortingVersion(v5) && (unsigned int)QueryRegSortVersionDll(v5, 0LL, 0LL) )
          v4 = HIDWORD(v5[0]);
        else
          v4 = 256;
        dword_1803AE2B4 = v4 | 0xFF;
        dword_1803AE2B8 = v4 | 0xFF;
        _InterlockedExchange(&g_definedDefaultSortVersion, 1);
      }
      RtlReleaseSRWLockExclusive(&gTblPtrsLock);
    }
    *a1 = (int *)&g_defaultSortVersion;
    return 0LL;
  }
  v3 = **a1;
  if ( v3 == 12 )
    return 0LL;
  result = 0LL;
  if ( v3 != 32 )
    return 122LL;
  return result;
}
