/*
 * XREFs of RtlpHpSegLfhExtendContext
 * Callers:
 *     RtlpHpLfhBucketActivate
 *     RtlpHpLfhContextMetadataAllocate
 *     RtlpHpLfhContextStart
 *     RtlpHpVsContextStart
 *     RtlpHpVsSlotCreate
 * Callees:
 *     RtlpHpHeapExtendContext
 */

unsigned __int64 __fastcall RtlpHpSegLfhExtendContext(__int64 a1, __int64 a2)
{
  return RtlpHpHeapExtendContext(*(_QWORD *)(a1 + 56), a2);
}
