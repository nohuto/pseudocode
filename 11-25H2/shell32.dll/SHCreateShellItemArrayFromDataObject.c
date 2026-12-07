/*
 * XREFs of SHCreateShellItemArrayFromDataObject
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

// attributes: thunk
HRESULT __stdcall SHCreateShellItemArrayFromDataObject(IDataObject *pdo, const IID *const riid, void **ppv)
{
  return STORAGE_SHCreateShellItemArrayFromDataObject((__int64)pdo, (__int64)riid, (__int64)ppv);
}
