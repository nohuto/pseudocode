/*
 * XREFs of PathIsSameRootA @ 0x180142AE0
 * Callers:
 *     <none>
 * Callees:
 *     PathCommonPrefixA @ 0x180107E30 (PathCommonPrefixA.c)
 *     PathSkipRootA @ 0x180142E90 (PathSkipRootA.c)
 */

BOOL __stdcall PathIsSameRootA(LPCSTR pszPath1, LPCSTR pszPath2)
{
  LPSTR v4; // rdi
  int v5; // eax
  BOOL result; // eax

  result = 0;
  if ( pszPath1 )
  {
    if ( pszPath2 )
    {
      v4 = PathSkipRootA(pszPath1);
      v5 = PathCommonPrefixA(pszPath1, pszPath2, 0LL);
      if ( v4 )
      {
        if ( v4 - pszPath1 <= v5 + 1 )
          return 1;
      }
    }
  }
  return result;
}
