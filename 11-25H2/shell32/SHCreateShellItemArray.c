/*
 * XREFs of SHCreateShellItemArray @ 0x1801C47F0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

// attributes: thunk
HRESULT __stdcall SHCreateShellItemArray(
        LPCITEMIDLIST pidlParent,
        IShellFolder *psf,
        UINT cidl,
        LPCITEMIDLIST *ppidl,
        IShellItemArray **ppsiItemArray)
{
  return STORAGE_SHCreateShellItemArray(pidlParent, psf, cidl, ppidl, ppsiItemArray);
}
