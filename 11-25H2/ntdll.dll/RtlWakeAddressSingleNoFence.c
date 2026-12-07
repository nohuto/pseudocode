/*
 * XREFs of RtlWakeAddressSingleNoFence
 * Callers:
 *     <none>
 * Callees:
 *     RtlpWakeByAddress
 */

void RtlWakeAddressSingleNoFence(PVOID Address)
{
  RtlpWakeByAddress((unsigned __int64)Address, 0, 0LL);
}
