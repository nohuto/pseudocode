/*
 * XREFs of HalpHpetQueryCounter
 * Callers:
 *     HalpTimerCalibratePerformanceCounter
 *     HalpTimerDelayedQueryCounter
 *     HalpTimerDpcRoutine
 *     HalpTimerPerformanceCounterPowerChange
 *     HalpTimerSavePerformanceCounter
 *     KeQueryPerformanceCounter
 *     KeQueryUnbiasedInterruptTimePrecise
 *     KeStallExecutionProcessor
 *     KiCaptureTotalCyclesCurrentThread
 *     KiEndIdleCycleAccumulation
 *     KiEndThreadCycleAccumulation
 *     KiStartThreadCycleAccumulationContextSwap
 *     RtlGetInterruptTimePrecise
 * Callees:
 *     <none>
 */

__int64 HalpHpetQueryCounter()
{
  return *(unsigned int *)(HalpHpetBaseAddress + 240);
}
