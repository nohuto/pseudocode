/*
 * XREFs of EngDeletePath
 * Callers:
 *     ?Dereference@UMPDOBJ@@QEAAXXZ
 *     ?GetCLIPOBJPath@UMPDOBJ@@QEAAPEAU_PATHOBJ@@PEAU_CLIPOBJ@@@Z
 *     EngLineTo
 *     NtGdiEngDeletePath
 * Callees:
 *     <none>
 */

void __stdcall EngDeletePath(PATHOBJ *ppo)
{
  if ( ppo )
  {
    EPATHOBJ::vUnlock((__int64)ppo);
    Win32FreePool(ppo);
  }
}
