/*
 * XREFs of LocalFree_0
 * Callers:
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
