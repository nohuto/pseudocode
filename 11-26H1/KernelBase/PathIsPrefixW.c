/*
 * XREFs of PathIsPrefixW @ 0x1800CEF50
 * Callers:
 *     <none>
 * Callees:
 *     lstrlenW @ 0x180031E70 (lstrlenW.c)
 *     PathCommonPrefixW @ 0x1800CEFB0 (PathCommonPrefixW.c)
 */

BOOL __stdcall PathIsPrefixW(LPCWSTR pszPrefix, LPCWSTR pszPath)
{
  int v3; // ebx

  if ( !pszPrefix || !pszPath )
    return 0;
  v3 = PathCommonPrefixW(pszPath, pszPrefix, 0LL);
  return lstrlenW(pszPrefix) == v3;
}
