/*
 * XREFs of KiIsQosGroupingActive
 * Callers:
 *     KiCheckPreferredHeteroProcessor
 * Callees:
 *     <none>
 */

bool KiIsQosGroupingActive()
{
  return (KiHeteroSchedulerOptionsMask & 2) == 0 || (KiHeteroSchedulerOptions & 2) != 0;
}
