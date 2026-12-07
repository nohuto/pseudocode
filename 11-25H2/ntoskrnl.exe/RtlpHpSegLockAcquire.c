/*
 * XREFs of RtlpHpSegLockAcquire
 * Callers:
 *     RtlpHpSegContextCompact
 *     RtlpHpSegPageRangeAllocate
 *     RtlpHpSegPageRangeCoalesce
 *     RtlpHpSegPageRangeShrink
 * Callees:
 *     RtlpHpAcquireLockExclusive
 */

char __fastcall RtlpHpSegLockAcquire(__int64 a1)
{
  return RtlpHpAcquireLockExclusive((int *)(a1 + 64), *(_DWORD *)(a1 + 40) & 1);
}
