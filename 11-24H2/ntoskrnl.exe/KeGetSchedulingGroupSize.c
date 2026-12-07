/*
 * XREFs of KeGetSchedulingGroupSize
 * Callers:
 *     PspGetRateControlSize
 *     PspSessionObjectCreate
 * Callees:
 *     <none>
 */

__int64 KeGetSchedulingGroupSize()
{
  return (unsigned int)(440 * KeMaximumProcessors + 128);
}
