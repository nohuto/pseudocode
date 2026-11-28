/*
 * XREFs of SHSetLocalizedName @ 0x1802407B0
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
