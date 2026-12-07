/*
 * XREFs of SHSetLocalizedName
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

// attributes: thunk
HRESULT __stdcall SHSetLocalizedName(PCWSTR pszPath, PCWSTR pszResModule, int idsRes)
{
  return __imp_SHSetLocalizedName(pszPath, pszResModule, idsRes);
}
