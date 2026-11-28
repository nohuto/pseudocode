/*
 * XREFs of StrStrIA @ 0x180038AA0
 * Callers:
 *     <none>
 * Callees:
 *     CompareStringA @ 0x1800148F0 (CompareStringA.c)
 *     lstrlenA @ 0x180038A70 (lstrlenA.c)
 *     StrChrIA @ 0x180038CB0 (StrChrIA.c)
 *     CharNextA @ 0x180039730 (CharNextA.c)
 */

PSTR __stdcall StrStrIA(PCSTR pszFirst, PCSTR pszSrch)
{
  int v4; // eax
  WORD v5; // bp
  int v6; // ebx
  const CHAR *i; // rcx
  int cchCount2; // eax
  PCSTR v9; // rcx
  PSTR v10; // rax
  const CHAR *v11; // rdi
  int j; // r9d

  if ( !pszFirst || !pszSrch )
    return 0LL;
  v4 = lstrlenA(pszSrch);
  v5 = *(_WORD *)pszSrch;
  v6 = v4;
  for ( i = pszFirst; ; i = CharNextA(v11) )
  {
    v10 = StrChrIA(i, v5);
    v11 = v10;
    if ( !v10 )
      break;
    for ( j = 0; j < v6; ++v10 )
    {
      if ( !*v10 )
        break;
      ++j;
    }
    cchCount2 = 0;
    if ( v6 > 0 )
    {
      v9 = pszSrch;
      do
      {
        if ( !*v9 )
          break;
        ++cchCount2;
        ++v9;
      }
      while ( cchCount2 < v6 );
    }
    if ( CompareStringA(0x400u, 1u, v11, j, pszSrch, cchCount2) == 2 )
      break;
  }
  return (PSTR)v11;
}
