/*
 * XREFs of ExtractIconW @ 0x1802429F0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

// attributes: thunk
HICON __stdcall ExtractIconW(HINSTANCE hInst, LPCWSTR pszExeFileName, UINT nIconIndex)
{
  return __imp_ExtractIconW(hInst, pszExeFileName, nIconIndex);
}
