/*
 * XREFs of PiProfileUpdateDeviceTreeWorker
 * Callers:
 *     <none>
 * Callees:
 *     ExFreePoolWithTag
 *     PipForDeviceNodeSubtree
 *     PpDevNodeLockTree
 *     PpDevNodeUnlockTree
 */

void __fastcall PiProfileUpdateDeviceTreeWorker(PVOID P)
{
  PpDevNodeLockTree(1);
  PipForDeviceNodeSubtree((__int64)IopRootDeviceNode, (__int64)PiProfileUpdateDeviceTreeCallback, 0LL);
  PpDevNodeUnlockTree(1);
  ExFreePoolWithTag(P, 0);
}
