/*
 * XREFs of PfpTraceLogPfPartitionId
 * Callers:
 *     PfDeletePartition
 *     PfGetCompletedTrace
 *     PfTCleanup
 *     PfTStart
 * Callees:
 *     PfpTraceLogPartitionId
 */

__int64 __fastcall PfpTraceLogPfPartitionId(__int64 *a1)
{
  __int64 result; // rax

  result = 0LL;
  if ( a1 )
  {
    return PfpTraceLogPartitionId(*a1);
  }
  return result;
}
