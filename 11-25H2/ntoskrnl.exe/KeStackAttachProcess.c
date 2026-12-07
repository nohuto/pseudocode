/*
 * XREFs of KeStackAttachProcess
 * Callers:
 *     ?SmStCleanup@?$SMKM_STORE@USM_TRAITS@@@@SAXPEAU1@@Z
 *     ?SmStSwapStore@?$SMKM_STORE@USM_TRAITS@@@@SAJPEAU1@W4_SM_STORE_SWAP_OPERATION@@@Z
 *     AlpcpExposeViewAttributeInSenderContext
 *     AlpcpForceUnlinkSecureView
 *     AlpcpPrepareViewForDelivery
 *     AlpcpRestoreWriteAccess
 *     CmpAddRemoveContainerToCLFSLog
 *     CmpAttachToRegistryProcess
 *     CmpStartCLFSLog
 *     CmSiAcquireProcessLockedPagesCharge
 *     CmSiReleaseProcessLockedPagesCharge
 *     DbgkpMarkProcessPeb
 *     DbgkQueueUserExceptionReport
 *     DbgkUserReportWorkRoutine
 *     EtwpProcessEnumCallback
 *     EtwpUpdateProcessTracingCallback
 *     EtwpWriteProcessEvent
 *     EtwTraceAppStateChange
 *     ExSweepHandleTable
 *     IopIsNotNativeDriverImage
 *     MiCopyVirtualMemory
 *     MiFlushAllPages
 *     MiGetWorkingSetInfoEx
 *     MiHotPatchAllProcesses
 *     MiInSwapSharedWorkingSetWorker
 *     MiInSwapStoreWorker
 *     MiMapImageInSystemSpace
 *     MiMapViewOfSection
 *     MiUnmapViewOfSection
 *     MmDeleteTeb
 *     MmEnumerateAddressSpaceAndReferenceImages
 *     MmFreeVirtualMemory
 *     MmIsFileMapped
 *     MmPrefetchVirtualMemory
 *     MmSecureVirtualMemoryAgainstWrites
 *     ObCloseHandleTableEntry
 *     ObpDecrementHandleCount
 *     ObpIncrementHandleCountEx
 *     PspCatchCriticalBreak
 *     PspRundownSingleProcess
 *     PspShutdownCsrProcess
 *     PspWriteTebImpersonationInfo
 *     PsQueryProcessCommandLine
 *     PsTerminateMinimalProcess
 *     SepAdtLogAuditRecord
 *     SepCleanupLUIDDeviceMapDirectory
 *     SepRmCallLsa
 *     SmHwAcceleratorPartitionMgrCleanup
 *     SmQuerySystemInformation
 *     VmpPrefetchWorker
 * Callees:
 *     KiStackAttachProcess
 */

void __stdcall KeStackAttachProcess(PRKPROCESS PROCESS, PRKAPC_STATE ApcState)
{
  KiStackAttachProcess(PROCESS, 0, (__int64)ApcState);
}
