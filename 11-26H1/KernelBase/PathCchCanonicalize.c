/*
 * XREFs of PathCchCanonicalize @ 0x180100640
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

HRESULT __stdcall PathCchCanonicalize(PWSTR pszPathOut, size_t cchPathOut, PCWSTR pszPathIn)
{
  return PathCchCanonicalizeEx(pszPathOut, cchPathOut, (wint_t *)pszPathIn, PATHCCH_NONE);
}
