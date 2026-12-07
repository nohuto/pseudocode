/*
 * XREFs of RtlpHpAllocateHeapBackend
 * Callers:
 *     RtlAllocateHeap
 *     RtlpHpAllocateHeapSlow
 *     RtlpHpMetadataAlloc
 *     RtlpHpReallocMove
 *     RtlpHpTagAllocateHeap
 * Callees:
 *     RtlpHpSegAlloc
 */

_OWORD *__fastcall RtlpHpAllocateHeapBackend(__int64 a1, __int64 a2, unsigned __int64 a3, int a4)
{
  return RtlpHpSegAlloc((*(unsigned int *)(a1 + 336) < a3 ? 512LL : 320LL) + a1, a2, a3, a3, a4);
}
