/*
 * XREFs of SHGetItemFromDataObject @ 0x180243910
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

// attributes: thunk
HRESULT __stdcall SHGetItemFromDataObject(
        IDataObject *pdtobj,
        DATAOBJ_GET_ITEM_FLAGS dwFlags,
        const IID *const riid,
        void **ppv)
{
  return __imp_SHGetItemFromDataObject(pdtobj, dwFlags, riid, ppv);
}
