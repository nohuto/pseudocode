/*
 * XREFs of HalpTimerGetInternalData
 * Callers:
 *     HalpInitializePnTimers
 *     HalpInitializeTimers
 *     HalpInterruptRestoreClock
 *     HalpTimerAlwaysOnClockInterrupt
 *     HalpTimerCalibratePerformanceCounter
 *     HalpTimerCaptureCloestAuxiliaryQpcPair
 *     HalpTimerCaptureCurrentAuxiliaryQpcPair
 *     HalpTimerClockActivate
 *     HalpTimerClockInitialize
 *     HalpTimerClockInterruptStub
 *     HalpTimerClockPowerChange
 *     HalpTimerClockStop
 *     HalpTimerConfigureInterrupt
 *     HalpTimerDelayedQueryCounter
 *     HalpTimerDetermineValidTimerPairReadLatency
 *     HalpTimerDpcRoutine
 *     HalpTimerHypervisorInterruptStub
 *     HalpTimerInitialize
 *     HalpTimerInitializeClockPn
 *     HalpTimerInitializeProfiling
 *     HalpTimerMeasureFrequencies
 *     HalpTimerPerformanceCounterPowerChange
 *     HalpTimerPowerChange
 *     HalpTimerProfileInterrupt
 *     HalpTimerQueryCycleCounter
 *     HalpTimerReadTimerPairWithLatencyLimit
 *     HalpTimerReinitializeThisProcessor
 *     HalpTimerRestartProfileInterrupt
 *     HalpTimerSavePerformanceCounter
 *     HalpTimerStallCounterPowerChange
 *     HalpTimerStallExecutionProcessor
 *     HalpTimerStopProfileInterrupt
 *     HalpTimerSwitchStallSource
 *     HalpTimerSwitchToNormalClock
 *     HalpTimerWatchdogPreResetInterrupt
 *     HalpTimerWatchdogStart
 *     HalpTimerWatchdogStop
 *     HalpVpptAcknowledgeInterrupt
 *     HalpVpptInitializePhysicalTimer
 *     HalpVpptStop
 *     HalpVpptUpdatePhysicalTimer
 *     KeQueryPerformanceCounter
 *     KeQueryUnbiasedInterruptTimePrecise
 *     KeStallExecutionProcessor
 *     KiCallInterruptServiceRoutine
 *     KiCaptureTotalCyclesCurrentThread
 *     KiEndIdleCycleAccumulation
 *     KiEndThreadCycleAccumulation
 *     KiStartThreadCycleAccumulationContextSwap
 *     RtlGetInterruptTimePrecise
 * Callees:
 *     <none>
 */

__int64 __fastcall HalpTimerGetInternalData(__int64 a1)
{
  if ( (*(_DWORD *)(a1 + 224) & 0x10000) != 0 )
  {
    return *(_QWORD *)(a1 + 72) + *(_DWORD *)(a1 + 80) * KeGetPcr()->Prcb.Number;
  }
  else
  {
    return *(_QWORD *)(a1 + 72);
  }
}
