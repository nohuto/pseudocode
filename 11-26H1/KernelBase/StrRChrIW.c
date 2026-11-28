/*
 * XREFs of StrRChrIW @ 0x1800FB7B0
 * Callers:
 *     <none>
 * Callees:
 *     lstrlenW @ 0x180031E70 (lstrlenW.c)
 *     ChrCmpIW @ 0x180032140 (ChrCmpIW.c)
 */

PWSTR __stdcall StrRChrIW(PCWSTR pszStart, PCWSTR pszEnd, WCHAR wMatch)
{
  WCHAR *v3; // rsi
  PCWSTR v5; // rdi
  WCHAR *v6; // rbx

  v3 = 0LL;
  v5 = pszEnd;
  v6 = (WCHAR *)pszStart;
  if ( !pszEnd )
    v5 = &pszStart[lstrlenW(pszStart)];
  while ( v6 < v5 )
  {
    if ( !ChrCmpIW(*v6, wMatch) )
      v3 = v6;
    ++v6;
  }
  return v3;
}
