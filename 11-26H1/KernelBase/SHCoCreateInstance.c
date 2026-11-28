/*
 * XREFs of SHCoCreateInstance @ 0x1800E1270
 * Callers:
 *     <none>
 * Callees:
 *     IsSHCoCreateInstanceWorkerPresent @ 0x180132004 (IsSHCoCreateInstanceWorkerPresent.c)
 */

HRESULT __stdcall SHCoCreateInstance(
        PCWSTR pszCLSID,
        const CLSID *pclsid,
        IUnknown *pUnkOuter,
        const IID *const riid,
        void **ppv)
{
  if ( (unsigned __int8)IsSHCoCreateInstanceWorkerPresent() )
    return SHCoCreateInstanceWorker(pszCLSID, pclsid, pUnkOuter, riid, ppv);
  else
    return -2147024769;
}
