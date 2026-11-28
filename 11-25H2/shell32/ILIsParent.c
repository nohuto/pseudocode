/*
 * XREFs of ILIsParent @ 0x18023F590
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

// attributes: thunk
BOOL __stdcall ILIsParent(LPCITEMIDLIST pidl1, LPCITEMIDLIST pidl2, BOOL fImmediate)
{
  return __imp_ILIsParent(pidl1, pidl2, fImmediate);
}
