/*
 * XREFs of StrCatBuffW @ 0x1801369C0
 * Callers:
 *     <none>
 * Callees:
 *     StringCchCatW @ 0x180089690 (StringCchCatW.c)
 */

PWSTR __stdcall StrCatBuffW(PWSTR pszDest, PCWSTR pszSrc, int cchDestBuffSize)
{
  if ( pszDest && pszSrc )
    StringCchCatW(pszDest, cchDestBuffSize, pszSrc);
  return pszDest;
}
