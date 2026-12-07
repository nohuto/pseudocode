/*
 * XREFs of ObCloseHandle
 * Callers:
 *     ?SmCompressCtxCreateThread@?$SMKM_STORE_MGR@USM_TRAITS@@@@SAJPEAU_SM_COMPRESS_CONTEXT@1@PEAU1@PEAKP6AXPEAX@Z@Z
 *     ?SmStWorkerThreadStartThread@?$SMKM_STORE@USM_TRAITS@@@@SAJPEAU1@PEAXP6AX1@ZPEAPEAU_ETHREAD@@@Z
 *     CmCreateKey
 *     CmFcManagerQueryFeatureConfigurationSectionInformation
 *     CmOpenKeyForBugCheckRecovery
 *     CmpCreateRegistryRoot
 *     CmQueryFeatureConfigurationSections
 *     CompositefsBootIsEnabled
 *     DbgkCreateThread
 *     DbgkMapViewOfSection
 *     DbgkpDeleteErrorPort
 *     DbgkpFreeDebugEvent
 *     DbgkpOpenHandles
 *     DbgkPostModuleMessage
 *     DbgkpPostFakeThreadMessages
 *     DbgkSendSystemDllMessages
 *     DbgkUserReportWorkRoutine
 *     EtwpCovSampCaptureContextStart
 *     ExGetNextProcess
 *     ExpDeleteWorkerFactory
 *     ExpWatchProductTypeWork
 *     ExpWorkerFactoryCreateThread
 *     ExShutdownSystem
 *     IoConvertFileHandleToKernelHandle
 *     IoCreateController
 *     IoCreateDevice
 *     IoCreateStreamFileObjectEx2
 *     IoInitializeLiveDump
 *     IoInitSystemPreDrivers
 *     IopCreateFile
 *     IopCreateRootDirectories
 *     IopCreateUmdfDirectory
 *     IopFastQueryNetworkAttributes
 *     IopInitializeDumpPolicySettings
 *     IopInitializeOfflineCrashDump
 *     IopIsBitlockerOn
 *     IopLiveDumpInitRegistrySettings
 *     IopLiveDumpReleaseResources
 *     IopLoadDriver
 *     IopMarkBootPartition
 *     IopOpenLinkOrRenameTarget
 *     IopReadDumpRegistry
 *     IopReassignSystemRoot
 *     IopSafebootDriverLoad
 *     IopStoreSystemPartitionInformation
 *     IopUnloadDriver
 *     IoSetInformation
 *     KasanInitSystem
 *     KcsanInitSystem
 *     MiApplyImageHotPatchRequest
 *     MiCreateMemoryEvent
 *     MiCreatePagingFile
 *     MiCreatePatchSectionRequest
 *     MiCreateSectionForDriver
 *     MiDeletePagefile
 *     MiDeletePartitionResources
 *     MiForceCrashForInvalidAccess
 *     MiInitSystem
 *     MiInsertNewZeroThread
 *     MiInsertPageFileInList
 *     MiLoadHotPatch
 *     MiLoadHotPatchForUserSid
 *     MiOpenHotPatchFile
 *     MiSectionInitialization
 *     MiZeroPageThread
 *     MmManagePartitionGetMemoryEvents
 *     MmStoreRegister
 *     MmZeroPageFileAtShutdown
 *     NtCopyFileChunk
 *     NtCreateCpuPartition
 *     NtCreateIoRing
 *     NtCreateLowBoxToken
 *     NtCreateUserProcess
 *     NtCreateWorkerFactory
 *     NtOpenPartition
 *     NtQueryAttributesFile
 *     NtQueryFullAttributesFile
 *     NtQueryInformationProcess
 *     NtQueryInformationToken
 *     NtSetInformationFile
 *     NtSetInformationProcess
 *     ObpDeleteDeviceMap
 *     PfSetSuperfetchInformation
 *     PfTStart
 *     PiCMOpenClassKey
 *     PiCMOpenDeviceInterfaceKey
 *     PiCMOpenDeviceKey
 *     PiCMOpenObjectKey
 *     PopEtEnergyTrackerQueryDxgProcessEnergyValues
 *     PsBootPhaseComplete
 *     PsCheckProcessFileSigningLevel
 *     PsCreateCpuPartition
 *     PsCreatePartition
 *     PsDispatchIumService
 *     PspAllocateProcess
 *     PspCombineSecurityDomains
 *     PspCreatePartitionSystemProcess
 *     PspDeleteCreateProcessContext
 *     PspDereferenceSessionFinal
 *     PspExitThread
 *     PspInitPhase0
 *     PspInsertThread
 *     PspLocateSystemDll
 *     PspOneDirectionSecurityDomainCombine
 *     PspTeardownPartition
 *     PspUpdateCreateInfo
 *     SecureDump_ReadRegistry
 *     SepCreateAppContainerToken
 *     SmGetRegistrationInfo
 *     SmKmStoreHelperStart
 *     TtmCleanupCurrentSession
 *     VrpPreLoadKey
 * Callees:
 *     ObpCloseHandle
 *     ObpIsKernelHandle
 *     VfCheckUserHandle
 */

NTSTATUS __stdcall ObCloseHandle(HANDLE Handle, KPROCESSOR_MODE PreviousMode)
{
  ULONG_PTR v5; // rcx

  if ( (MmVerifierData & 0x100) != 0 && !PreviousMode && !ObpIsKernelHandle((__int64)Handle, 0) )
  {
    VfCheckUserHandle(v5);
  }
  return ObpCloseHandle((signed __int64)Handle, PreviousMode);
}
