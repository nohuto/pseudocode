/*
 * XREFs of PathIsPrefixA @ 0x180107DD0
 * Callers:
 *     <none>
 * Callees:
 *     lstrlenA @ 0x18001B700 (lstrlenA.c)
 *     PathCommonPrefixA @ 0x180107E30 (PathCommonPrefixA.c)
 */

BOOL __stdcall PathIsPrefixA(LPCSTR pszPrefix, LPCSTR pszPath)
{
  int v3; // ebx

  if ( !pszPrefix || !pszPath )
    return 0;
  v3 = PathCommonPrefixA(pszPath, pszPrefix, 0LL);
  return lstrlenA(pszPrefix) == v3;
}
