/*
 * XREFs of LocalFree_0
 * Callers:
 *     ?GetLastVisitedFolder@@YAJPEBG0PEAPEAU_ITEMIDLIST_ABSOLUTE@@@Z
 *     ?Reset@ShStrW@@QEAAXXZ
 *     ?SetLastVisitedFolder@@YAJPEBG0PEAUIShellItem@@@Z
 * Callees:
 *     <none>
 */

// attributes: thunk
HLOCAL __stdcall LocalFree_0(HLOCAL hMem)
{
  return LocalFree(hMem);
}
