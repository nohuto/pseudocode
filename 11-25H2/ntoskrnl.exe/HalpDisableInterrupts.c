/*
 * XREFs of HalpDisableInterrupts
 * Callers:
 *     HalEfiResetSystem
 *     HaliAcpiSleep
 *     HalpAcquireCmosSpinLock
 *     HalpCollectPmcCounters
 *     HalpDpOfflineProcessorForReplace
 *     HalpFlushTLB
 *     HalpInterruptInitializeLocalUnit
 *     HalpInterruptReinitialize
 *     HalpInterruptResetThisProcessor
 *     HalpInterruptSendIpi
 *     HalpInterruptSendIpiToPhysicalTarget
 *     HalpInterruptSetLineStateInternal
 *     HalpInterruptStartProcessor
 *     HalpReboot
 *     HalpTimerClockActivate
 *     HalpTimerMeasureProcessorsWorker
 *     HalpTimerResetProfileAdjustment
 *     HalpTimerSetProfilingTarget
 *     HalpTimerUpdateApiConsumers
 *     HalpTscCompatibilitySynchronization
 *     HalpTscFallback
 *     HalpTscSynchronizationWorker
 *     HalRequestSoftwareInterrupt
 *     HalSendNMI
 *     KeForceDetachProcess
 *     KeUnstackDetachProcess
 *     KiCheckForKernelApcDelivery
 *     KiCheckForThreadDispatch
 *     KiCheckForTimerExpiration
 *     KiDetachProcess
 *     KiExitDispatcher
 *     KiInsertQueueDpc
 *     KiQueueReadyThread
 *     KiRequestSoftwareInterrupt
 *     KiRequestTimer2Expiration
 *     KiSignalThreadForApc
 *     KiStartThreadCycleAccumulationContextSwap
 *     KiUnstackDetachProcess
 *     KiUpdateRunTime
 *     MiDetachFromWorkingSet
 *     MiUnlockStealVm
 * Callees:
 *     <none>
 */

bool HalpDisableInterrupts()
{
  __int16 v1; // [rsp+0h] [rbp-8h]

  _disable();
  return (v1 & 0x200) != 0;
}
