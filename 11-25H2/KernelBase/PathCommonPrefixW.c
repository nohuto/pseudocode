/*
 * XREFs of PathCommonPrefixW @ 0x180005CB0
 * Callers:
 *     PathRelativePathToW @ 0x180005970 (PathRelativePathToW.c)
 *     PathIsPrefixW @ 0x180005C50 (PathIsPrefixW.c)
 *     PathIsSameRootW @ 0x180005E70 (PathIsSameRootW.c)
 * Callees:
 *     DBL_BSLASH @ 0x180005E44 (DBL_BSLASH.c)
 *     CompareStringW @ 0x18000EFA0 (CompareStringW.c)
 *     ?StringCchCopyNW@@YAJPEAG_KPEBG1@Z @ 0x1800B5790 (-StringCchCopyNW@@YAJPEAG_KPEBG1@Z.c)
 */

int __stdcall PathCommonPrefixW(LPCWSTR pszFile1, LPCWSTR pszFile2, LPWSTR achPath)
{
  int v5; // ebp
  _WORD *v6; // rsi
  LPCWSTR v7; // r8
  WCHAR v8; // ax
  _WORD *i; // rbx
  WCHAR v10; // ax
  LPCWSTR j; // rdi
  __int64 v12; // r9
  __int64 v13; // rsi
  __int64 v15; // rdx

  if ( !pszFile1 || !pszFile2 )
    return 0;
  v5 = 0;
  v6 = 0LL;
  if ( achPath )
    *achPath = 0;
  v7 = pszFile1;
  if ( *pszFile1 == 92 && pszFile1[1] == 92 )
  {
    if ( !(unsigned int)DBL_BSLASH(pszFile2) )
      return 0;
    v7 = pszFile1 + 2;
  }
  if ( *pszFile2 != 92 || pszFile2[1] != 92 )
    goto LABEL_7;
  if ( !(unsigned int)DBL_BSLASH(pszFile1) )
    return 0;
  for ( pszFile2 = (LPCWSTR)(v15 + 4); ; pszFile2 = j + 1 )
  {
LABEL_7:
    v8 = *v7;
    for ( i = v7; v8; ++i )
    {
      if ( v8 == 92 )
        break;
      v8 = i[1];
    }
    v10 = *pszFile2;
    for ( j = pszFile2; v10; ++j )
    {
      if ( v10 == 92 )
        break;
      v10 = j[1];
    }
    v12 = i - v7;
    if ( (int)v12 != j - pszFile2 )
      break;
    if ( CompareStringW(0x400u, 0x10000001u, v7, v12, pszFile2, i - v7) != 2 )
      break;
    v6 = i;
    if ( !*i )
      break;
    v7 = i + 1;
    if ( !*j )
      break;
  }
  if ( v6 )
  {
    v5 = 3;
    v13 = v6 - pszFile1;
    if ( (_DWORD)v13 != 2 )
      v5 = v13;
  }
  if ( achPath )
  {
    if ( v5 < 260 )
      StringCchCopyNW(achPath, 0x104uLL, pszFile1, v5);
  }
  return v5;
}
