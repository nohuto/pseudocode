/*
 * XREFs of StrRStrIA @ 0x180111B60
 * Callers:
 *     <none>
 * Callees:
 *     ChrCmpIA @ 0x180011130 (ChrCmpIA.c)
 *     IsDBCSLeadByte @ 0x18001AB50 (IsDBCSLeadByte.c)
 *     CharNextA @ 0x18001B5F0 (CharNextA.c)
 *     lstrlenA @ 0x18001B700 (lstrlenA.c)
 *     StrCmpNIA @ 0x1800CE470 (StrCmpNIA.c)
 */

PSTR __stdcall StrRStrIA(PCSTR pszSource, PCSTR pszLast, PCSTR pszSrch)
{
  CHAR *v3; // rbp
  PCSTR v5; // rsi
  const CHAR *v6; // rdi
  WORD v8; // r15
  WORD v9; // bx
  int i; // ebx

  v3 = 0LL;
  v5 = pszLast;
  v6 = pszSource;
  if ( !pszLast )
    v5 = &pszSource[lstrlenA(pszSource)];
  if ( v6 && pszSrch && *pszSrch )
  {
    v8 = *(_WORD *)pszSrch;
    v9 = (unsigned __int8)*(_WORD *)pszSrch;
    if ( !IsDBCSLeadByte(*(_WORD *)pszSrch) )
      v8 = v9;
    for ( i = lstrlenA(pszSrch); *v6; v6 = CharNextA(v6) )
    {
      if ( v6 >= v5 )
        break;
      if ( !ChrCmpIA(*(_WORD *)v6, v8) && !StrCmpNIA(v6, pszSrch, i) )
        v3 = (CHAR *)v6;
    }
  }
  return v3;
}
