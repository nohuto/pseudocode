/*
 * XREFs of SHQueryRecycleBinW @ 0x180243DD0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

// attributes: thunk
HRESULT __stdcall SHQueryRecycleBinW(LPCWSTR pszRootPath, LPSHQUERYRBINFO pSHQueryRBInfo)
{
  return __imp_SHQueryRecycleBinW(pszRootPath, pSHQueryRBInfo);
}
