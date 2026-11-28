/*
 * XREFs of PathFindNextComponentW @ 0x1800CEE30
 * Callers:
 *     PathRelativePathToW @ 0x1800CEBB0 (PathRelativePathToW.c)
 * Callees:
 *     lstrlenW @ 0x180031E70 (lstrlenW.c)
 */

LPWSTR __stdcall PathFindNextComponentW(LPCWSTR pszPath)
{
  LPWSTR result; // rax
  const WCHAR *v2; // rbx
  WCHAR *v3; // rcx

  result = 0LL;
  v2 = pszPath;
  if ( pszPath && *pszPath )
  {
    while ( 1 )
    {
      if ( !*pszPath )
        return (LPWSTR)&v2[lstrlenW(v2)];
      if ( *pszPath == 92 )
        break;
      ++pszPath;
    }
    result = (LPWSTR)(pszPath + 1);
    v3 = (WCHAR *)(pszPath + 2);
    if ( *result == 92 )
      return v3;
  }
  return result;
}
