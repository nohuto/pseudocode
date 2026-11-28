/*
 * XREFs of PathFindExtensionW @ 0x18000AE50
 * Callers:
 *     PathAddExtensionW @ 0x180100C20 (PathAddExtensionW.c)
 *     PathRenameExtensionW @ 0x18010D390 (PathRenameExtensionW.c)
 * Callees:
 *     lstrlenW @ 0x18000AED0 (lstrlenW.c)
 */

LPWSTR __stdcall PathFindExtensionW(LPCWSTR pszPath)
{
  WCHAR *v2; // r8
  LPCWSTR v3; // rdx
  LPWSTR result; // rax
  WCHAR v5; // cx

  if ( !pszPath )
    return 0LL;
  v2 = 0LL;
  v3 = pszPath + 0x8000;
  result = (LPWSTR)pszPath;
  if ( pszPath >= pszPath + 0x8000 )
    return (LPWSTR)&pszPath[lstrlenW(pszPath)];
  while ( 1 )
  {
    v5 = *result;
    if ( !*result )
      break;
    switch ( v5 )
    {
      case ' ':
        goto LABEL_10;
      case '.':
        v2 = result;
        break;
      case '\\':
LABEL_10:
        v2 = 0LL;
        break;
    }
    if ( ++result >= v3 )
      return (LPWSTR)&pszPath[lstrlenW(pszPath)];
  }
  if ( v2 )
    return v2;
  return result;
}
