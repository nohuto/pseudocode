/*
 * XREFs of SHCreateItemFromIDList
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
