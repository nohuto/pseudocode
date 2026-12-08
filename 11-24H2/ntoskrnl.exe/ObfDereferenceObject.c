/*
 * XREFs of ObfDereferenceObject
 * Callers:
 *     ?PspQueryWobTicketPriority@@YAJPEAXDKPEAK@Z
 *     ?PspQueryWobTicketQos@@YAJPEAXDKPEAK@Z
 *     AlpcConnectionDestroyProcedure
 *     AlpcCreateSecurityContext
 *     AlpciDestroyDeferredMessageContext
 *     AlpcMessageCleanupProcedure
 *     AlpcpAcceptConnectPort
 *     AlpcpAssociateIoCompletionPort
 *     AlpcpCancelMessage
 *     AlpcpCaptureWorkOnBehalfAttribute
 *     AlpcpClearOwnerPortMessage
 *     AlpcpCompleteDispatchMessage
 *     AlpcpConnectPort
 *     AlpcpCreateClientPort
 *     AlpcpCreateConnectionPort
 *     AlpcpDeletePort
 *     AlpcpDisconnectPort
 *     AlpcpDispatchCloseMessage
 *     AlpcpDispatchConnectionRequest
 *     AlpcpDispatchNewMessage
 *     AlpcpDispatchReplyToPort
 *     AlpcpDispatchReplyToWaitingThread
 *     AlpcpExposeHandleAttribute
 *     AlpcpFlushMessagesPort
 *     AlpcpImpersonateMessage
 *     AlpcpMapLegacyPortRemoteView
 *     AlpcpMapLegacyPortView
 *     AlpcpPortQueryConnectedSidInfo
 *     AlpcpPortQueryServerInfo
 *     AlpcpPortQueryServerSessionInfo
 *     AlpcpProcessSynchronousRequest
 *     AlpcpQueryRemoteView
 *     AlpcpReceiveLegacyMessage
 *     AlpcpReferenceAndLockTargetPortsAndCommunicationInfo
 *     AlpcpReferenceMessageByWaitingThread
 *     AlpcpSignalAndWait
 *     AlpcpUnlockAndDereferenceTargetPortsAndCommunicationInfo
 *     AlpcReserveDestroyProcedure
 *     AlpcSectionDeleteProcedure
 *     AlpcSectionDestroyProcedure
 *     AlpcSecurityDestroyProcedure
 *     AlpcViewDestroyProcedure
 *     BuildQueryDirectoryIrp
 *     CmConvertHandleToKernelHandle
 *     CmCreateKey
 *     CmFcManagerUpdateFeatureUsageSubscriptions
 *     CmFcpCleanupSectionState
 *     CMFSystemThreadRoutine
 *     CMFUnmapModules
 *     CmKeyBodyRemapToVirtual
 *     CmKeyBodyRemapToVirtualForEnum
 *     CmKeyBodyReplicateToVirtual
 *     CmLoadAppKey
 *     CmLoadDifferencingKey
 *     CmLoadKey
 *     CmNotifyRunDown
 *     CmObReferenceObjectByHandle
 *     CmObReferenceObjectByName
 *     CmOpenKey
 *     CmOpenKeyForBugCheckRecovery
 *     CmpAbortRollbackPacket
 *     CmpAddEnlistmentToRollbackPacket
 *     CmpAddUoWToRollbackPacket
 *     CmpCheckExeOwnerForPca
 *     CmpCleanupRollbackPacket
 *     CmpCreateKeyBody
 *     CmpCreateRegistryProcessToken
 *     CmpDeleteKeyObject
 *     CmpDoAccessCheckOnKCB
 *     CmpDoFileWrite
 *     CmpDoParseKey
 *     CmpDoReOpenTransKey
 *     CmpFileFlushAndPurge
 *     CmpFreeSiloContextCallback
 *     CmpGetVolumeClusterSize
 *     CmpHiveCachePnpNotificationCallback
 *     CmpHiveCacheSubscribePnpNotifications
 *     CmpInitCmRM
 *     CmpInitializeRegistryProcess
 *     CmpIsThisSameFile
 *     CmpLinkHiveToMaster
 *     CmpMarkCurrentProfileDirty
 *     CmpPerformUnloadKey
 *     CmpPostApc
 *     CmpPostApcRunDown
 *     CmpQueryNameString
 *     CmpResolveHiveLoadConflict
 *     CmpRollbackTransactionArray
 *     CmpSaveBootControlSet
 *     CmpSignalDeferredPosts
 *     CmpSignalUnloadEventArrayForHive
 *     CmpStartSiloRegistryNamespace
 *     CmpTransDereferenceTransaction
 *     CmpTransReferenceTransaction
 *     CmpVolumeContextCleanup
 *     CmpVolumeManagerGetContextForFile
 *     CmQueryKey
 *     CmRmFinalizeRecovery
 *     CmSaveKeyToBuffer
 *     CmSetValueKey
 *     CmUnloadKey
 *     CmUnRegisterCallback
 *     DbgkCaptureLiveDump
 *     DbgkClearProcessDebugObject
 *     DbgkCopyProcessDebugPort
 *     DbgkCreateThread
 *     DbgkForwardException
 *     DbgkOpenProcessDebugPort
 *     DbgkpCloseObject
 *     DbgkpWerCleanupContext
 *     DbgkpWerInitializeDeferredLiveDump
 *     DbgkQueueUserExceptionReport
 *     DbgkUserReportWorkRoutine
 *     EmClientRuleDeregisterNotification
 *     EmProviderDeregister
 *     EtwExitProcess
 *     EtwpAcquireTokenAccessInformation
 *     EtwpAddNotificationEvent
 *     EtwpCoverageEnsureContext
 *     EtwpCoverageSamplerCleanup
 *     EtwpCoverageSamplerSetBloomFilter
 *     EtwpCoverageSamplerStop
 *     EtwpCovSampProcessCleanup
 *     EtwpDeleteRealTimeConnectionObject
 *     EtwpDisassociateConsumer
 *     EtwpEnableGuid
 *     EtwpEnumerateAddressSpace
 *     EtwpNotifyGuid
 *     EtwpPsProvTraceProcess
 *     EtwpQueryCoverageSamplerInformation
 *     EtwpQuerySessionDemuxObject
 *     EtwpRealtimeConnect
 *     EtwpRealtimeDisconnectAllConsumers
 *     EtwpRealtimeDisconnectConsumerByHandle
 *     EtwpReceiveReplyDataBlock
 *     EtwpRegisterPrivateSession
 *     EtwpRegisterUMProvider
 *     EtwpReleaseQueueEntry
 *     EtwpSendReplyDataBlock
 *     EtwpSetCoverageSamplerInformation
 *     EtwpSetProviderTraitsUm
 *     EtwpShutdownConsumers
 *     EtwpStopTrace
 *     EtwpTrackProviderBinary
 *     EtwpUseDescriptorTypeUm
 *     ExpAcquirePrmInterface
 *     ExpAssignPasid
 *     ExpCreateWorkerThread
 *     ExpGetGlobalLocaleSection
 *     ExpQueryCodeIntegrityCertificateInfo
 *     ExpQueryElamCertInfo
 *     ExpQueryPrmInterface
 *     ExpQuerySystemInformation
 *     ExpRaiseHardError
 *     ExpRegisterFirmwareTableInformationHandler
 *     ExpSnapShotHandleTables
 *     ExpWnfDeleteProcessContext
 *     ExShutdownSystem
 *     ExSwapinWorkerThreads
 *     FsRtlAcquireFileExclusiveCommon
 *     FsRtlAcquireFileForCcFlushEx
 *     FsRtlNotifyVolumeEventEx
 *     FsRtlpOpBatchBreakClosePending
 *     FsRtlpOplockGetThreadIntegrityLevel
 *     FsRtlReleaseFile
 *     FsRtlReleaseFileForCcFlush
 *     FsRtlWaitForSmssEvent
 *     HalGetAdapterV2
 *     HalGetAdapterV3
 *     HalpAcquirePccInterface
 *     HalpArmAcpiWakeAlarm
 *     HalpDmaAllocateChildAdapterV2
 *     HalpDmaAllocateChildAdapterV3
 *     HalpDynamicDeviceInterfaceNotification
 *     HalpQueryAcpiRealTimeClock
 *     HalpQueryAcpiWakeAlarmSystemPowerState
 *     HalpQueryPccInterface
 *     HalpSetAcpiRealTimeClock
 *     IoAttachDevice
 *     IoConvertFileHandleToKernelHandle
 *     IoCreateDevice
 *     IoCreateDriver
 *     IoCreateNotificationEvent
 *     IoCreateStreamFileObjectEx2
 *     IoCreateSynchronizationEvent
 *     IoCreateSystemThread
 *     IoDeleteDriver
 *     IoEnumerateEnvironmentVariablesEx
 *     IoGetEnvironmentVariableEx
 *     IopAllocateIrpCleanup
 *     IopCallDriverReinitializationRoutines
 *     IopCreateFile
 *     IopCreatePassiveInterruptRealtimeThreads
 *     IopDeleteDevice
 *     IopDeleteFile
 *     IopDeleteIoRing
 *     IopDestroyDeviceNode
 *     IopErrorLogThread
 *     IopExceptionCleanupEx
 *     IopFilterResourceRequirementsCall
 *     IopFlushBuffersFile
 *     IopFreeMiniCompletionPacket
 *     IopFreePoDeviceNotifyListHead
 *     IopGetFileInformation
 *     IopGetLegacyVetoListDrivers
 *     IopGetNumaNodeInformation
 *     IopGetRootDevices
 *     IopGetSessionIdFromSymbolicName
 *     IopGetSetSecurityObject
 *     IopInitializeCrashDump
 *     IopInitializeDeviceInstanceKey
 *     IopInvalidateVolumesForDevice
 *     IopIoRingDispatchCancel
 *     IopIoRingDispatchWrite
 *     IopLoadDriver
 *     IopLoadUnloadDriver
 *     IopMountVolume
 *     IopOpenLinkOrRenameTarget
 *     IopParseDevice
 *     IopQueryNameInternal
 *     IopQueryXxxInformation
 *     IopReadFile
 *     IopRemoveDevice
 *     IopRetrieveTransactionParameters
 *     IopRetrieveTransactionParametersFromOpenPacket
 *     IopSendMessageToTrackService
 *     IopSetDeviceSecurityDescriptors
 *     IopSetEaOrQuotaInformationFile
 *     IopShutdownBaseFileSystems
 *     IopThreadStart
 *     IopTrackLink
 *     IopUnloadDriver
 *     IopValidateJunctionTarget
 *     IopWriteFile
 *     IopXxxControlFile
 *     IoQueryEnvironmentVariableInfoEx
 *     IoRegisterBootDriverReinitialization
 *     IoRegisterContainerNotification
 *     IoRegisterDriverReinitialization
 *     IoRegisterPlugPlayNotification
 *     IoReportDetectedDevice
 *     IoSetEnvironmentVariableEx
 *     IoSetInformation
 *     IoShutdownSystem
 *     IoUnregisterContainerNotification
 *     IoUnregisterFsRegistrationChange
 *     IoUnregisterShutdownNotification
 *     IoVolumeDeviceNameToGuidPath
 *     IoVolumeDeviceToDosName
 *     IovpUnloadDriver
 *     IovUnloadDrivers
 *     IoWMIDeviceObjectToInstanceName
 *     IoWMIHandleToInstanceName
 *     KeRegisterProcessorChangeCallback
 *     KiFilterFiberContext
 *     KiLogUserCetSetContextIpValidationFailureWorker
 *     KseDriverUnloadImage
 *     KsepSdbMapToMemory
 *     KsepSdbUnmapFromMemory
 *     MiCreateSectionCommon
 *     MiFindProcessImageHotPatchRecord
 *     MiInitializeVsmEnclave
 *     MmCreateSectionEx
 *     NtAcquireCrossVmMutant
 *     NtAdjustGroupsToken
 *     NtAdjustPrivilegesToken
 *     NtAlertMultipleThreadByThreadId
 *     NtAlertThreadByThreadIdEx
 *     NtAlpcCancelMessage
 *     NtAlpcCreatePortSection
 *     NtAlpcCreateResourceReserve
 *     NtAlpcCreateSectionView
 *     NtAlpcCreateSecurityContext
 *     NtAlpcDeletePortSection
 *     NtAlpcDeleteResourceReserve
 *     NtAlpcDeleteSectionView
 *     NtAlpcDeleteSecurityContext
 *     NtAlpcDisconnectPort
 *     NtAlpcImpersonateClientContainerOfPort
 *     NtAlpcImpersonateClientOfPort
 *     NtAlpcOpenSenderProcess
 *     NtAlpcOpenSenderThread
 *     NtAlpcQueryInformation
 *     NtAlpcQueryInformationMessage
 *     NtAlpcRevokeSecurityContext
 *     NtAlpcSendWaitReceivePort
 *     NtAlpcSetInformation
 *     NtApphelpCacheControl
 *     NtAssignProcessToJobObject
 *     NtCancelIoFile
 *     NtCancelIoFileEx
 *     NtCancelSynchronousIoFile
 *     NtClearEvent
 *     NtCommitRegistryTransaction
 *     NtCompactKeys
 *     NtCompareObjects
 *     NtCompareTokens
 *     NtCompressKey
 *     NtCopyFileChunk
 *     NtCreateCpuPartition
 *     NtCreateIoRing
 *     NtCreateJobObject
 *     NtCreateLowBoxToken
 *     NtCreatePrivateNamespace
 *     NtCreateRegistryTransaction
 *     NtCreateUserProcess
 *     NtCreateWorkerFactory
 *     NtDebugActiveProcess
 *     NtDebugContinue
 *     NtDeleteKey
 *     NtDeletePrivateNamespace
 *     NtDeleteValueKey
 *     NtDuplicateToken
 *     NtEnumerateKey
 *     NtEnumerateValueKey
 *     NtFilterToken
 *     NtFlushKey
 *     NtGetCachedSigningLevel
 *     NtGetContextThread
 *     NtGetDevicePowerState
 *     NtGetNlsSectionPtr
 *     NtImpersonateAnonymousToken
 *     NtImpersonateThread
 *     NtInitializeNlsFiles
 *     NtIsProcessInJob
 *     NtLoadEnclaveData
 *     NtLockFile
 *     NtLockProductActivationKeys
 *     NtLockRegistryKey
 *     NtMakePermanentObject
 *     NtMakeTemporaryObject
 *     NtNotifyChangeDirectoryFileEx
 *     NtNotifyChangeMultipleKeys
 *     NtNotifyChangeSession
 *     NtOpenObjectAuditAlarm
 *     NtOpenPrivateNamespace
 *     NtOpenProcessTokenEx
 *     NtOpenThreadTokenEx
 *     NtPrivilegeCheck
 *     NtPrivilegedServiceAuditAlarm
 *     NtPrivilegeObjectAuditAlarm
 *     NtPulseEvent
 *     NtQueryDirectoryObject
 *     NtQueryEaFile
 *     NtQueryEvent
 *     NtQueryInformationFile
 *     NtQueryInformationPort
 *     NtQueryInformationProcess
 *     NtQueryInformationThread
 *     NtQueryInformationToken
 *     NtQueryIoCompletion
 *     NtQueryKey
 *     NtQueryMultipleValueKey
 *     NtQueryMutant
 *     NtQueryObject
 *     NtQueryOpenSubKeys
 *     NtQueryOpenSubKeysEx
 *     NtQueryQuotaInformationFile
 *     NtQuerySecurityObject
 *     NtQuerySemaphore
 *     NtQuerySymbolicLinkObject
 *     NtQueryTimer
 *     NtQueryValueKey
 *     NtQueryVolumeInformationFile
 *     NtQueueApcThreadEx2
 *     NtRegisterThreadTerminatePort
 *     NtReleaseKeyedEvent
 *     NtReleaseMutant
 *     NtReleaseSemaphore
 *     NtRemoveIoCompletion
 *     NtRemoveIoCompletionEx
 *     NtRemoveProcessDebug
 *     NtRenameKey
 *     NtReplaceKey
 *     NtReplyPort
 *     NtReplyWaitReceivePortEx
 *     NtReplyWaitReplyPort
 *     NtRequestPort
 *     NtRequestWaitReplyPort
 *     NtResetEvent
 *     NtRestoreKey
 *     NtRollbackRegistryTransaction
 *     NtSaveKeyEx
 *     NtSaveMergedKeys
 *     NtSecureConnectPort
 *     NtSetContextThread
 *     NtSetEaFile
 *     NtSetEventBoostPriority
 *     NtSetEventEx
 *     NtSetInformationDebugObject
 *     NtSetInformationIoRing
 *     NtSetInformationKey
 *     NtSetInformationObject
 *     NtSetInformationProcess
 *     NtSetInformationSymbolicLink
 *     NtSetInformationThread
 *     NtSetInformationToken
 *     NtSetIoCompletion
 *     NtSetIoCompletionEx
 *     NtSetSecurityObject
 *     NtSetSystemInformation
 *     NtSetValueKey
 *     NtSetVolumeInformationFile
 *     NtSetWnfProcessNotificationEvent
 *     NtStartProfile
 *     NtStopProfile
 *     NtTerminateJobObject
 *     NtUnlockFile
 *     NtWaitForDebugEvent
 *     NtWaitForKeyedEvent
 *     NtWaitForWorkViaWorkerFactory
 *     NtWriteFile
 *     ObCreateObjectTypeEx
 *     ObCreateSiloRootDirectory
 *     ObCreateSymbolicLink
 *     ObInheritObjectHandle
 *     ObInitServerSilo
 *     ObInsertObjectEx
 *     ObOpenObjectByNameEx
 *     ObpCreateDirectoryObject
 *     ObpCreateHandle
 *     ObpCreateSymbolicLinkName
 *     ObpDeleteDeviceMap
 *     ObpDestroyTypeArray
 *     ObpInsertOrLocateNamedObject
 *     ObpLookupObjectName
 *     ObpParseSymbolicLinkEx
 *     ObpRemoveNamespaceFromTable
 *     ObpSetCurrentProcessDeviceMap
 *     ObpSetDeviceMap
 *     ObQueryNameStringMode
 *     ObShutdownSystem
 *     PerfLogImageUnload
 *     PfGenerateTrace
 *     PfpPrefetchRequest
 *     PfSnAsyncContextCleanup
 *     PfSnCleanupPrefetchHeader
 *     PfSnCleanupPrefetchSectionInfo
 *     PfSnGetSectionObject
 *     PfSnPopulateReadList
 *     PfTCleanup
 *     PiCMCreateDevice
 *     PiCMDuplicateRegistryHandle
 *     PiCMOpenObjectKey
 *     PiDcHandleCustomDeviceEvent
 *     PiDcResetChildDeviceContainerCallback
 *     PiDrvDbQuerySystemPathWin32
 *     PiGetDefaultMessageString
 *     PiIrpQueryRemoveDevice
 *     PiPagePathSetState
 *     PipCallDriverAddDevice
 *     PipCallDriverAddDeviceQueryRoutine
 *     PiPnpRtlCmActionCallback
 *     PipProcessDevNodeTree
 *     PipProcessEnumeratedChildDevice
 *     PiProcessReenumeration
 *     PipSendQueryRemoveIrpAndCheckOpenHandles
 *     PipSetDevNodeStateFlags
 *     PiQueryPowerRelations
 *     PiSwCloseDevice
 *     PiSwCompleteCreate
 *     PiSwGetChildPdo
 *     PiSwIrpCleanup
 *     PiSwIrpStartCreateWorker
 *     PiSwPdoAssociationFree
 *     PiSwProcessRemove
 *     PiUEventGetDeviceInstanceIdFromUserHandle
 *     PiUEventGetDmObjectFromUserHandle
 *     PnpDereferenceNotify
 *     PnpDriverLoadingFailed
 *     PnpFreeVetoInformation
 *     PnpOrphanNotification
 *     PnpProcessCompletedEject
 *     PnpProcessDeferredRegistrations
 *     PnpProcessRelation
 *     PnpSurpriseRemoveLockedDeviceNode
 *     PnpUnlinkDeviceRemovalRelations
 *     PoDeletePowerRequest
 *     PoDelistPowerStateTransitionBlocker
 *     PopBootStatAccessCheck
 *     PopDirectedDripsIsPnpSoftwareDeviceNode
 *     PopDisableCoolingExtension
 *     PopEtEnergyTrackerCreate
 *     PopHandleCancelQueryRemove
 *     PopInitSystemSleeperThread
 *     PopManageTransitionRecordRequest
 *     PopPolicyDeviceHandleWakeAlarmNotification
 *     PopRegisterCoolingExtensionProtection
 *     PopRegisterTargetDeviceProtection
 *     PopTransitionSystemPowerStateEx
 *     PsAssignImpersonationToken
 *     PsCheckProcessFileSigningLevel
 *     PsCreateCpuPartition
 *     PsCreateMinimalProcess
 *     PsDereferenceImpersonationToken
 *     PsDereferencePrimaryToken
 *     PsDisableImpersonation
 *     PsFreeSiloContextSlot
 *     PsImpersonateClient
 *     PsIsProcessAppContainer
 *     PsLookupProcessByProcessId
 *     PsLookupProcessThreadByCid
 *     PsLookupThreadByThreadId
 *     PsOpenProcess
 *     PsOpenThread
 *     PspAllocatePartition
 *     PspAllocateProcess
 *     PspAllocateThread
 *     PspApiSetCopyToSystemSpace
 *     PspAssignPrimaryToken
 *     PspBuildCreateProcessContext
 *     PspCallProcessNotifyRoutines
 *     PspCompleteHardDereferenceSiloDeferred
 *     PspCompleteServerSiloShutdownDeferred
 *     PspCreatePartitionSystemProcess
 *     PspCreatePicoThread
 *     PspCreateProcess
 *     PspCreateThread
 *     PspDeleteCreateProcessContext
 *     PspDeleteServerSiloGlobals
 *     PspDisablePrimaryTokenExchange
 *     PspEnforceLimitsJobPostCallback
 *     PspExitProcess
 *     PspExitThread
 *     PspFreezeProcessWorker
 *     PspInsertProcess
 *     PspInsertThread
 *     PspIoMiniPacketCallbackRoutine
 *     PspOneDirectionSecurityDomainCombine
 *     PspPostFreezeOperationWorker
 *     PspProcessDelete
 *     PspRundownSingleProcess
 *     PspSchedulerSharedDataRegionCreate
 *     PspSiloInitializeUserSharedData
 *     PspStorageEmptyArray
 *     PspStorageRemoveObject
 *     PspStorageReplaceObject
 *     PspTeardownPartition
 *     PspThreadDelete
 *     PspThreadFromTicket
 *     PspUserApcReserveRundownRoutine
 *     PspWin32kProcessFreezeNotify
 *     PsRestoreImpersonation
 *     PsShutdownSystem
 *     RawDeleteVcb
 *     RawMountVolume
 *     RawUnload
 *     SeAuditHandleCreation
 *     SeAuditProcessCreation
 *     SeAuditProcessExit
 *     SeCopyClientToken
 *     SeCreateAccessStateFromSubjectContext
 *     SeDeassignPrimaryToken
 *     SeDuplicateTokenAndAddOriginClaim
 *     SeDuplicateTokenWithPredictedClaims
 *     SeExchangePrimaryToken
 *     SeGetLogonSessionToken
 *     SepAccessCheckAndAuditAlarm
 *     SepCopyAnonymousTokenAndSetSilo
 *     SepCopyClientTokenAndSetSilo
 *     SepCreateClientSecurityEx
 *     SepDeReferenceLogonSession
 *     SepDuplicateToken
 *     SepFilterToken
 *     SepRmLsaConnectRequest
 *     SepRmVerifyLsaProtectionLevel
 *     SepSetTokenSessionById
 *     SepTokenDeleteMethod
 *     SepValidateReferencedCachedHandles
 *     SeSetSessionIdToken
 *     SeShutdownServerSilo
 *     SeSubProcessToken
 *     SLUpdateLicenseDataInternal
 *     SmcCacheStart
 *     SmCreateEvent
 *     SmKmFileInfoCleanup
 *     SmKmStoreFileOpenVolume
 *     SmPartitionCleanup
 *     SmProcessProcessStoreInfoRequest
 *     SmProcessStoreMemoryPriorityRequest
 *     SmpUtilsGetControlDevice
 *     SmRegistrationCtxStart
 *     sub_140A0BB48
 *     sub_140A0BF74
 *     sub_140A0C62C
 *     TtmCleanupCurrentSession
 *     TtmiCreateTerminal
 *     TtmiOpenDefaultTerminal
 *     TtmiSessionTerminalListWorker
 *     TtmpDispatchAssignDevice
 *     TtmpDispatchCreateEventQueue
 *     TtmpDispatchCreateTerminal
 *     TtmpDispatchEvacuateDevices
 *     TtmpDispatchGetTerminalEvent
 *     TtmpDispatchSetDefaultDeviceAssignment
 *     TtmpDispatchSetDisplayPowerRequest
 *     TtmpDispatchSetDisplayState
 *     TtmpDispatchSetDisplayTimeouts
 *     TtmpDispatchSetInputWakeCapability
 *     TtmpResetEvaluationTimer
 *     TtmpScheduledEvaluationWorker
 *     VfCheckUserHandle
 *     VfIrpLogDeleteDeviceLogs
 *     VfIrpLogUnlockDatabase
 *     VfIrpSendSynchronousIrp
 *     VfPnpTestStartedPdoStack
 *     VhdiMountVhdFile
 *     ViPendingCompleteAfterWait
 *     ViPendingDelayCompletion
 *     ViReleaseDmaAdapter
 *     VmCreateMemoryProcess
 *     VmMapSectionExecuteNoAcg
 *     VmpLogCreateMemoryProcess
 *     VmpPrefetchWorker
 *     VmTerminateMemoryProcess
 *     VrpHandleIoctlInitializeJobForVreg
 *     VrpPostOpenOrCreate
 *     VrpPreLoadKey
 *     VrpPreOpenOrCreate
 *     WmipForwardWmiIrp
 *     WmipGetFilePDO
 *     WmipIoControl
 *     WmipOpenBlock
 *     WmipProcessEvent
 *     WmipQueryAllData
 *     WmipQueryGuidInfo
 *     WmipQuerySetExecuteSI
 *     WmipRegisterDevice
 *     WmipTranslateFileHandle
 *     WmipTranslatePDOInstanceNames
 * Callees:
 *     ExQueueWorkItem
 *     KeAreInterruptsEnabled
 *     KeBugCheckEx
 *     KeInsertQueueDpc
 *     ObGetCurrentIrql
 *     ObpDeregisterObject
 *     ObpHandleRevocationBlockRemoveObject
 *     ObpPushStackInfo
 *     ObpRemoveObjectRoutine
 */

LONG_PTR __stdcall ObfDereferenceObject(PVOID Object)
{
  char *v1; // rdi
  signed __int64 v3; // rbx
  bool v4; // cc
  __int64 BugCheckParameter4; // rbx
  __int64 v7; // rcx
  signed __int64 v8; // rcx
  signed __int64 i; // rax

  v1 = (char *)Object - 48;
  if ( ObpTraceFlags )
  {
    ObpPushStackInfo((LIST_ENTRY *)v1, 0, 1u, 0x746C6644u);
  }
  v3 = _InterlockedExchangeAdd64((volatile signed __int64 *)v1, 0xFFFFFFFFFFFFFFFFuLL);
  v4 = v3 <= 1;
  BugCheckParameter4 = v3 - 1;
  if ( !v4 )
  {
    return BugCheckParameter4;
  }
  if ( *((_QWORD *)v1 + 1) )
  {
    KeBugCheckEx(
      0x18u,
      ObTypeIndexTable[(unsigned __int8)ObHeaderCookie ^ (unsigned __int8)v1[24] ^ (unsigned __int64)BYTE1(v1)],
      (ULONG_PTR)Object,
      1uLL,
      *((_QWORD *)v1 + 1));
  }
  if ( BugCheckParameter4 < 0 )
  {
    KeBugCheckEx(0x18u, 0LL, (ULONG_PTR)Object, 2uLL, BugCheckParameter4);
  }
  if ( KeGetCurrentThread()->SpecialApcDisable || !KeAreInterruptsEnabled() || KeGetCurrentIrql() )
  {
    _m_prefetchw(&ObpRemoveObjectList);
    v8 = ObpRemoveObjectList;
    *((_QWORD *)v1 + 1) = ObpRemoveObjectList;
    for ( i = _InterlockedCompareExchange64(&ObpRemoveObjectList, (signed __int64)v1, v8);
          i != v8;
          i = _InterlockedCompareExchange64(&ObpRemoveObjectList, (signed __int64)v1, i) )
    {
      v8 = i;
      *((_QWORD *)v1 + 1) = i;
    }
    if ( !v8 )
    {
      if ( ObGetCurrentIrql() <= 2u )
      {
        ExQueueWorkItem(&ObpRemoveObjectWorkItem, CriticalWorkQueue);
        return BugCheckParameter4;
      }
      KeInsertQueueDpc(&ObpRemoveObjectDpc, 0LL, 0LL);
    }
    return BugCheckParameter4;
  }
  if ( (v1[26] & 0x40) != 0 )
  {
    v7 = *(_QWORD *)&v1[-ObpInfoMaskToOffset[v1[26] & 0x7F]];
    if ( *(_BYTE *)(v7 + 24) )
    {
      ObpHandleRevocationBlockRemoveObject(v7);
    }
  }
  if ( ObpTraceFlags )
  {
    ObpDeregisterObject((__int64)v1);
  }
  ObpRemoveObjectRoutine((__int64)v1, 0);
  return BugCheckParameter4;
}
