/*
 * XREFs of AMLIGetFirstChild
 * Callers:
 *     ACPIBuildMissingChildren
 *     ACPIGpeBuildEventMasks
 *     EnableDisableCMOSRegions
 *     EnableDisableIPMIRegions
 *     EnableDisableRegions
 * Callees:
 *     AMLIGetFirstChildNoLock
 */

__int64 __fastcall AMLIGetFirstChild(_QWORD *a1)
{
  __int64 ChildNoLock; // rbx
  KIRQL v3; // dl

  ExAcquireSpinLockShared(&ACPINamespaceLock);
  ChildNoLock = AMLIGetFirstChildNoLock(a1);
  ExReleaseSpinLockShared(&ACPINamespaceLock, v3);
  return ChildNoLock;
}
