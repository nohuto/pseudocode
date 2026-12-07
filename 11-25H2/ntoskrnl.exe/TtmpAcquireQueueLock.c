/*
 * XREFs of TtmpAcquireQueueLock
 * Callers:
 *     TtmiRetrieveEventFromQueue
 *     TtmiWriteEventToAllQueues
 *     TtmiWriteEventToSingleQueue
 * Callees:
 *     ExAcquireResourceExclusiveLite
 */

BOOLEAN __fastcall TtmpAcquireQueueLock(__int64 a1)
{
  struct _KTHREAD *CurrentThread; // rax

  CurrentThread = KeGetCurrentThread();
  --CurrentThread->KernelApcDisable;
  return ExAcquireResourceExclusiveLite((PERESOURCE)(a1 + 24), 1u);
}
