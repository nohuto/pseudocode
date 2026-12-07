/*
 * XREFs of RtlpHpSegVsAllocate
 * Callers:
 *     RtlpHpLfhSubsegmentCreate
 *     RtlpHpVsSubsegmentCreate
 * Callees:
 *     RtlpHpSegSubAllocate
 */

_OWORD *__fastcall RtlpHpSegVsAllocate(__int64 a1, unsigned int a2, _DWORD *a3, _DWORD *a4)
{
  return RtlpHpSegSubAllocate(a1, a2, 201326592, a3, a4);
}
