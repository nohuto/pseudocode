/*
 * XREFs of RngGetBufferRngPool
 * Callers:
 *     TcpCreateAndAcceptTcb
 *     TcpCreateAndConnectTcbInspectConnectComplete
 *     TcpCreateSynTcb
 *     TcpFlushDelay
 * Callees:
 *     RngGetBufferRngPoolUnderLock
 */

void __fastcall RngGetBufferRngPool(__int64 a1, __int64 a2, char *a3)
{
  KIRQL v5; // bl
  __int64 v6; // rdx

  v5 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(a1 + 16));
  RngGetBufferRngPoolUnderLock(a1, v6, a3);
  KeReleaseSpinLock((PKSPIN_LOCK)(a1 + 16), v5);
}
