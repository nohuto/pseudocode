/*
 * XREFs of SHOpenFolderAndSelectItemsStub
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

// local variable allocation has failed, the output may be wrong!
// attributes: thunk
HRESULT __stdcall SHOpenFolderAndSelectItemsStub(
        LPCITEMIDLIST pidlFolder,
        UINT cidl,
        LPCITEMIDLIST *apidl,
        DWORD dwFlags)
{
  return STORAGE_SHOpenFolderAndSelectItems(
           (__int64)pidlFolder,
           *(__int64 *)&cidl,
           (__int64)apidl,
           *(__int64 *)&dwFlags);
}
