/*
 * XREFs of StrCatBuffW @ 0x18012CE50
 * Callers:
 *     <none>
 * Callees:
 *     StringCchCatW @ 0x180091510 (StringCchCatW.c)
 */

PWSTR __stdcall StrCatBuffW(PWSTR pszDest, PCWSTR pszSrc, int cchDestBuffSize)
{
  if ( pszDest && pszSrc )
    StringCchCatW(pszDest, cchDestBuffSize, pszSrc);
  return pszDest;
}
