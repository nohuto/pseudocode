/*
 * XREFs of SHGetImageList
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

// attributes: thunk
HRESULT __stdcall SHGetImageList(int iImageList, const IID *const riid, void **ppvObj)
{
  return __imp_SHGetImageList(iImageList, riid, ppvObj);
}
