/*
 * XREFs of SHCLSIDFromString @ 0x180243210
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
