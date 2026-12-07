/*
 * XREFs of AslPathToSystemPathBuf
 * Callers:
 *     AslEnvGetSysNativeDirPathForGuestBuf
 *     AslEnvGetSystem32DirPathBuf
 *     AslPathToSystemPath
 *     SdbpGetPathAppPatch
 * Callees:
 *     AslLogCallPrintf
 *     memset_0
 *     RtlStringCchCatW
 *     RtlStringCchCopyW
 */

__int64 __fastcall AslPathToSystemPathBuf(NTSTRSAFE_PWSTR pszDest, size_t cchDest, NTSTRSAFE_PCWSTR pszSrc)
{
  NTSTATUS v6; // eax
  unsigned int v7; // ebx
  NTSTATUS v8; // eax

  memset_0(pszDest, 0, 2 * cchDest);
  v6 = RtlStringCchCopyW(pszDest, cchDest, L"\\SystemRoot");
  v7 = v6;
  if ( v6 >= 0 )
  {
    v8 = RtlStringCchCatW(pszDest, cchDest, pszSrc);
    v7 = v8;
    if ( v8 < 0 )
    {
      AslLogCallPrintf(1LL, (__int64)"AslPathToSystemPathBuf", 1494LL, (__int64)"Failed to cat string [%x]", v8);
      return (unsigned int)-1073741811;
    }
  }
  else
  {
    AslLogCallPrintf(1LL, (__int64)"AslPathToSystemPathBuf", 1477LL, (__int64)"Failed to copy string [%x]", v6);
  }
  return v7;
}
