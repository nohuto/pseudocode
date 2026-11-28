/*
 * XREFs of PathCchCanonicalizeEx @ 0x18002EE30
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

// attributes: thunk
HRESULT __stdcall PathCchCanonicalizeEx(PWSTR pszPathOut, size_t cchPathOut, PCWSTR pszPathIn, ULONG dwFlags)
{
  return ?PathCchCanonicalizeEx@@YAJPEAG_KPEBGW4PATHCCH_OPTIONS@@@Z(
           pszPathOut,
           cchPathOut,
           pszPathIn,
           (enum PATHCCH_OPTIONS)dwFlags);
}
