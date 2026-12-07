/*
 * XREFs of KiLeaveCriticalRegionUnsafe
 * Callers:
 *     AlpcpFreeMessageFunction
 *     DbgkRegisterErrorPort
 *     EtwpEventWriteFull
 *     EtwpWriteUserEvent
 *     ExCreateHandleTable
 *     ExDupHandleTable
 *     ExNotifyPlatformBinaryExecuted
 *     ExpDeleteTimer
 *     ExpGetGlobalLocaleSection
 *     ExpGetSystemPlatformBinary
 *     ExpQuerySystemInformation
 *     ExpSetTimerObject
 *     ExpShareAddressSpaceWithDevice
 *     ExpSnapShotHandleTables
 *     ExReleaseResourceAndLeavePriorityRegion
 *     IoConfigureCrashDump
 *     IoInitializeCrashDump
 *     IopCopyBootLogRegistryToFile
 *     IopGetSetSecurityObject
 *     IopSetDeviceSecurityDescriptor
 *     IoUnregisterPriorityCallback
 *     KeDeleteMutant
 *     KeLeaveCriticalRegionThread
 *     KeQueryDpcWatchdogConfiguration
 *     KeReleaseMutantEx
 *     KeUpdateDpcWatchdogConfiguration
 *     MiCombineIdenticalPages
 *     MiSharePages
 *     MmPrefetchPagesEx
 *     NtAllocateUuids
 *     NtCancelTimer
 *     NtChangeProcessState
 *     NtChangeThreadState
 *     NtCreateUserProcess
 *     NtQueryInformationProcess
 *     NtReleaseKeyedEvent
 *     NtSetInformationProcess
 *     NtSetUuidSeed
 *     NtTerminateProcess
 *     NtWaitForKeyedEvent
 *     ObpCreateHandle
 *     ObQueryObjectAuditingByHandle
 *     ObSetHandleAttributes
 *     ObWaitForMultipleObjects
 *     PoUnregisterCoalescingCallback
 *     PsCallEnclave
 *     PsMultiResumeProcess
 *     PspAssignProcessToJob
 *     PspCreatePicoThread
 *     PspCreateThread
 *     PspDeleteProcessStateChange
 *     PspEnableProcessOptionalXStateFeatures
 *     PspLockUnlockProcessExclusive
 *     PspLockUnlockTebAccessExclusive
 *     PspQueryWorkingSetWatch
 *     PspReferenceSystemDll
 *     PspRefreshProcessUserPresencePpmPolicyCallback
 *     PspRemoveProcessFromJobChain
 *     PspSetCreateProcessNotifyRoutine
 *     PspSetJobIoRateControl
 *     PspSetProcessAffinityUpdateMode
 *     PspSetProcessPpmPolicy
 *     PspSetProcessPriorityClass
 *     PspSuspendThread
 *     PspTerminatePicoProcess
 *     PspThreadDelete
 *     PspUnlockQuotaListShared
 *     PspUnlockThreadSecurityExclusive
 *     PspUnlockThreadSecurityShared
 *     PsQueryProcessExceptionFlags
 *     PsRemoveCreateThreadNotifyRoutine
 *     PsRemoveLoadImageNotifyRoutine
 *     PsShutdownSystem
 *     PsSuspendProcess
 *     PsSuspendThread
 *     PsSwapProcessWorkingSet
 *     PsSynchronizeWithThreadInsertion
 *     PsUpdateActiveProcessAffinity
 *     PsWatchWorkingSet
 *     SeTokenCanImpersonate
 *     UNLOCK_HIVE_LOAD
 * Callees:
 *     KiCheckForKernelApcDelivery
 */

_QWORD *__fastcall KiLeaveCriticalRegionUnsafe(__int64 a1)
{
  _QWORD *result; // rax

  if ( (*(_WORD *)(a1 + 484))++ == 0xFFFF )
  {
    result = (_QWORD *)(a1 + 152);
    if ( (_QWORD *)*result != result && !*(_WORD *)(a1 + 486) )
    {
      return (_QWORD *)KiCheckForKernelApcDelivery();
    }
  }
  return result;
}
