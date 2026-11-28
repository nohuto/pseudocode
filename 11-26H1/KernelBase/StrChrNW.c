/*
 * XREFs of StrChrNW @ 0x1800DDE20
 * Callers:
 *     StrStrNW @ 0x1800DDD90 (StrStrNW.c)
 * Callees:
 *     <none>
 */

PWSTR __stdcall StrChrNW(PCWSTR pszStart, WCHAR wMatch, UINT cchMax)
{
  const WCHAR *v3; // r8

  if ( pszStart )
  {
    v3 = &pszStart[cchMax];
    while ( *pszStart && pszStart < v3 )
    {
      if ( *pszStart == wMatch )
        return (PWSTR)pszStart;
      ++pszStart;
    }
  }
  return 0LL;
}
