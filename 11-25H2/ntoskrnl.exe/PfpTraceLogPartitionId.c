/*
 * XREFs of PfpTraceLogPartitionId
 * Callers:
 *     PfpPartitionCreate
 *     PfpPartitionFindByHandle
 *     PfpPartitionFindOrCreate
 *     PfpTraceLogPfPartitionId
 * Callees:
 *     <none>
 */

__int64 __fastcall PfpTraceLogPartitionId(__int64 a1)
{
  __int64 result; // rax

  result = 0LL;
  if ( a1 )
  {
    return *(unsigned int *)(*(_QWORD *)(a1 + 120) + 464LL);
  }
  return result;
}
