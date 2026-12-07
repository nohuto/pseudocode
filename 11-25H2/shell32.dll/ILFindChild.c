/*
 * XREFs of ILFindChild
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

// attributes: thunk
LPITEMIDLIST __stdcall ILFindChild(LPITEMIDLIST pidlParent, LPCITEMIDLIST pidlChild)
{
  return __imp_ILFindChild(pidlParent, pidlChild);
}
