/*
 * XREFs of SHCreateItemFromIDList @ 0x1802433D0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

// attributes: thunk
HRESULT __stdcall SHCreateItemFromIDList(LPCITEMIDLIST pidl, const IID *const riid, void **ppv)
{
  return __imp_SHCreateItemFromIDList(pidl, riid, ppv);
}
