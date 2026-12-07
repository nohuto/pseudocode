/*
 * XREFs of PfpPartitionAccessTraceLockRelease
 * Callers:
 *     PfGenerateTrace
 *     PfSetSuperfetchInformation
 *     PfTSetTraceWorkerPriority
 * Callees:
 *     VmpReleasePushLockExclusive
 */

void __fastcall PfpPartitionAccessTraceLockRelease(__int64 a1)
{
  VmpReleasePushLockExclusive((volatile signed __int64 *)(a1 + 64));
}
