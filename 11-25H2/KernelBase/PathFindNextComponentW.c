/*
 * XREFs of PathFindNextComponentW @ 0x180005BE0
 * Callers:
 *     PathRelativePathToW @ 0x180005970 (PathRelativePathToW.c)
 * Callees:
 *     lstrlenW @ 0x18000AED0 (lstrlenW.c)
 */

LPWSTR __stdcall PathFindNextComponentW(LPCWSTR pszPath)
{
  const WCHAR *v1; // rbx
  WCHAR v2; // ax
  LPWSTR result; // rax
  WCHAR *v4; // rcx

  v1 = pszPath;
  if ( !pszPath )
    return 0LL;
  v2 = *pszPath;
  if ( !*pszPath )
    return 0LL;
  while ( 1 )
  {
    if ( !v2 )
      return (LPWSTR)&v1[lstrlenW(v1)];
    if ( v2 == 92 )
      break;
    v2 = *++pszPath;
  }
  if ( !pszPath )
    return (LPWSTR)&v1[lstrlenW(v1)];
  result = (LPWSTR)(pszPath + 1);
  v4 = (WCHAR *)(pszPath + 2);
  if ( *result == 92 )
    return v4;
  return result;
}
