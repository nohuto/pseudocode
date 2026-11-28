/*
 * XREFs of SHGetItemFromObject @ 0x180240250
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

// attributes: thunk
HRESULT __stdcall SHGetItemFromObject(IUnknown *punk, const IID *const riid, void **ppv)
{
  return __imp_SHGetItemFromObject(punk, riid, ppv);
}
