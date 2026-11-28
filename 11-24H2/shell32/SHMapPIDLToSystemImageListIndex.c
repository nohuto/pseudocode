/*
 * XREFs of SHMapPIDLToSystemImageListIndex @ 0x180243D50
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

// attributes: thunk
int __stdcall SHMapPIDLToSystemImageListIndex(IShellFolder *pshf, LPCITEMIDLIST pidl, int *piIndexSel)
{
  return __imp_SHMapPIDLToSystemImageListIndex(pshf, pidl, piIndexSel);
}
