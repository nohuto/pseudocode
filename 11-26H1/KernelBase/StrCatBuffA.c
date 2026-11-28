/*
 * XREFs of StrCatBuffA @ 0x1800184F0
 * Callers:
 *     <none>
 * Callees:
 *     StringCchCatA @ 0x180018524 (StringCchCatA.c)
 */

PSTR __stdcall StrCatBuffA(PSTR pszDest, PCSTR pszSrc, int cchDestBuffSize)
{
  if ( pszDest && pszSrc )
    StringCchCatA(pszDest, cchDestBuffSize, pszSrc);
  return pszDest;
}
