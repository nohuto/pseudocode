/*
 * XREFs of SHCreateDataObject @ 0x180243290
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

// attributes: thunk
HRESULT __stdcall SHCreateDataObject(
        LPCITEMIDLIST pidlFolder,
        UINT cidl,
        LPCITEMIDLIST *apidl,
        IDataObject *pdtInner,
        const IID *const riid,
        void **ppv)
{
  return __imp_SHCreateDataObject(pidlFolder, cidl, apidl, pdtInner, riid, ppv);
}
