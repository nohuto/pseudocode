/*
 * XREFs of SHMapPIDLToSystemImageListIndex @ 0x180240670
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
