/*
 * XREFs of SHGetPropertyStoreFromIDList @ 0x1802403F0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

// attributes: thunk
HRESULT __stdcall SHGetPropertyStoreFromIDList(
        LPCITEMIDLIST pidl,
        GETPROPERTYSTOREFLAGS flags,
        const IID *const riid,
        void **ppv)
{
  return __imp_SHGetPropertyStoreFromIDList(pidl, flags, riid, ppv);
}
