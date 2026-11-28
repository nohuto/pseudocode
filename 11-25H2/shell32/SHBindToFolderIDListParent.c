/*
 * XREFs of SHBindToFolderIDListParent @ 0x18023FAB0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

// attributes: thunk
HRESULT __stdcall SHBindToFolderIDListParent(
        IShellFolder *psfRoot,
        LPCITEMIDLIST pidl,
        const IID *const riid,
        void **ppv,
        LPCITEMIDLIST *ppidlLast)
{
  return __imp_SHBindToFolderIDListParent(psfRoot, pidl, riid, ppv, ppidlLast);
}
