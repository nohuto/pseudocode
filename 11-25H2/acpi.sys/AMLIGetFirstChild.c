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
  __int64 v2; // rdx
  __int64 ChildNoLock; // rbx
  KIRQL v4; // dl

  LOBYTE(v2) = ExAcquireSpinLockShared(&ACPINamespaceLock);
  ChildNoLock = AMLIGetFirstChildNoLock(a1, v2);
  ExReleaseSpinLockShared(&ACPINamespaceLock, v4);
  return ChildNoLock;
}
