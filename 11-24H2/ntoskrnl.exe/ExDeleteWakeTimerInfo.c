/*
 * XREFs of ExDeleteWakeTimerInfo
 * Callers:
 *     PopFreeWakeSource
 *     PopTransitionSystemPowerStateEx
 * Callees:
 *     ExFreePoolWithTag
 */

void __fastcall ExDeleteWakeTimerInfo(void *a1)
{
  ExFreePoolWithTag(a1, 'SWrT');
}
