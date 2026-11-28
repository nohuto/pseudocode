/*
 * XREFs of StrCSpnA @ 0x180106270
 * Callers:
 *     <none>
 * Callees:
 *     StrChrA @ 0x180039510 (StrChrA.c)
 *     CharNextA @ 0x180039730 (CharNextA.c)
 */

int __stdcall StrCSpnA(PCSTR pszStr, PCSTR pszSet)
{
  int v3; // edi
  const CHAR *v4; // rbx

  v3 = (int)pszStr;
  v4 = pszStr;
  if ( pszStr && pszSet )
  {
    while ( *v4 && !StrChrA(pszSet, *(_WORD *)v4) )
      v4 = CharNextA(v4);
  }
  return (_DWORD)v4 - v3;
}
