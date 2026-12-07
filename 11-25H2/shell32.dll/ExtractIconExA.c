/*
 * XREFs of ExtractIconExA
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

// attributes: thunk
UINT __stdcall ExtractIconExA(LPCSTR lpszFile, int nIconIndex, HICON *phiconLarge, HICON *phiconSmall, UINT nIcons)
{
  return __imp_ExtractIconExA(lpszFile, nIconIndex, phiconLarge, phiconSmall, nIcons);
}
