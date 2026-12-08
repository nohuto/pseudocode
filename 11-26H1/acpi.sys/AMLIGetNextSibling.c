/*
 * XREFs of AMLIGetNextSibling
 * Callers:
 *     AMLIIterateSiblingsNext
 * Callees:
 *     AMLIGetNextSiblingNoLock
 */

__int64 __fastcall AMLIGetNextSibling(__int64 **a1)
{
  __int64 SiblingNoLock; // rbx
  KIRQL v3; // dl

  ExAcquireSpinLockShared(&ACPINamespaceLock);
  SiblingNoLock = AMLIGetNextSiblingNoLock(a1);
  ExReleaseSpinLockShared(&ACPINamespaceLock, v3);
  return SiblingNoLock;
}
