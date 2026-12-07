/*
 * XREFs of RtlpHpLfhBucketCheckAndUpdate
 * Callers:
 *     ExAllocateHeapPool
 *     RtlpHpAllocateHeap
 *     RtlpHpAllocateHeapSlow
 *     RtlpHpMetadataAlloc
 * Callees:
 *     RtlpHpLfhBucketUpdateStats
 */

__int64 __fastcall RtlpHpLfhBucketCheckAndUpdate(__int64 a1, unsigned int a2)
{
  __int64 result; // rax

  result = 0LL;
  if ( (*(_QWORD *)(a1 + 8LL * a2 + 448) & 1) == 0 )
  {
    result = *(_QWORD *)(a1 + 8LL * a2 + 448);
  }
  if ( !result )
  {
    return RtlpHpLfhBucketUpdateStats(a1, a2, 1);
  }
  return result;
}
