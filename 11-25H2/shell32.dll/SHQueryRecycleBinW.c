/*
 * XREFs of SHQueryRecycleBinW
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
