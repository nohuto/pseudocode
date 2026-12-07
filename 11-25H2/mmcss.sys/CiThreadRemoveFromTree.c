/*
 * XREFs of CiThreadRemoveFromTree
 * Callers:
 *     CiThreadCleanup
 * Callees:
 *     <none>
 */

void __fastcall CiThreadRemoveFromTree(__int64 a1)
{
  KeAcquireSpinLockRaiseToDpc(&CiThreadTreeLock);
  unk_1400091D8 = KeGetCurrentThread();
  RtlRbRemoveNode(&CiThreadTree, (PRTL_BALANCED_NODE)(a1 + 40));
  unk_1400091D8 = 0LL;
  KeReleaseSpinLock(&CiThreadTreeLock, 0);
}
