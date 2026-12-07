/*
 * XREFs of FseRemoveMessageContextFromPartitionQueue
 * Callers:
 *     FseProcessDecodedMessage
 *     FseSendRequestMessage
 * Callees:
 *     FseRemoveMessageContextFromPartitionQueueCommon
 */

char __fastcall FseRemoveMessageContextFromPartitionQueue(
        __int64 a1,
        __int64 a2,
        unsigned __int8 a3,
        volatile signed __int32 **a4)
{
  KIRQL v8; // di

  v8 = ExAcquireSpinLockExclusive((PEX_SPIN_LOCK)(a1 + 80));
  LOBYTE(a4) = FseRemoveMessageContextFromPartitionQueueCommon(a1, a2, a3, a4);
  ExReleaseSpinLockExclusive((PEX_SPIN_LOCK)(a1 + 80), v8);
  return (char)a4;
}
