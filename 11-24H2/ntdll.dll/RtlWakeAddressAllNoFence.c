/*
 * XREFs of RtlWakeAddressAllNoFence
 * Callers:
 *     <none>
 * Callees:
 *     RtlpWakeByAddress
 */

void RtlWakeAddressAllNoFence(PVOID Address)
{
  RtlpWakeByAddress((unsigned __int64)Address, 1, 0LL);
}
