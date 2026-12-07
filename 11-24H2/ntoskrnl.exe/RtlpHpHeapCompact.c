/*
 * XREFs of RtlpHpHeapCompact
 * Callers:
 *     ExpCompactPrivatePools
 *     ExpHpCompactHeapCallback
 * Callees:
 *     RtlpHpLfhContextCompact
 *     RtlpHpSegContextCompact
 *     RtlpHpVsContextCompact
 */

__int64 __fastcall RtlpHpHeapCompact(__int64 a1)
{
  __int64 v2; // rdx
  __int64 v3; // r8
  __int64 v4; // r9

  RtlpHpVsContextCompact(a1 + 704);
  RtlpHpLfhContextCompact((unsigned __int8 **)(a1 + 832), v2, v3, v4);
  RtlpHpSegContextCompact(a1 + 320);
  RtlpHpSegContextCompact(a1 + 512);
  return 0LL;
}
