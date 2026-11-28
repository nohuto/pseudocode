/*
 * XREFs of LwLockQueue @ 0x14015D7A0
 * Callers:
 *     LwDequeueAll @ 0x14015D4B4 (LwDequeueAll.c)
 *     LwEnqueueEx @ 0x14015D57C (LwEnqueueEx.c)
 *     LwUninitializeQueue @ 0x14015D7D4 (LwUninitializeQueue.c)
 *     LwWorker @ 0x14015D8F8 (LwWorker.c)
 *     IPsecProcessAllBatchingQueuesForCurrentProcessor @ 0x1401881E0 (IPsecProcessAllBatchingQueuesForCurrentProcessor.c)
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
