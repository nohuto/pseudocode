/*
 * XREFs of SHIsFileAvailableOffline @ 0x180240590
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

// attributes: thunk
HRESULT __stdcall SHIsFileAvailableOffline(PCWSTR pwszPath, DWORD *pdwStatus)
{
  return __imp_SHIsFileAvailableOffline(pwszPath, pdwStatus);
}
