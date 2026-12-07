/*
 * XREFs of SdbpGetPathAppPatch
 * Callers:
 *     SdbpGetPathAppPatchPreRS3
 *     SdbpGetPathCustomSdb
 *     SdbpGetPathCustomSdbPreRS3
 *     SdbpGetPathMergeSource
 * Callees:
 *     __security_check_cookie
 *     AslLogCallPrintf
 *     AslPathCombine
 *     AslPathToSystemPathBuf
 */

__int64 __fastcall SdbpGetPathAppPatch(NTSTRSAFE_PWSTR pszDest, size_t cchDest, const wchar_t *a3)
{
  const wchar_t *v3; // r10
  int v7; // eax
  unsigned int v8; // ebx
  const char *v9; // r9
  __int64 v10; // r8
  wchar_t pszSrc[16]; // [rsp+30h] [rbp-258h] BYREF
  wchar_t v12[264]; // [rsp+50h] [rbp-238h] BYREF

  v3 = a3;
  wcscpy(pszSrc, L"\\AppPatch");
  if ( cchDest < 0xA )
  {
    return 3221225507LL;
  }
  *pszDest = 0;
  v12[0] = 0;
  if ( !a3 )
  {
    v3 = &cchOriginalDestLength;
  }
  v7 = AslPathCombine(pszSrc, (__int64)v3, v12, 0x104uLL);
  v8 = v7;
  if ( v7 < 0 )
  {
    v9 = "AslPathCombine failed [%x]";
    v10 = 965LL;
LABEL_9:
    AslLogCallPrintf(1LL, (__int64)"SdbpGetPathAppPatch", v10, (__int64)v9, v7);
    return v8;
  }
  v7 = AslPathToSystemPathBuf(pszDest, cchDest, v12);
  v8 = v7;
  if ( v7 < 0 )
  {
    v9 = "AslPathToSystemPathBuf failed [%x]";
    v10 = 971LL;
    goto LABEL_9;
  }
  return v8;
}
