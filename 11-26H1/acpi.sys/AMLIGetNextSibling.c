/*
 * XREFs of AMLIGetNextSibling
 * Callers:
 *     AMLIIterateSiblingsNext
 * Callees:
 *     AMLIGetNextSiblingNoLock
 */

__int64 __fastcall AMLIGetNextSibling(__int64 **a1)
{
  __int64 v2; // rdx
  __int64 SiblingNoLock; // rbx
  KIRQL v4; // dl

  LOBYTE(v2) = ExAcquireSpinLockShared(&ACPINamespaceLock);
  SiblingNoLock = AMLIGetNextSiblingNoLock(a1, v2);
  ExReleaseSpinLockShared(&ACPINamespaceLock, v4);
  return SiblingNoLock;
}
