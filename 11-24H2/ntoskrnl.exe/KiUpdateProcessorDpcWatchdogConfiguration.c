/*
 * XREFs of KiUpdateProcessorDpcWatchdogConfiguration
 * Callers:
 *     <none>
 * Callees:
 *     KiApplyProcessorDpcLimits
 */

__int64 __fastcall KiUpdateProcessorDpcWatchdogConfiguration(__int64 a1, int *a2)
{
  return KiApplyProcessorDpcLimits(a1, a2);
}
