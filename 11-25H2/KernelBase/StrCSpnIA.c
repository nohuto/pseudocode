/*
 * XREFs of StrCSpnIA @ 0x18012CD80
 * Callers:
 *     <none>
 * Callees:
 *     StrChrIA @ 0x180038CB0 (StrChrIA.c)
 *     CharNextA @ 0x180039730 (CharNextA.c)
 */

int __stdcall StrCSpnIA(PCSTR pszStr, PCSTR pszSet)
{
  int v3; // edi
  const CHAR *v4; // rbx

  v3 = (int)pszStr;
  v4 = pszStr;
  if ( pszStr && pszSet )
  {
    while ( *v4 && !StrChrIA(pszSet, *(_WORD *)v4) )
      v4 = CharNextA(v4);
  }
  return (_DWORD)v4 - v3;
}
