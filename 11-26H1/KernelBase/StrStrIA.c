/*
 * XREFs of StrStrIA @ 0x18001A520
 * Callers:
 *     <none>
 * Callees:
 *     CompareStringA @ 0x18000DE80 (CompareStringA.c)
 *     StrChrIA @ 0x18001A5E0 (StrChrIA.c)
 *     CharNextA @ 0x18001B5F0 (CharNextA.c)
 *     lstrlenA @ 0x18001B700 (lstrlenA.c)
 */

PSTR __stdcall StrStrIA(PCSTR pszFirst, PCSTR pszSrch)
{
  int v4; // eax
  WORD v5; // bp
  int v6; // ebx
  const CHAR *i; // rcx
  __int64 cchCount2; // rcx
  const CHAR *v9; // rax
  const CHAR *v10; // rdi
  __int64 j; // r9

  if ( !pszFirst || !pszSrch )
    return 0LL;
  v4 = lstrlenA(pszSrch);
  v5 = *(_WORD *)pszSrch;
  v6 = v4;
  for ( i = pszFirst; ; i = CharNextA(v10) )
  {
    v9 = StrChrIA(i, v5);
    v10 = v9;
    if ( !v9 )
      break;
    for ( j = 0LL; (int)j < v6; j = (unsigned int)(j + 1) )
    {
      if ( !v9[j] )
        break;
    }
    for ( cchCount2 = 0LL; (int)cchCount2 < v6; cchCount2 = (unsigned int)(cchCount2 + 1) )
    {
      if ( !pszSrch[cchCount2] )
        break;
    }
    if ( CompareStringA(0x400u, 1u, v9, j, pszSrch, cchCount2) == 2 )
      break;
  }
  return (PSTR)v10;
}
