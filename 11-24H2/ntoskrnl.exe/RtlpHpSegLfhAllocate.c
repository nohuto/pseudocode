/*
 * XREFs of RtlpHpSegLfhAllocate
 * Callers:
 *     <none>
 * Callees:
 *     RtlpHpSegSubAllocate
 */

_OWORD *__fastcall RtlpHpSegLfhAllocate(__int64 a1, unsigned int a2, _DWORD *a3, _DWORD *a4)
{
  return RtlpHpSegSubAllocate(a1, a2, 0x8000000, a3, a4);
}
