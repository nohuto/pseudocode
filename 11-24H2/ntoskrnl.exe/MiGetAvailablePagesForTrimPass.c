/*
 * XREFs of MiGetAvailablePagesForTrimPass
 * Callers:
 *     MiComputeAgingPercent
 *     MiComputeSystemTrimCriteria
 *     MiForcedTrim
 * Callees:
 *     MiGetAvailablePagesBelowPriority
 */

__int64 __fastcall MiGetAvailablePagesForTrimPass(_QWORD *a1)
{
  return MiGetAvailablePagesBelowPriority(a1, 6u);
}
