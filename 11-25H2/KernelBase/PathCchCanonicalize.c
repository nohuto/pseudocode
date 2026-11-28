/*
 * XREFs of PathCchCanonicalize @ 0x1800FD210
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

HRESULT __stdcall PathCchCanonicalize(PWSTR pszPathOut, size_t cchPathOut, PCWSTR pszPathIn)
{
  return PathCchCanonicalizeEx((unsigned __int64)pszPathOut, cchPathOut, pszPathIn, 0LL);
}
