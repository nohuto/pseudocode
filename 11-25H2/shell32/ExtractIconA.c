/*
 * XREFs of ExtractIconA @ 0x18023F2B0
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
