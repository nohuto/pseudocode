/*
 * XREFs of SHCLSIDFromString
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

// attributes: thunk
HRESULT __stdcall SHCLSIDFromString(PCWSTR psz, CLSID *pclsid)
{
  return __imp_SHCLSIDFromString(psz, pclsid);
}
