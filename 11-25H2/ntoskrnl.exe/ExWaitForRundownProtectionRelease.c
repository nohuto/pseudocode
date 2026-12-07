/*
 * XREFs of ExWaitForRundownProtectionRelease
 * Callers:
 *     ?SmCompressManagerCleanup@?$SMKM_STORE_MGR@USM_TRAITS@@@@SAXPEAU_SM_COMPRESS_MANAGER@1@@Z
 *     BgkpDisableConsole
 *     CmpPerformUnloadKey
 *     CmpTryToRundownHive
 *     CmpWaitForHiveLoadUnloadRundownRelease
 *     CmpWaitForShutdownRundownRelease
 *     CmpWorkItemRundown
 *     DbgkLkmdUnregisterCallback
 *     DbgpRemoveDebugPrintCallback
 *     EtwpCoverageSamplerStop
 *     EtwpInitializeCoverageSampler
 *     ExpPrivatePoolDestroy
 *     ExpWnfDeleteNameInstance
 *     ExpWnfDeleteSubscription
 *     ExpWnfFreeScopeInstance
 *     ExRegisterHost
 *     ExStartStopWorkQueueProvider
 *     ExUnregisterExtension
 *     ExWaitForCallBacks
 *     HalpIommuCreateDevice
 *     HalpUnregisterPmuNotification
 *     IoDiskIoAttributionAllocate
 *     IommuDeleteAtsDevice
 *     IommuDevicePowerChange
 *     IommupMapDeviceInternal
 *     IommupUnmapDeviceInternal
 *     IoShutdownSystem
 *     IoStopDiskIoAttributionForContext
 *     KiRundownAvailableCpusWorkItem
 *     MiDeleteAllHardwareEnclaves
 *     MiDrainCrossPartitionUsage
 *     MiInitializePartition
 *     MiModifiedPageWriter
 *     NtShutdownWorkerFactory
 *     ObDestroyHandleRevocationBlock
 *     ObUnRegisterCallbacks
 *     PfFbBufferListShutdown
 *     PfFileInfoNotify
 *     PfInitializeSuperfetch
 *     PfpRpShutdown
 *     PfSnDeactivateTrace
 *     PfSnPowerBoost
 *     PfTAccessTracingCleanup
 *     PoUnregisterCoalescingCallback
 *     PspExitThread
 *     PspIoRateEntryDeactivate
 *     PspIoRateEntryInitialize
 *     PspRundownSingleProcess
 *     PspSetCreateProcessNotifyRoutine
 *     PsRemoveCreateThreadNotifyRoutine
 *     PsRemoveLoadImageNotifyRoutine
 *     PsUnregisterSyscallProvider
 *     SmcCacheManagerInitialize
 *     SmcCacheRemove
 *     SmcProcessCreateRequest
 *     SmcStoreDelete
 *     SmDeletePartition
 *     SmHwAcceleratorCleanup
 *     SmHwAcceleratorPartitionCtxCleanup
 *     SmKmStoreAdd
 *     SmKmStoreDelete
 *     VfVolatileClearDifRuleClass
 *     ViPtPluginUnload
 *     VmCleanProcessAddressSpace
 * Callees:
 *     ExfWaitForRundownProtectionRelease
 */

void __stdcall ExWaitForRundownProtectionRelease(PEX_RUNDOWN_REF RunRef)
{
  unsigned __int64 v1; // rax

  v1 = _InterlockedCompareExchange64((volatile signed __int64 *)RunRef, 1LL, 0LL);
  if ( v1 >= 2 )
  {
    ExfWaitForRundownProtectionRelease((volatile signed __int64 *)RunRef, v1);
  }
}
