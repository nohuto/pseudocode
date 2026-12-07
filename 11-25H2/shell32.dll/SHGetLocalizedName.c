/*
 * XREFs of SHGetLocalizedName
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
