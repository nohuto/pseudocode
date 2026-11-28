/*
 * XREFs of SHBindToParent @ 0x1802431F0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

// attributes: thunk
HRESULT __stdcall SHBindToParent(LPCITEMIDLIST pidl, const IID *const riid, void **ppv, LPCITEMIDLIST *ppidlLast)
{
  return __imp_SHBindToParent(pidl, riid, ppv, ppidlLast);
}
