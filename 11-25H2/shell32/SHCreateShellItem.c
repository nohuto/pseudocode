/*
 * XREFs of SHCreateShellItem @ 0x18023FE90
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

// attributes: thunk
HRESULT __stdcall SHCreateShellItem(
        LPCITEMIDLIST pidlParent,
        IShellFolder *psfParent,
        LPCITEMIDLIST pidl,
        IShellItem **ppsi)
{
  return __imp_SHCreateShellItem(pidlParent, psfParent, pidl, ppsi);
}
