/*
 * XREFs of ExtractIconExW @ 0x18023F2F0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

// attributes: thunk
UINT __stdcall ExtractIconExW(LPCWSTR lpszFile, int nIconIndex, HICON *phiconLarge, HICON *phiconSmall, UINT nIcons)
{
  return __imp_ExtractIconExW(lpszFile, nIconIndex, phiconLarge, phiconSmall, nIcons);
}
