/*
 * XREFs of SHGetImageList @ 0x180240210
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
