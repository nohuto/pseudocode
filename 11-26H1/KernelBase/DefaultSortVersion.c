/*
 * XREFs of DefaultSortVersion @ 0x180011A20
 * Callers:
 *     lstrcmpW @ 0x1800116C0 (lstrcmpW.c)
 *     StrCmpNIW @ 0x180012120 (StrCmpNIW.c)
 *     StrCmpNW @ 0x1800123F0 (StrCmpNW.c)
 *     StrChrIW @ 0x180012C20 (StrChrIW.c)
 *     StrCmpW @ 0x180013160 (StrCmpW.c)
 *     StrStrW @ 0x1800132F0 (StrStrW.c)
 *     GetSortNode @ 0x180020C00 (GetSortNode.c)
 *     StrCmpIW @ 0x180031EA0 (StrCmpIW.c)
 *     ChrCmpIW @ 0x180032140 (ChrCmpIW.c)
 *     SHLoadIndirectStringInternal @ 0x1800323C0 (SHLoadIndirectStringInternal.c)
 *     StrStrIW @ 0x180032AA0 (StrStrIW.c)
 *     InitializeInvariantSort @ 0x18008FE70 (InitializeInvariantSort.c)
 *     MakeSortHashNode @ 0x18008FEC0 (MakeSortHashNode.c)
 *     IsIcuSortingDefaultEnabled @ 0x1800BDC50 (IsIcuSortingDefaultEnabled.c)
 *     GetNLSVersionHelper @ 0x1800FCCA8 (GetNLSVersionHelper.c)
 * Callees:
 *     QueryRegDefaultSortingVersion @ 0x180020310 (QueryRegDefaultSortingVersion.c)
 *     QueryRegSortVersionDll @ 0x180020670 (QueryRegSortVersionDll.c)
 */

void *DefaultSortVersion()
{
  int v1; // eax
  _QWORD v2[5]; // [rsp+20h] [rbp-28h] BYREF

  if ( !g_definedDefaultSortVersion )
  {
    v2[0] = 32LL;
    memset(&v2[1], 0, 24);
    RtlAcquireSRWLockExclusive(&gTblPtrsLock);
    if ( !g_definedDefaultSortVersion )
    {
      if ( (unsigned int)QueryRegDefaultSortingVersion(v2) && (unsigned int)QueryRegSortVersionDll(v2, 0LL, 0LL) )
        v1 = HIDWORD(v2[0]);
      else
        v1 = 256;
      dword_1803AE2B4 = v1 | 0xFF;
      dword_1803AE2B8 = v1 | 0xFF;
      _InterlockedExchange(&g_definedDefaultSortVersion, 1);
    }
    RtlReleaseSRWLockExclusive(&gTblPtrsLock);
  }
  return &g_defaultSortVersion;
}
