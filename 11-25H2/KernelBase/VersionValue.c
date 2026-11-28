/*
 * XREFs of VersionValue @ 0x18003AE70
 * Callers:
 *     SHLoadIndirectStringInternal @ 0x18000B170 (SHLoadIndirectStringInternal.c)
 *     StrStrIW @ 0x18000B890 (StrStrIW.c)
 *     StrChrIA @ 0x180038CB0 (StrChrIA.c)
 *     StrStrW @ 0x180039840 (StrStrW.c)
 *     StrCmpW @ 0x180039A10 (StrCmpW.c)
 *     StrCmpNW @ 0x180039BB0 (StrCmpNW.c)
 *     StrCmpLogicalW @ 0x180039D60 (StrCmpLogicalW.c)
 *     StrCmpNIW @ 0x180039E40 (StrCmpNIW.c)
 *     lstrcmpiA @ 0x18003A030 (lstrcmpiA.c)
 *     ChrCmpIA @ 0x18003A530 (ChrCmpIA.c)
 *     lstrcmpW @ 0x18003AAA0 (lstrcmpW.c)
 *     SortIsDefinedString @ 0x1800FC4E0 (SortIsDefinedString.c)
 * Callees:
 *     QueryRegDefaultSortingVersion @ 0x1800116B0 (QueryRegDefaultSortingVersion.c)
 *     QueryRegSortVersionDll @ 0x180011A10 (QueryRegSortVersionDll.c)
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
        if ( (unsigned int)QueryRegDefaultSortingVersion((__int64)v5) && QueryRegSortVersionDll((__int64)v5, 0LL, 0) )
        {
          v4 = HIDWORD(v5[0]);
        }
        else
        {
          v4 = 256;
          HIDWORD(v5[0]) = 256;
        }
        dword_1803AD2FC = v4 | 0xFF;
        dword_1803AD300 = v4 | 0xFF;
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
