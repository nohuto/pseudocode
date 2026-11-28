/*
 * XREFs of PathCommonPrefixW @ 0x1800CEFB0
 * Callers:
 *     PathRelativePathToW @ 0x1800CEBB0 (PathRelativePathToW.c)
 *     PathIsSameRootW @ 0x1800CEE90 (PathIsSameRootW.c)
 *     PathIsPrefixW @ 0x1800CEF50 (PathIsPrefixW.c)
 * Callees:
 *     CompareStringW @ 0x180032F20 (CompareStringW.c)
 *     ?StringCchCopyNW@@YAJPEAG_KPEBG1@Z @ 0x18009E100 (-StringCchCopyNW@@YAJPEAG_KPEBG1@Z.c)
 *     DBL_BSLASH @ 0x1800CF14C (DBL_BSLASH.c)
 */

int __stdcall PathCommonPrefixW(LPCWSTR pszFile1, LPCWSTR pszFile2, LPWSTR achPath)
{
  const WCHAR *v5; // r8
  __int64 v6; // rsi
  const WCHAR *i; // rbx
  LPCWSTR j; // rdi
  __int64 v9; // r9
  __int64 v11; // rdx

  if ( !pszFile1 || !pszFile2 )
    return 0;
  if ( achPath )
    *achPath = 0;
  v5 = pszFile1;
  if ( *pszFile1 == 92 && pszFile1[1] == 92 )
  {
    if ( !(unsigned int)DBL_BSLASH(pszFile2) )
      return 0;
    v5 = pszFile1 + 2;
  }
  if ( *pszFile2 == 92 && pszFile2[1] == 92 )
  {
    if ( (unsigned int)DBL_BSLASH(pszFile1) )
    {
      pszFile2 = (LPCWSTR)(v11 + 4);
      goto LABEL_7;
    }
    return 0;
  }
LABEL_7:
  v6 = 0LL;
  while ( 1 )
  {
    for ( i = v5; *i; ++i )
    {
      if ( *i == 92 )
        break;
    }
    for ( j = pszFile2; *j; ++j )
    {
      if ( *j == 92 )
        break;
    }
    v9 = i - v5;
    if ( (int)v9 != j - pszFile2 )
      break;
    if ( CompareStringW(0x400u, 0x10000001u, v5, v9, pszFile2, i - v5) != 2 )
      break;
    v6 = (__int64)i;
    if ( !*i )
      break;
    if ( !*j )
      goto LABEL_17;
    v5 = i + 1;
    pszFile2 = j + 1;
  }
  if ( !v6 )
    goto LABEL_19;
LABEL_17:
  v6 = (v6 - (__int64)pszFile1) >> 1;
  if ( (_DWORD)v6 == 2 )
    LODWORD(v6) = 3;
LABEL_19:
  if ( achPath )
  {
    if ( (int)v6 < 260 )
      StringCchCopyNW(achPath, 0x104uLL, (unsigned __int16 *)pszFile1, (int)v6);
  }
  return v6;
}
