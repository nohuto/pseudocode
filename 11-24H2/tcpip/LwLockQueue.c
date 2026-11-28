/*
 * XREFs of LwLockQueue @ 0x14015D9C0
 * Callers:
 *     LwDequeueAll @ 0x14015D6D4 (LwDequeueAll.c)
 *     LwEnqueueEx @ 0x14015D79C (LwEnqueueEx.c)
 *     LwUninitializeQueue @ 0x14015D9F4 (LwUninitializeQueue.c)
 *     LwWorker @ 0x14015DB18 (LwWorker.c)
 *     IPsecProcessAllBatchingQueuesForCurrentProcessor @ 0x1401883F0 (IPsecProcessAllBatchingQueuesForCurrentProcessor.c)
 * Callees:
 *     <none>
 */

KIRQL __fastcall LwLockQueue(__int64 a1, char a2)
{
  KSPIN_LOCK *v2; // rcx

  v2 = (KSPIN_LOCK *)(a1 + 24);
  if ( !a2 )
    return KeAcquireSpinLockRaiseToDpc(v2);
  KeAcquireSpinLockAtDpcLevel(v2);
  return 2;
}
