/*
 * XREFs of KeAreInterruptsEnabled
 * Callers:
 *     EtwpEnumerateAddressSpace
 *     EtwpExpandStackAndWalkFrameChain
 *     EtwpLogKernelEvent
 *     EtwpOpenLogger
 *     EtwpStackTraceDispatcher
 *     EtwpTraceMessageVa
 *     EtwpTraceStackWalk
 *     IopDeleteFileObjectExtension
 *     IopFreeWaitCompletionPacket
 *     IopProcessWorkItem
 *     IopReleaseFileObjectLock
 *     IoRemoveIoCompletion
 *     KeAreAllApcsDisabled
 *     KeCanUseHaltOnAddress
 *     KeQueryCurrentStackInformationEx
 *     KiExpandKernelStackAndCalloutSwitchStack
 *     KiScheduleBugcheckRecovery
 *     MiRetryNonPagedAllocation
 *     MmCanThreadFault
 *     NtReleaseWorkerFactoryWorker
 *     NtSetInformationFile
 *     NtTraceEvent
 *     NtWaitForWorkViaWorkerFactory
 *     ObFastDereferenceObject
 *     ObfDereferenceObject
 *     ObfDereferenceObjectWithTag
 *     ObGetCurrentIrql
 *     PfSnGetFileInformation
 *     VfAfterCallDriver
 *     VfBeforeCallDriver
 *     VfFastIoCheckState
 *     VfFastIoSnapState
 *     VfMiscKeAcquireInStackQueuedSpinLockAtDpcLevel_Entry
 *     VfMiscKeReleaseInStackQueuedSpinLockFromDpcLevel_Entry
 *     VfMiscKeTryToAcquireSpinLockAtDpcLevel_Entry
 *     ViDeadlockCanProceed
 *     ViKeIrqlLogAndTrimMemory
 *     VslpEnterIumSecureMode
 * Callees:
 *     <none>
 */

bool KeAreInterruptsEnabled()
{
  __int16 v1; // [rsp+0h] [rbp-8h]

  return (v1 & 0x200) != 0;
}
