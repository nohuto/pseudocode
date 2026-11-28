/*
 * XREFs of PathCchCombine @ 0x18002E1E0
 * Callers:
 *     <none>
 * Callees:
 *     PathCchCombineEx @ 0x18002FA60 (PathCchCombineEx.c)
 */

HRESULT __stdcall PathCchCombine(PWSTR pszPathOut, size_t cchPathOut, PCWSTR pszPathIn, PCWSTR pszMore)
{
  return PathCchCombineEx(pszPathOut, cchPathOut, pszPathIn, pszMore, 0);
}
