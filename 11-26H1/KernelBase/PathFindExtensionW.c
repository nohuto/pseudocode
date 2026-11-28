/*
 * XREFs of PathFindExtensionW @ 0x180031DF0
 * Callers:
 *     PathAddExtensionW @ 0x180104550 (PathAddExtensionW.c)
 *     PathRenameExtensionW @ 0x18010FF50 (PathRenameExtensionW.c)
 * Callees:
 *     lstrlenW @ 0x180031E70 (lstrlenW.c)
 */

LPWSTR __stdcall PathFindExtensionW(LPCWSTR pszPath)
{
  LPWSTR result; // rax
  WCHAR *v3; // r8
  LPCWSTR v4; // rdx
  WCHAR v5; // cx

  result = 0LL;
  if ( pszPath )
  {
    v3 = 0LL;
    v4 = pszPath + 0x8000;
    result = (LPWSTR)pszPath;
    if ( pszPath >= pszPath + 0x8000 )
      return (LPWSTR)&pszPath[lstrlenW(pszPath)];
    while ( 1 )
    {
      v5 = *result;
      if ( !*result )
      {
        if ( v3 )
          return v3;
        return result;
      }
      switch ( v5 )
      {
        case ' ':
          goto LABEL_11;
        case '.':
          v3 = result;
          break;
        case '\\':
LABEL_11:
          v3 = 0LL;
          break;
      }
      if ( ++result >= v4 )
        return (LPWSTR)&pszPath[lstrlenW(pszPath)];
    }
  }
  return result;
}
