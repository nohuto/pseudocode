/*
 * XREFs of PfpPartitionAccessTraceLockAcquire
 * Callers:
 *     PfGenerateTrace
 *     PfSetSuperfetchInformation
 *     PfTSetTraceWorkerPriority
 * Callees:
 *     FsRtlAcquirePushLockExclusive
 */

char *__fastcall PfpPartitionAccessTraceLockAcquire(__int64 a1)
{
  return FsRtlAcquirePushLockExclusive((unsigned __int64 *)(a1 + 64));
}
