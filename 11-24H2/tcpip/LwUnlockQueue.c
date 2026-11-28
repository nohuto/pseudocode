/*
 * XREFs of LwUnlockQueue @ 0x14015DAE4
 * Callers:
 *     LwDequeueAll @ 0x14015D6D4 (LwDequeueAll.c)
 *     LwEnqueueEx @ 0x14015D79C (LwEnqueueEx.c)
 *     LwUninitializeQueue @ 0x14015D9F4 (LwUninitializeQueue.c)
 *     LwWorker @ 0x14015DB18 (LwWorker.c)
 *     IPsecProcessAllBatchingQueuesForCurrentProcessor @ 0x1401883F0 (IPsecProcessAllBatchingQueuesForCurrentProcessor.c)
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
