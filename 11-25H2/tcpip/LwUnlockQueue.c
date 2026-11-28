/*
 * XREFs of LwUnlockQueue @ 0x14015D8C4
 * Callers:
 *     LwDequeueAll @ 0x14015D4B4 (LwDequeueAll.c)
 *     LwEnqueueEx @ 0x14015D57C (LwEnqueueEx.c)
 *     LwUninitializeQueue @ 0x14015D7D4 (LwUninitializeQueue.c)
 *     LwWorker @ 0x14015D8F8 (LwWorker.c)
 *     IPsecProcessAllBatchingQueuesForCurrentProcessor @ 0x1401881E0 (IPsecProcessAllBatchingQueuesForCurrentProcessor.c)
 * Callees:
 *     <none>
 */

void __fastcall LwUnlockQueue(__int64 a1, KIRQL a2)
{
  KSPIN_LOCK *v2; // rcx

  v2 = (KSPIN_LOCK *)(a1 + 24);
  if ( a2 == 2 )
    KeReleaseSpinLockFromDpcLevel(v2);
  else
    KeReleaseSpinLock(v2, a2);
}
