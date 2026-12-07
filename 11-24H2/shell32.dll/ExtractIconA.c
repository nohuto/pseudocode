/*
 * XREFs of ExtractIconA
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

// attributes: thunk
HICON __stdcall ExtractIconA(HINSTANCE hInst, LPCSTR pszExeFileName, UINT nIconIndex)
{
  return __imp_ExtractIconA(hInst, pszExeFileName, nIconIndex);
}
