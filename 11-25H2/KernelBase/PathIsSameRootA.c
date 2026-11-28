/*
 * XREFs of PathIsSameRootA @ 0x180139850
 * Callers:
 *     <none>
 * Callees:
 *     PathCommonPrefixA @ 0x180104640 (PathCommonPrefixA.c)
 *     PathSkipRootA @ 0x180139C30 (PathSkipRootA.c)
 */

BOOL __stdcall PathIsSameRootA(LPCSTR pszPath1, LPCSTR pszPath2)
{
  BOOL v2; // ebx
  LPSTR v5; // rsi
  int v6; // eax

  v2 = 0;
  if ( !pszPath1 || !pszPath2 )
    return 0;
  v5 = PathSkipRootA(pszPath1);
  v6 = PathCommonPrefixA(pszPath1, pszPath2, 0LL);
  if ( v5 )
    return v5 - pszPath1 <= v6 + 1;
  return v2;
}
