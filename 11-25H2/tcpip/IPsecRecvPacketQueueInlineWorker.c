/*
 * XREFs of IPsecRecvPacketQueueInlineWorker @ 0x1401883D0
 * Callers:
 *     <none>
 * Callees:
 *     NetioExpandKernelStackAndCallout @ 0x1400C9120 (NetioExpandKernelStackAndCallout.c)
 */

NTSTATUS __fastcall IPsecRecvPacketQueueInlineWorker(__int64 a1, void *a2)
{
  unsigned int LockArray_high; // ebx
  KIRQL CurrentIrql; // al
  __int64 v5; // r9

  LockArray_high = HIDWORD(KeGetPcr()[1].LockArray);
  CurrentIrql = KeGetCurrentIrql();
  return NetioExpandKernelStackAndCallout(
           gRecvBatchStackBlock,
           (PEXPAND_STACK_CALLOUT)IPSecRecvPacketBatched,
           a2,
           v5,
           LockArray_high,
           CurrentIrql);
}
