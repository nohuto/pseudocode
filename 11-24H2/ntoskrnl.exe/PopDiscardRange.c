/*
 * XREFs of PopDiscardRange
 * Callers:
 *     PopAllocateHiberContext
 *     PopSetRange
 * Callees:
 *     RtlSetBits
 */

void __fastcall PopDiscardRange(RTL_BITMAP *a1, ULONG a2, ULONG a3)
{
  RtlSetBits(a1 + 3, a2, a3);
}
