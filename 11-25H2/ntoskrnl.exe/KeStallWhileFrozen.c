/*
 * XREFs of KeStallWhileFrozen
 * Callers:
 *     KeStallExecutionProcessor
 * Callees:
 *     KiCheckStall
 */

__int64 KeStallWhileFrozen()
{
  return KiCheckStall((__int64)KeGetCurrentPrcb(), 0);
}
