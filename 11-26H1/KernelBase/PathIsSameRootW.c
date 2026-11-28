/*
 * XREFs of PathIsSameRootW @ 0x1800CEE90
 * Callers:
 *     <none>
 * Callees:
 *     PathSkipRootW @ 0x1800CEF00 (PathSkipRootW.c)
 *     PathCommonPrefixW @ 0x1800CEFB0 (PathCommonPrefixW.c)
 */

BOOL __stdcall PathIsSameRootW(LPCWSTR pszPath1, LPCWSTR pszPath2)
{
  LPWSTR v4; // rbx
  int v5; // eax
  BOOL result; // eax

  result = 0;
  if ( pszPath1 )
  {
    if ( pszPath2 )
    {
      v4 = PathSkipRootW(pszPath1);
      v5 = PathCommonPrefixW(pszPath1, pszPath2, 0LL);
      if ( v4 )
      {
        if ( v4 - pszPath1 <= v5 + 1 )
          return 1;
      }
    }
  }
  return result;
}
