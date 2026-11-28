/*
 * XREFs of SHGetLocalizedName @ 0x180240270
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

// attributes: thunk
HRESULT __stdcall SHGetLocalizedName(PCWSTR pszPath, PWSTR pszResModule, UINT cch, int *pidsRes)
{
  return __imp_SHGetLocalizedName(pszPath, pszResModule, cch, pidsRes);
}
