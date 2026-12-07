/*
 * XREFs of ExReleaseResourceLite
 * Callers:
 *     _CmGetDeviceSoftwareKeyPath
 *     _PnpCtxCloseMachine
 *     AdtpBuildAccessesString
 *     AlpcpCheckConnectionSecurity
 *     AlpcpExposeTokenAttribute
 *     AlpcpQuerySidToken
 *     CcUnpinFileDataEx
 *     CmpAccountForLogReservation
 *     CmpCheckKeyBodyAccess
 *     CmpCheckOpenAccessOnKeyBody
 *     CmpCleanupTransactionState
 *     CmpStartRMLog
 *     CmpStopRMLog
 *     CmpTransWriteLog
 *     CmpUnlockRegistry
 *     DifExReleaseResourceLiteWrapper
 *     DrvDbAcquireDatabaseNodeBaseKey
 *     DrvDbOpenDriverDatabaseRegKey
 *     DrvDbOpenObjectRegKey
 *     DrvDbReleaseDatabaseNodeBaseKey
 *     DrvDbSetDriverDatabaseMappedProperty
 *     EtwpGetSidExtendedHeaderItem
 *     EtwQueryProcessTelemetryInfo
 *     ExpGetProcessInformation
 *     ExpGetSystemFirmwareTableInformation
 *     ExpPrmInitialization
 *     ExpRegisterFirmwareTableInformationHandler
 *     ExReleaseResourceAndLeavePriorityRegion
 *     FsRtlAcquireFileForModWriteEx
 *     FsRtlCopyRead
 *     FsRtlCopyWrite
 *     FsRtlDedupChangeUninit
 *     FsRtlMdlReadDev
 *     FsRtlpDedupChangeEventsControlCallbackV2
 *     FsRtlpDedupChangeRegisterVolume
 *     FsRtlpHeatRegisterVolume
 *     FsRtlpHeatUnregisterVolume
 *     FsRtlPrepareMdlWriteDev
 *     FsRtlpTieringHeatEventsControlCallbackV2
 *     FsRtlReleaseFile
 *     FsRtlReleaseFileForCcFlush
 *     FsRtlReleaseFileForModWrite
 *     IoCaptureLiveDump
 *     IoCheckRedirectionTrustLevel
 *     IoConfigureCrashDump
 *     IoEnumerateRegisteredFiltersList
 *     IoFillTriageDumpBuffer
 *     IoGetDeviceInterfaceAlias
 *     IoGetLegacyVetoList
 *     IoInitializeCrashDump
 *     IoLockUnlockPnpDeviceTree
 *     IoOpenDeviceInterfaceRegistryKey
 *     IoOpenDeviceRegistryKey
 *     IopBootLog
 *     IopBootLogToFile
 *     IopCopyBootLogRegistryToFile
 *     IopCreateSecurityCheck
 *     IopDeviceInterfaceFilterCallback
 *     IopDoDeferredSetInterfaceState
 *     IopGetDeviceInterfaces
 *     IopGetRootDevices
 *     IopGetSetSecurityObject
 *     IopInitCrashDumpRegCallback
 *     IopInitializeBootLogging
 *     IopInvalidateVolumesForDevice
 *     IopLoadDriver
 *     IopMountVolume
 *     IopParseDevice
 *     IopQueryInterfaceRecurseUp
 *     IopRegisterDeviceInterface
 *     IopReleaseDeviceResources
 *     IopSetDeviceSecurityDescriptor
 *     IopWriteAllocatedResourcesToRegistry
 *     IoRegisterFileSystem
 *     IoRegisterFsRegistrationChangeMountAware
 *     IoRegisterPlugPlayNotification
 *     IoReportDetectedDevice
 *     IoReportRootDevice
 *     IoSetDeferredLiveDumpFileHandle
 *     IoSetDeviceInterfaceState
 *     IoUnregisterFileSystem
 *     IoUnregisterFsRegistrationChange
 *     IoUpdateDumpPhysicalRanges
 *     KeCapturePersistentThreadState
 *     MiReleaseLoadLock
 *     NtAdjustGroupsToken
 *     NtAdjustPrivilegesToken
 *     NtCreateLowBoxToken
 *     NtCreateTimer
 *     NtDuplicateToken
 *     NtFlushInstallUILanguage
 *     NtGetMUIRegistryInfo
 *     NtMapCMFModule
 *     NtQueryInformationToken
 *     NtQuerySecurityAttributesToken
 *     NtSetInformationJobObject
 *     NtSetInformationThread
 *     NtSetInformationToken
 *     ObCheckObjectAccess
 *     ObpCreateHandle
 *     ObpGrantAccess
 *     PfSnCheckActionsNeeded
 *     PfSnPrefetchCacheEntryUpdate
 *     PiCMCreateDevice
 *     PiCMDeleteDeviceWorker
 *     PiCMGenerateDeviceInstance
 *     PiCMMandatoryFilterCallback
 *     PiCMUnregisterDeviceInterface
 *     PiCMValidateDeviceInstance
 *     PiControlGetDeviceInterfaceEnabled
 *     PiControlGetPropertyData
 *     PiCreateDeviceInstanceKey
 *     PiDcHandleCustomDeviceEvent
 *     PiDmaGuardQueueFlush
 *     PiDmaGuardQueueInsertEntry
 *     PiDmaGuardQueueRemoveEntry
 *     PiDmEnumObjectsWithCallback
 *     PiDmGetObject
 *     PiDmObjectGetCachedObjectProperty
 *     PiDmObjectManagerReleaseLock
 *     PiDqObjectManagerEnumerateAndRegisterQuery
 *     PiDqObjectManagerServiceActionQueue
 *     PiDrvDbLoadNode
 *     PiDrvDbNodeActionCallback
 *     PiDrvDbUnloadNodeWaitWorkerCallback
 *     PiDrvDbUnloadNodeWorkerCallback
 *     PiGetDeviceDepth
 *     PiGetDeviceRegistryProperty
 *     PiGetRelatedDevice
 *     PiInitializeDevice
 *     PipEnumerateCompleted
 *     PipForDeviceNodeSubtree
 *     PipGenerateContainerID
 *     PipKsrNotifyDrivers
 *     PipMakeGloballyUniqueId
 *     PiPnpRtlApplyMandatoryDeviceFilters
 *     PiPnpRtlApplyMandatoryFilters
 *     PiPnpRtlCacheObjectBaseKey
 *     PiPnpRtlEndOperation
 *     PiPnpRtlEnsureObjectCached
 *     PiPnpRtlGetCurrentOperation
 *     PiPnpRtlObjectActionCallback
 *     PiPnpRtlObjectEventWorker
 *     PiPnpRtlOperationListReleaseLock
 *     PiPnpRtlSetDeviceRegProperty
 *     PiPnpRtlSetObjectProperty
 *     PipProcessDevNodeTree
 *     PipProcessStartPhase3
 *     PipResetMatchingFilteredDevices
 *     PiProcessNewDeviceNode
 *     PiQueryAndAllocateBootResources
 *     PiQueryDeviceRelations
 *     PiQueryPowerRelations
 *     PiQueryResourceRequirements
 *     PiSwCompleteCreate
 *     PiSwFreePdoAssociationsList
 *     PiSwIrpCancelStartCreate
 *     PiSwIrpCleanup
 *     PiSwIrpGetAttributes
 *     PiSwIrpGetLifetime
 *     PiSwIrpInterfacePropertySet
 *     PiSwIrpInterfaceRegister
 *     PiSwIrpInterfaceSetState
 *     PiSwIrpPropertySet
 *     PiSwIrpSetAttributes
 *     PiSwIrpSetLifetime
 *     PiSwIrpStartCreateWorker
 *     PiSwPdoPnPDispatch
 *     PiSwProcessParentRemoveIrp
 *     PiSwProcessParentStartIrp
 *     PiSwStopDestroy
 *     PiUEventApplyAdditionalFilters
 *     PiUpdateDevicePanel
 *     PnpChainDereferenceComplete
 *     PnpDelayedRemoveWorker
 *     PnpDeleteDeviceInterfaces
 *     PnpDiagRundownRegisterCallback
 *     PnpDisableDeviceInterfaces
 *     PnpDriverLoadingFailed
 *     PnpGetDeviceInstanceRegistryValue
 *     PnpNotifyDeviceClassChange
 *     PnpNotifyHwProfileChange
 *     PnpNotifyTargetDeviceChange
 *     PnpNotifyTargetDeviceChangeNotifyEntry
 *     PnpProcessQueryRemoveAndEject
 *     PnpQueuePendingSurpriseRemoval
 *     PnpReleaseDependencyRelationsLock
 *     PnpShutdownDevices
 *     PnpSurpriseFailUnsafeDmaDevices
 *     PnpUnlinkDeviceRemovalRelations
 *     PnpUnregisterPlugPlayNotification
 *     PopDripsWatchdogCallbackWorker
 *     PopDripsWatchdogDiagnosticWorker
 *     PopDripsWatchdogStartWatchdog
 *     PopDripsWatchdogStopWatchdog
 *     PopFilterCapabilities
 *     PopPowerAggregatorEngageModernStandby
 *     PopReleaseAdaptiveLock
 *     PopReleasePolicyLock
 *     PpCheckInDriverDatabase
 *     PpDevCfgProcessDevices
 *     PpDeviceRegistration
 *     PpDevNodeLockTree
 *     PpDevNodeUnlockTree
 *     PpHotSwapGetDevnodeRemovalPolicy
 *     PpReleaseBootDDB
 *     PspAllocateAndQueryNotificationChannel
 *     PspApplyWorkingSetLimitsToProcess
 *     PspCallJobHierarchyCallbacks
 *     PspChargeJobWakeCounter
 *     PspEnforceLimitsJobPostCallback
 *     PspFreezeJobTree
 *     PspGetMemoryPartitionFromJobList
 *     PspGetNextChildJob
 *     PspInsertThread
 *     PspLockRootJobExclusive
 *     PspLockRootJobShared
 *     PspQueryJobHierarchyAccountingInformation
 *     PspSendProcessNotificationToJobChain
 *     PspSetBackgroundJobTree
 *     PspSetEnergyTrackingStateJobTree
 *     PspSetIoPriorityLimitJobTree
 *     PspSetJobIoRateControl
 *     PspSetJobMemoryPartition
 *     PspSetPagePriorityLimitJobTree
 *     PspSetProcessAffinitySafe
 *     PspSetProcessPriorityClass
 *     PspSetQuotaLimits
 *     PspUnlockJob
 *     PspUnlockJobChain
 *     PspUnlockJobConditionally
 *     PspUnlockJobsAndProcessExclusive
 *     PspValidateJobAffinityState
 *     PsSwapProcessWorkingSet
 *     RtlpAllocateHeap
 *     RtlpFreeHeap
 *     RtlpNewSecurityObject
 *     RtlpSetSecurityObject
 *     RtlpSetupExtendedBlock
 *     RtlZeroHeap
 *     SeAccessCheckByType
 *     SeExamineGlobalSacl
 *     SeExchangePrimaryToken
 *     SeFinalizeTokenAgentId
 *     SeGetProcessAntiTamperIdentity
 *     SeGetProcessAntiTamperUIPolicy
 *     SeGetTokenControlInformation
 *     SeIsTokenAssignableToProcess
 *     SeMarkLogonSessionForTerminationNotificationEx
 *     SeMaximumAuditMaskFromGlobalSacl
 *     SeOpenObjectAuditAlarmWithTransaction
 *     SepAccessCheckAndAuditAlarm
 *     SepAddTokenLogonSession
 *     SepBlockAccessForLogonSession
 *     SepCanTokenMatchAllPackageSid
 *     SepCreateAppContainerToken
 *     SepCreateLogonSessionTrack
 *     SepDeleteLogonSessionTrack
 *     SepDeleteUnreferencedLogonSessionsInSilo
 *     SepDeReferenceLogonSession
 *     SepDesktopAppxSubProcessToken
 *     SepDuplicateToken
 *     SepExamineGlobalSaclEx
 *     SepFilterCheck
 *     SepFilterToken
 *     SepGetLogonSessionAccountInfo
 *     SepGetMandatoryAccessControlList
 *     SepGetProcUniqueLuidAndIndexFromTokenEx
 *     SepIdAssignableAsGroup
 *     SepInternalQuerySecurityAttributesTokenEx
 *     SepInternalSetSecurityAttributesToken
 *     SepMakeLogonSessionsSiblings
 *     SepMandatoryAccessCheck
 *     SepMandatoryIntegrityCheck
 *     SepQueueWorkItem
 *     SepReferenceLogonSessionSilo
 *     SepReleaseOrderedReadLocks
 *     SepRemoveTokenLogonSession
 *     SepRmCallLsa
 *     SepRmCommandServerThread
 *     SepRmGlobalSaclFind
 *     SepRmGlobalSaclSetWrkr
 *     SepSetServerSiloToken
 *     SepTrustLevelCheck
 *     SepUpdateLogonSessionTrack
 *     SepValidOwnerSubjectContext
 *     SeQueryInformationToken
 *     SeQuerySecurityAttributesToken
 *     SeQueryServerSiloToken
 *     SeQuerySessionIdToken
 *     SeQuerySessionIdTokenEx
 *     SeQueryUserSidToken
 *     SeSecurityAttributePresent
 *     SeSetMandatoryPolicyToken
 *     SeSetPrivateNameSpaceToken
 *     SeSetSecurityAttributesTokenEx
 *     SeSetSessionIdToken
 *     SeSetSessionIdTokenWithLinked
 *     SeSetTokenTamperProtection
 *     SeSetVirtualizationToken
 *     SeTokenCanImpersonate
 *     SeTokenGetNoChildProcessRestricted
 *     SeTokenGetRedirectionTrustPolicy
 *     SeTokenIsNoChildProcessRestrictionEnforced
 *     SeTokenSetNoChildProcessRestricted
 *     SeTokenSetRedirectionTrustPolicy
 *     SeUnlockSubjectContext
 *     TtmCleanupCurrentSession
 *     TtmInitCurrentSession
 *     TtmiResetInactivityTimer
 *     TtmiSessionsRundown
 *     TtmNotifyConsoleUserPresent
 *     TtmNotifyDeviceArrival
 *     TtmNotifyDeviceDeparture
 *     TtmNotifyDeviceInput
 *     TtmNotifyLowPowerStateExited
 *     TtmNotifySessionDisplayBurst
 *     TtmNotifySessionDisplayRequiredChange
 *     TtmNotifySessionPowerRequestDeleted
 *     TtmNotifySessionPowerStateChange
 *     TtmNotifySessionTerminalInput
 *     TtmpAcquireSessionById
 *     TtmpAcquireSessionFromTerminalHandle
 *     TtmpCloseTerminalHandle
 *     TtmpDeleteQueue
 *     TtmpDispatchAssignDevice
 *     TtmpDispatchCreateEventQueue
 *     TtmpDispatchCreateTerminal
 *     TtmpDispatchEvacuateDevices
 *     TtmpDispatchOpenTerminal
 *     TtmpDispatchSetDefaultDeviceAssignment
 *     TtmpDispatchSetDisplayPowerRequest
 *     TtmpDispatchSetDisplayState
 *     TtmpDispatchSetDisplayTimeouts
 *     TtmpDispatchSetInputWakeCapability
 *     TtmpInitiateModernStandbyTransition
 *     TtmpInsertPowerRequestToSession
 *     TtmpReleaseQueueLock
 *     TtmpScheduledEvaluationWorker
 *     TtmpSessionPowerControl
 *     TtmpSessionWorker
 *     TtmpStartCallout
 *     TtmpTerminal0PowerSettingCallback
 *     TtmpUpdatePowerRequestAttribute
 *     TtmpWnfInactivityTimeoutCallback
 *     TtmSessionMonitorControl
 *     VslRegisterBootDrivers
 *     WmipFindSMBiosStructure
 *     WmipGetSMBiosEventlog
 *     WmipGetSMBiosTableData
 *     WmipGetSysIds
 *     WmipReleaseSmbiosLockShared
 * Callees:
 *     __security_check_cookie
 *     EtwTraceKernelEvent
 *     ExAllocatePool2
 *     ExFreePoolWithTag
 *     ExReleaseFastResource
 *     KeAcquireSpinLockRaiseToDpc
 *     KeBugCheckEx
 *     KeDisableInterrupts
 *     KeInsertQueueDpc
 *     KeWakeAddressAll
 *     KiAcquireKobjectLockSafe
 *     KiAcquireQueuedSpinLockInstrumented
 *     KiExitDispatcher
 *     KiHaltOnAddressWakeEntireList
 *     KiInsertQueueInternal
 *     KiLowerIrqlProcessIrqlFlags
 *     KiRaiseIrqlProcessIrqlFlags
 *     KiReleaseQueuedSpinLockInstrumented
 *     KiReleaseSpinLockInstrumented
 *     KiRemoveBoostThread
 *     KiRemoveSystemWorkPriorityKick
 *     KiTryUnwaitThread
 *     KxWaitForLockChainValid
 *     KxWaitForLockOwnerShip
 *     ObpDeferObjectDeletion
 *     ObpPushStackInfo
 *     RtlCaptureStackBackTrace
 *     RtlRemoveHeadCircularList
 */

void __stdcall ExReleaseResourceLite(PERESOURCE Resource)
{
  USHORT Flag; // cx
  ULONG_PTR v3; // r14
  unsigned __int8 v4; // r12
  _QWORD *v5; // rdx
  struct _KTHREAD *v6; // r8
  USHORT v7; // dx
  ULONG v8; // r13d
  ULONG v9; // r13d
  ULONG TableSize; // eax
  ERESOURCE_THREAD v11; // rdi
  char v12; // r14
  KIRQL v13; // r12
  _QWORD *v14; // r13
  signed __int64 v15; // rax
  bool v16; // cc
  signed __int64 v17; // rax
  ERESOURCE_THREAD v18; // r14
  ULONG v19; // ecx
  unsigned __int64 *v20; // rax
  ULONG v21; // edx
  ULONG v22; // eax
  volatile signed __int64 *v23; // rax
  unsigned __int8 v24; // cl
  bool v25; // di
  __int64 v26; // r8
  __int64 v27; // r10
  __int64 v28; // rcx
  struct _KPRCB *v29; // rcx
  unsigned __int32 *v30; // r8
  unsigned __int64 v31; // rdi
  int v32; // r14d
  ULONG v33; // eax
  OWNER_ENTRY *p_OwnerEntry; // rdi
  unsigned __int64 v35; // rcx
  POWNER_ENTRY v36; // rdi
  unsigned __int64 v37; // rdx
  ULONG v38; // eax
  unsigned __int64 v39; // rdi
  struct _KPRCB *v40; // r15
  struct _KTHREAD *v41; // r12
  unsigned int v42; // ecx
  signed __int64 v43; // r14
  int v44; // r8d
  _QWORD *v45; // rax
  _QWORD *v46; // rdi
  signed __int64 v47; // rax
  unsigned int m; // edx
  int v49; // r9d
  ULONG v50; // r13d
  volatile signed __int64 *v51; // rax
  unsigned __int8 v52; // cl
  bool v53; // di
  __int64 v54; // r8
  __int64 v55; // r10
  __int64 v56; // rcx
  struct _KPRCB *v57; // rcx
  unsigned __int32 *v58; // r8
  POWNER_ENTRY OwnerTable; // rdx
  OWNER_ENTRY *v60; // r8
  PVOID ExclusiveWaiters; // rcx
  _QWORD *v62; // rdx
  PVOID *v63; // rax
  unsigned __int64 v64; // rax
  unsigned __int64 *v65; // rax
  unsigned __int64 k; // rcx
  unsigned __int64 *v67; // r9
  _QWORD *v68; // rax
  _QWORD *v69; // rcx
  _QWORD *v70; // rdx
  __int64 v71; // rcx
  _QWORD *v72; // rax
  unsigned __int64 v73; // rax
  unsigned __int64 v74; // r9
  ULONG v75; // ecx
  ULONG v76; // r10d
  char v77; // al
  char v78; // r14
  unsigned int v79; // eax
  ULONG_PTR OwnerThread; // r14
  char v81; // r12
  KIRQL v82; // r13
  _QWORD *v83; // rax
  signed __int64 v84; // rax
  signed __int64 v85; // rax
  ERESOURCE_THREAD v86; // rdi
  ULONG NumberOfSharedWaiters; // ecx
  ULONG v88; // eax
  ULONG v89; // eax
  volatile signed __int64 *v90; // rax
  unsigned __int8 v91; // dl
  unsigned __int64 v92; // r14
  int v93; // r14d
  ULONG v94; // r13d
  unsigned __int64 v95; // rdi
  struct _KPRCB *v96; // r13
  struct _KTHREAD *v97; // rcx
  unsigned int v98; // r12d
  signed __int64 Object; // r14
  int v100; // r8d
  _QWORD *Pool2; // rax
  unsigned __int64 v102; // rcx
  signed __int64 v103; // rax
  unsigned int j; // edx
  int v105; // ecx
  unsigned __int64 v106; // rax
  unsigned __int64 v107; // r9
  ULONG v108; // ecx
  ULONG v109; // r10d
  volatile signed __int64 *v110; // rax
  unsigned __int8 v111; // cl
  bool v112; // di
  __int64 v113; // r8
  __int64 v114; // r10
  __int64 v115; // rcx
  struct _KPRCB *v116; // rcx
  unsigned __int32 *SchedulerAssist; // r8
  char v118; // al
  char v119; // al
  bool v120; // zf
  struct _KPRCB *v121; // r12
  unsigned __int64 *v122; // rax
  unsigned __int32 v123; // eax
  __int64 v124; // rdx
  unsigned __int32 v125; // ett
  unsigned __int64 v126; // rax
  unsigned __int64 *v127; // r13
  unsigned __int64 *i; // rax
  _DWORD *v129; // r9
  _QWORD *v130; // r13
  _QWORD *v131; // rax
  _QWORD *v132; // rdx
  __int64 v133; // rax
  _QWORD *v134; // rcx
  char v135; // cl
  char v136; // al
  struct _KPRCB *v137; // r13
  unsigned __int32 v138; // eax
  __int64 v139; // rdx
  unsigned __int32 v140; // ett
  unsigned __int32 v141; // eax
  __int64 v142; // rdx
  unsigned __int32 v143; // ett
  unsigned __int64 **v144; // rdx
  unsigned __int64 *v145; // rax
  __int128 *v146; // rax
  unsigned __int64 *SharedWaiters; // rax
  PVOID v148; // rax
  PVOID *v149; // rax
  PVOID *v150; // r13
  ULONG *p_ActiveEntries; // rdi
  struct _KTHREAD *v152; // r14
  unsigned __int8 v153; // si
  char v154; // cl
  volatile signed __int64 *v155; // rcx
  volatile signed __int64 *v156; // rcx
  unsigned __int8 CurrentIrql; // al
  struct _KTHREAD *CurrentThread; // rcx
  _QWORD *v159; // rcx
  __int64 **v160; // r14
  __int64 *v161; // rcx
  __int64 **v162; // r14
  __int64 *v163; // rcx
  __int64 v164; // rax
  __int64 v165; // rax
  _QWORD *v166; // rdx
  __int64 **v167; // r12
  __int64 *v168; // rcx
  __int64 **v169; // r12
  __int64 *v170; // rcx
  __int64 v171; // rax
  __int64 v172; // rax
  signed __int32 v173[6]; // [rsp+8h] [rbp-100h] BYREF
  __int64 v174; // [rsp+38h] [rbp-D0h]
  _DWORD *v175; // [rsp+40h] [rbp-C8h]
  ULONG ContentionCount; // [rsp+48h] [rbp-C0h]
  volatile signed __int64 *v177; // [rsp+50h] [rbp-B8h] BYREF
  KSPIN_LOCK *p_SpinLock; // [rsp+58h] [rbp-B0h]
  __int64 v179; // [rsp+60h] [rbp-A8h]
  _DWORD *v180; // [rsp+68h] [rbp-A0h]
  _QWORD *v181; // [rsp+70h] [rbp-98h]
  unsigned __int64 *v182; // [rsp+78h] [rbp-90h]
  unsigned __int64 v183; // [rsp+80h] [rbp-88h]
  struct _KPRCB *CurrentPrcb; // [rsp+88h] [rbp-80h]
  unsigned __int64 v185; // [rsp+90h] [rbp-78h]
  unsigned __int64 *v186; // [rsp+98h] [rbp-70h]
  unsigned __int64 *v187; // [rsp+A0h] [rbp-68h]
  unsigned __int64 *v188; // [rsp+A8h] [rbp-60h]
  __int128 v189; // [rsp+B0h] [rbp-58h] BYREF
  __int128 v190; // [rsp+C0h] [rbp-48h]
  __int128 v191; // [rsp+D0h] [rbp-38h]
  __int128 v192; // [rsp+E0h] [rbp-28h] BYREF
  __int128 v193; // [rsp+F0h] [rbp-18h]
  __int128 v194; // [rsp+100h] [rbp-8h]
  _QWORD v195[2]; // [rsp+110h] [rbp+8h] BYREF
  __int64 retaddr; // [rsp+150h] [rbp+48h]

  Flag = Resource->Flag;
  if ( (Flag & 0x41) == 1 )
  {
    KeBugCheckEx(0x1C6u, 0xFuLL, (ULONG_PTR)Resource, 0LL, 0LL);
  }
  if ( (Flag & 1) != 0 )
  {
    CurrentIrql = KeGetCurrentIrql();
    CurrentThread = KeGetCurrentThread();
    if ( CurrentIrql > 2u )
    {
      KeBugCheckEx(0x1C6u, 0LL, CurrentIrql, 2uLL, 0LL);
    }
    if ( !CurrentIrql && (CurrentThread->MiscFlags & 0x400) == 0 && !CurrentThread->WaitBlock[3].SpareLong )
    {
      KeBugCheckEx(0x1C6u, 7uLL, 0LL, 0LL, 0LL);
    }
    v152 = KeGetCurrentThread();
    v153 = KeGetCurrentIrql();
    __writecr8(2uLL);
    if ( KiIrqlFlags )
    {
      KiRaiseIrqlProcessIrqlFlags(v153, 2);
    }
    if ( ((__int64)Resource->SystemResourcesList.Flink & 1) != 0 && Resource->Reserved2 == v152 )
    {
      p_ActiveEntries = &Resource->ActiveEntries;
LABEL_317:
      if ( p_ActiveEntries )
      {
        v77 = *((_BYTE *)p_ActiveEntries + 37);
        if ( (v77 & 2) != 0 )
        {
          v78 = 0;
        }
        else
        {
          v78 = 1;
          *((_BYTE *)p_ActiveEntries + 37) = v77 & 0xFE;
        }
        if ( KiIrqlFlags )
        {
          KiLowerIrqlProcessIrqlFlags(KeGetCurrentIrql(), v153);
        }
        __writecr8(v153);
        ExReleaseFastResource((ULONG_PTR)Resource, (__int64 *)p_ActiveEntries);
        if ( v78 )
        {
          ExFreePoolWithTag(p_ActiveEntries, 0);
        }
        return;
      }
    }
    else
    {
      for ( p_ActiveEntries = (ULONG *)v152[1].WaitBlock[3].SparePtr;
            p_ActiveEntries != (ULONG *)&v152[1].LastXStateSaveDebugInfo;
            p_ActiveEntries = *(ULONG **)p_ActiveEntries )
      {
        v154 = *((_BYTE *)p_ActiveEntries + 37);
        if ( (v154 & 2) == 0 && *((PERESOURCE *)p_ActiveEntries + 3) == Resource && (v154 & 1) != 0 )
        {
          goto LABEL_317;
        }
      }
    }
    KeBugCheckEx(0xE3u, (ULONG_PTR)Resource, (ULONG_PTR)v152, 0LL, 0LL);
  }
  v3 = (ULONG_PTR)KeGetCurrentThread();
  v179 = 0LL;
  p_SpinLock = &Resource->SpinLock;
  v177 = 0LL;
  v4 = KeGetCurrentIrql();
  __writecr8(2uLL);
  if ( KiIrqlFlags )
  {
    KiRaiseIrqlProcessIrqlFlags(v4, 2);
  }
  LOBYTE(v179) = v4;
  if ( (BYTE6(PerfGlobalGroupMask) & 0x21) == 0 || PopHibernateInProgress )
  {
    v5 = (_QWORD *)_InterlockedExchange64((volatile __int64 *)&Resource->SpinLock, (__int64)&v177);
    if ( v5 )
    {
      KxWaitForLockOwnerShip((__int64)&v177, v5);
    }
  }
  else
  {
    KiAcquireQueuedSpinLockInstrumented((__int64)&v177, (volatile __int64 *)&Resource->SpinLock);
  }
  v6 = KeGetCurrentThread();
  v7 = Resource->Flag;
  if ( ((v7 & 1) != 0 || ExpResourceEnforceOwnerTransfer) && (v3 & 3) != 3 && (struct _KTHREAD *)v3 != v6 )
  {
    KeBugCheckEx(0x16Eu, (ULONG_PTR)Resource, (ULONG_PTR)v6, v3, 0LL);
  }
  if ( (v7 & 0x80u) == 0 )
  {
    v188 = 0LL;
    LODWORD(v182) = DWORD1(PerfGlobalGroupMask) & 0x20000;
    if ( (v3 & 3) != 0 )
    {
      v33 = 0;
    }
    else
    {
      v33 = *(unsigned __int8 *)(v3 + 1120);
    }
    p_OwnerEntry = &Resource->OwnerEntry;
    if ( Resource->OwnerEntry.OwnerThread == v3 )
    {
      goto LABEL_147;
    }
    v35 = Resource->OwnerEntry.OwnerThread != 0;
    if ( v33 )
    {
      OwnerTable = Resource->OwnerTable;
      if ( OwnerTable )
      {
        if ( v33 < OwnerTable->TableSize )
        {
          p_OwnerEntry = &OwnerTable[v33];
          if ( p_OwnerEntry->OwnerThread == v3 )
          {
            goto LABEL_147;
          }
        }
      }
    }
    v36 = Resource->OwnerTable;
    v37 = Resource->ActiveEntries + (unsigned __int64)Resource->NumberOfSharedWaiters;
    if ( v36 )
    {
      v60 = &v36[v36->TableSize];
      p_OwnerEntry = v36 + 1;
      if ( v35 < v37 )
      {
        while ( p_OwnerEntry->OwnerThread != v3 )
        {
          if ( !p_OwnerEntry->OwnerThread || (++v35, v35 != v37) )
          {
            if ( ++p_OwnerEntry != v60 )
            {
              continue;
            }
          }
          goto LABEL_114;
        }
        KeGetCurrentThread()->ResourceIndex = (__int64)(unsigned int)((_DWORD)p_OwnerEntry
                                                                    - LODWORD(Resource->OwnerTable)) >> 4;
LABEL_147:
        v79 = p_OwnerEntry->TableSize & 7 | (8 * (p_OwnerEntry->TableSize >> 3) - 8);
        p_OwnerEntry->TableSize = v79;
        LODWORD(v180) = v79 >> 3;
        if ( !(v79 >> 3) )
        {
          OwnerThread = p_OwnerEntry->OwnerThread;
          if ( (v79 & 2) != 0 )
          {
            OwnerThread &= 0xFFFFFFFFFFFFFFFCuLL;
          }
          else if ( (OwnerThread & 3) != 0 )
          {
            goto LABEL_163;
          }
          if ( !OwnerThread )
          {
            goto LABEL_163;
          }
          if ( (v79 & 1) == 0 )
          {
LABEL_156:
            if ( (v79 & 4) != 0 )
            {
              _InterlockedDecrement((volatile signed __int32 *)(OwnerThread + 1508));
              v79 = p_OwnerEntry->TableSize & 0xFFFFFFFB;
              p_OwnerEntry->TableSize = v79;
            }
            if ( (v79 & 2) != 0 )
            {
              if ( ObpTraceFlags )
              {
                ObpPushStackInfo(OwnerThread - 48);
              }
              v84 = _InterlockedExchangeAdd64((volatile signed __int64 *)(OwnerThread - 48), 0xFFFFFFFFFFFFFFFFuLL);
              v16 = v84 <= 1;
              v85 = v84 - 1;
              if ( v16 )
              {
                if ( *(_QWORD *)(OwnerThread - 40) )
                {
                  KeBugCheckEx(
                    0x18u,
                    ObTypeIndexTable[(unsigned __int8)ObHeaderCookie ^ *(unsigned __int8 *)(OwnerThread - 24) ^ (unsigned __int64)(unsigned __int8)((unsigned __int16)(OwnerThread - 48) >> 8)],
                    OwnerThread,
                    3uLL,
                    *(_QWORD *)(OwnerThread - 40));
                }
                if ( v85 < 0 )
                {
                  KeBugCheckEx(0x18u, 0LL, OwnerThread, 4uLL, v85);
                }
                ObpDeferObjectDeletion(OwnerThread - 48);
              }
              p_OwnerEntry->TableSize &= ~2u;
            }
LABEL_163:
            p_OwnerEntry->OwnerThread = 0LL;
            v86 = 0LL;
            v16 = Resource->ActiveEntries <= 1;
            ContentionCount = Resource->ContentionCount;
            if ( v16 )
            {
              if ( Resource->NumberOfExclusiveWaiters )
              {
                v145 = RtlRemoveHeadCircularList((_QWORD **)&Resource->ExclusiveWaiters);
                if ( v145 )
                {
                  v86 = v145[2];
                  v145[1] = (unsigned __int64)v145;
                  *v145 = (unsigned __int64)v145;
                  v188 = v145;
                }
                --Resource->NumberOfExclusiveWaiters;
                Resource->Flag |= 0x80u;
                NumberOfSharedWaiters = 1;
              }
              else
              {
                NumberOfSharedWaiters = Resource->NumberOfSharedWaiters;
                if ( !NumberOfSharedWaiters )
                {
                  goto LABEL_166;
                }
                SharedWaiters = (unsigned __int64 *)Resource->SharedWaiters;
                Resource->SharedWaiters = 0LL;
                v188 = SharedWaiters;
                Resource->NumberOfSharedWaiters = 0;
              }
LABEL_167:
              v88 = Resource->ActiveEntries - 1;
              Resource->ActiveEntries = v88 + NumberOfSharedWaiters;
              if ( !(v88 + NumberOfSharedWaiters) )
              {
                Resource->ActiveCount = 0;
              }
              if ( !Resource->NumberOfExclusiveWaiters && !Resource->NumberOfSharedWaiters )
              {
                Resource->Flag &= 0xF9u;
              }
              LODWORD(v181) = Resource->WaiterPriority;
              if ( v86 )
              {
                v89 = Resource->OwnerEntry.TableSize & 7;
                Resource->OwnerEntry.OwnerThread = v86;
                Resource->OwnerEntry.TableSize = v89 | 8;
              }
              if ( (BYTE6(PerfGlobalGroupMask) & 1) != 0 && !PopHibernateInProgress )
              {
                KiReleaseQueuedSpinLockInstrumented(&v177, retaddr);
                goto LABEL_182;
              }
              _m_prefetchw(&v177);
              v90 = v177;
              if ( !v177 )
              {
                if ( (volatile signed __int64 **)_InterlockedCompareExchange64(
                                                   (volatile signed __int64 *)p_SpinLock,
                                                   0LL,
                                                   (signed __int64)&v177) == &v177 )
                {
LABEL_182:
                  v92 = (unsigned __int8)v179;
                  if ( KiIrqlFlags )
                  {
                    KiLowerIrqlProcessIrqlFlags(KeGetCurrentIrql(), (unsigned __int8)v179);
                  }
                  __writecr8(v92);
                  if ( v188 )
                  {
                    v126 = KeGetCurrentIrql();
                    v183 = v126;
                    __writecr8(2uLL);
                    if ( KiIrqlFlags )
                    {
                      KiRaiseIrqlProcessIrqlFlags(v126, 2);
                    }
                    v127 = v188;
                    CurrentPrcb = KeGetCurrentPrcb();
                    for ( i = (unsigned __int64 *)*v188; ; i = (unsigned __int64 *)*v187 )
                    {
                      v187 = i;
                      v185 = (unsigned __int64)v127;
                      v175 = v127 + 3;
                      KiAcquireKobjectLockSafe((volatile signed __int32 *)v127 + 6);
                      v129 = v127 + 3;
                      *((_DWORD *)v127 + 7) = 1;
                      v130 = (_QWORD *)v127[4];
                      v131 = v129 + 2;
                      v180 = v129 + 2;
                      while ( v130 != v131 )
                      {
                        v132 = (_QWORD *)*v130;
                        v133 = (__int64)v130;
                        v130 = v132;
                        v134 = *(_QWORD **)(v133 + 8);
                        if ( v132[1] != v133 || *v134 != v133 )
                        {
                          goto LABEL_127;
                        }
                        *v134 = v132;
                        v132[1] = v134;
                        v135 = *(_BYTE *)(v133 + 16);
                        if ( v135 == 1 )
                        {
                          v136 = KiTryUnwaitThread((__int64)CurrentPrcb, v133, *(unsigned __int16 *)(v133 + 18), 0LL);
                          v129 = v175;
                          v120 = v136 == 0;
                          v131 = v180;
                          if ( !v120 )
                          {
                            v120 = v175[1]-- == 1;
                            if ( v120 )
                            {
                              break;
                            }
                          }
                        }
                        else if ( v135 == 2 )
                        {
                          *(_BYTE *)(v133 + 17) = 5;
                          KiInsertQueueInternal(*(_QWORD *)(v133 + 24), (__int64 *)v133);
                          v129 = v175;
                          v120 = v175[1]-- == 1;
                          if ( v120 )
                          {
                            break;
                          }
                          v131 = v180;
                        }
                        else
                        {
                          if ( v135 == 4 )
                          {
                            *(_BYTE *)(v133 + 17) = 5;
                            v129[1] = 0;
                            KeInsertQueueDpc(*(PRKDPC *)(v133 + 24), v129, (PVOID)v133);
                          }
                          else
                          {
                            KiTryUnwaitThread((__int64)CurrentPrcb, v133, 256LL, 0LL);
                          }
                          v131 = v180;
                          v129 = v175;
                        }
                      }
                      _InterlockedAnd((volatile signed __int32 *)(v185 + 24), 0xFFFFFF7F);
                      if ( v187 == v188 )
                      {
                        break;
                      }
                      v127 = v187;
                    }
                    v137 = CurrentPrcb;
                    KiRemoveBoostThread(CurrentPrcb, (__int64)CurrentPrcb->CurrentThread);
                    KiExitDispatcher(v137, v183);
                  }
                  v93 = 65602;
                  LODWORD(v180) = 0;
                  LODWORD(v175) = 65602;
LABEL_192:
                  __incgsdword(0x9070u);
                  if ( !(_DWORD)v182 )
                  {
                    return;
                  }
                  v192 = 0LL;
                  v193 = 0LL;
                  v194 = 0LL;
                  v96 = KeGetCurrentPrcb();
                  v185 = __rdtsc();
                  ++v96->SynchCounters.ExEtwSynchTrackingNotificationsCount;
                  LOWORD(v182) = v96->Group;
                  LOBYTE(v174) = v96->GroupIndex;
                  if ( !KeGetCurrentThread()[1].WaitBlock[0].Object )
                  {
                    return;
                  }
                  v97 = KeGetCurrentThread();
                  v98 = v93 & 0xFFFF0000;
                  v183 = (unsigned __int64)v97;
                  if ( (*(_DWORD *)(&v97[1].SwapListEntry + 1) & 1) != 0 )
                  {
                    return;
                  }
                  Object = (signed __int64)v97[1].WaitBlock[0].Object;
                  v100 = EtwpEthreadSyncTrackingSequence;
                  LODWORD(v181) = EtwpEthreadSyncTrackingSequence;
                  if ( !Object )
                  {
                    Pool2 = ExAllocatePool2(POOL_FLAG_CACHE_ALIGNED|POOL_FLAG_NON_PAGED, 0x200uLL, 'rTeR');
                    v46 = Pool2;
                    if ( !Pool2 )
                    {
                      return;
                    }
                    v102 = v183;
                    Pool2[2] = Resource;
                    *((_DWORD *)Pool2 + 7) = v98;
                    *((_DWORD *)Pool2 + 8) = 0;
                    *((_DWORD *)Pool2 + 10) = (_DWORD)v181;
                    Object = _InterlockedCompareExchange64(
                               (volatile signed __int64 *)(v102 + 1568),
                               (signed __int64)Pool2,
                               0LL);
                    if ( !Object )
                    {
LABEL_211:
                      if ( !*((_DWORD *)v46 + 8) )
                      {
                        goto LABEL_136;
                      }
                      ++v96->SynchCounters.ExEtwSynchTrackingNotificationsAccountedCount;
                      if ( *((_DWORD *)v46 + 9) < (unsigned int)((_DWORD)v180 + 1) )
                      {
                        *((_DWORD *)v46 + 9) = (_DWORD)v180 + 1;
                      }
                      if ( (_DWORD)v175 == 65602 )
                      {
                        v106 = v46[1];
                        if ( v106 > 2 && *((_WORD *)v46 + 12) == (_WORD)v182 && *((_BYTE *)v46 + 26) == (_BYTE)v174 )
                        {
                          v107 = v185 - v106;
                        }
                        else
                        {
                          v107 = 0LL;
                        }
                        if ( *v46 <= 1uLL
                          || (v96->SynchCounters.ExecutiveResourceReleaseExclusiveCount
                            + v96->SynchCounters.ExecutiveResourceReleaseSharedCount)
                           % EtwpExecutiveResourceContentionSampleRate )
                        {
                          v108 = *((_DWORD *)v46 + 11);
                          v109 = ContentionCount;
                          if ( (ContentionCount <= v108
                             || (ContentionCount - v108) % EtwpExecutiveResourceContentionSampleRate)
                            && (v96->SynchCounters.ExecutiveResourceReleaseExclusiveCount
                              + v96->SynchCounters.ExecutiveResourceReleaseSharedCount)
                             % EtwpExecutiveResourceReleaseSampleRate )
                          {
                            goto LABEL_136;
                          }
                        }
                        else
                        {
                          v109 = ContentionCount;
                        }
                        DWORD2(v194) = 65602;
                        *(_QWORD *)&v194 = Resource;
                        *(_QWORD *)&v192 = v46[1];
                        DWORD2(v193) = *((_DWORD *)v46 + 9);
                        *((_QWORD *)&v192 + 1) = v107;
                        *(_QWORD *)&v193 = *v46;
                        HIDWORD(v194) = v109 - *((_DWORD *)v46 + 11);
                        v146 = &v192;
                        HIDWORD(v193) = KeGetCurrentThread()[1].CurrentRunTime;
LABEL_281:
                        v195[0] = v146;
                        v195[1] = 48LL;
                        EtwTraceKernelEvent((unsigned int)v195, 1, 537001984, 1323, 23074818);
                        goto LABEL_136;
                      }
                      if ( (_DWORD)v175 == 65618 )
                      {
                        *((_DWORD *)v46 + 8) = 2;
                      }
                      return;
                    }
                    ExFreePoolWithTag(Pool2, 0);
                    v100 = (int)v181;
                  }
                  v103 = 0LL;
                  for ( j = 0; j < 8; ++j )
                  {
                    v105 = *(_DWORD *)(Object + 28);
                    if ( v105 == v98 && *(PERESOURCE *)(Object + 16) == Resource && *(_DWORD *)(Object + 40) == v100 )
                    {
                      goto LABEL_210;
                    }
                    if ( !v103 )
                    {
                      if ( v105 )
                      {
                        if ( *(_DWORD *)(Object + 40) < v100 )
                        {
                          v103 = Object;
                          break;
                        }
                      }
                      else
                      {
                        v103 = Object;
                      }
                    }
                    Object += 64LL;
                  }
                  Object = v103;
                  if ( v103 )
                  {
                    *(_QWORD *)(v103 + 16) = Resource;
                    *(_DWORD *)(v103 + 28) = v98;
                    *(_QWORD *)(v103 + 32) = 0LL;
                    *(_QWORD *)v103 = 0LL;
                    *(_QWORD *)(v103 + 8) = 0LL;
                    *(_DWORD *)(v103 + 24) = 0;
                    *(_DWORD *)(v103 + 40) = v100;
                    *(_DWORD *)(v103 + 44) = 0;
                  }
LABEL_210:
                  v46 = (_QWORD *)Object;
                  if ( !Object )
                  {
                    return;
                  }
                  goto LABEL_211;
                }
                v90 = (volatile signed __int64 *)KxWaitForLockChainValid((__int64 *)&v177);
              }
              v177 = 0LL;
              v91 = (unsigned __int8)p_SpinLock;
              if ( ((v91 ^ (unsigned __int8)_InterlockedExchange64(v90 + 1, (__int64)p_SpinLock)) & 4) != 0 )
              {
                KeWakeAddressAll((__int64)(v90 + 1));
              }
              goto LABEL_182;
            }
LABEL_166:
            NumberOfSharedWaiters = 0;
            goto LABEL_167;
          }
          v81 = 0;
          v82 = 0;
          v83 = 0LL;
          if ( PspAlwaysTrackIoBoosting )
          {
            v81 = 1;
            v149 = (PVOID *)ExAllocatePool2(POOL_FLAG_NON_PAGED, 0x70uLL, 'sooB');
            v183 = (unsigned __int64)v149;
            v150 = v149;
            if ( v149 )
            {
              RtlCaptureStackBackTrace(1u, 0xAu, v149 + 2, 0LL);
              v150[12] = KeGetCurrentThread();
              v150[13] = 0LL;
            }
            v82 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(OwnerThread + 1552));
            v83 = (_QWORD *)v183;
          }
          if ( *(_DWORD *)(OwnerThread + 1504) )
          {
            _InterlockedDecrement((volatile signed __int32 *)(OwnerThread + 1504));
            if ( !v81 )
            {
LABEL_155:
              v79 = p_OwnerEntry->TableSize & 0xFFFFFFFE;
              p_OwnerEntry->TableSize = v79;
              goto LABEL_156;
            }
            if ( *(_DWORD *)(OwnerThread + 1504) )
            {
              if ( v83 )
              {
                v166 = *(_QWORD **)(OwnerThread + 1544);
                if ( *v166 != OwnerThread + 1536 )
                {
                  goto LABEL_127;
                }
                *v83 = OwnerThread + 1536;
                v83[1] = v166;
                *v166 = v83;
                *(_QWORD *)(OwnerThread + 1544) = v83;
              }
            }
            else
            {
              if ( v83 )
              {
                ExFreePoolWithTag(v83, 'sooB');
              }
              v167 = (__int64 **)(OwnerThread + 1520);
              while ( 1 )
              {
                v168 = *v167;
                if ( *v167 == (__int64 *)v167 )
                {
                  break;
                }
                v172 = *v168;
                if ( (__int64 **)v168[1] != v167 || *(__int64 **)(v172 + 8) != v168 )
                {
                  goto LABEL_127;
                }
                *v167 = (__int64 *)v172;
                *(_QWORD *)(v172 + 8) = v167;
                ExFreePoolWithTag(v168, 'sooB');
              }
              v169 = (__int64 **)(OwnerThread + 1536);
              while ( 1 )
              {
                v170 = *v169;
                if ( *v169 == (__int64 *)v169 )
                {
                  break;
                }
                v171 = *v170;
                if ( (__int64 **)v170[1] != v169 || *(__int64 **)(v171 + 8) != v170 )
                {
                  goto LABEL_127;
                }
                *v169 = (__int64 *)v171;
                *(_QWORD *)(v171 + 8) = v169;
                ExFreePoolWithTag(v170, 'sooB');
              }
            }
          }
          else if ( !v81 )
          {
            goto LABEL_155;
          }
          v156 = (volatile signed __int64 *)(OwnerThread + 1552);
          if ( (BYTE6(PerfGlobalGroupMask) & 1) == 0 || PopHibernateInProgress )
          {
            _InterlockedAnd64(v156, 0LL);
          }
          else
          {
            KiReleaseSpinLockInstrumented(v156, retaddr);
          }
          if ( KiIrqlFlags )
          {
            KiLowerIrqlProcessIrqlFlags(KeGetCurrentIrql(), v82);
          }
          __writecr8(v82);
          goto LABEL_155;
        }
        v93 = 65618;
        v94 = Resource->ContentionCount;
        LODWORD(v175) = 65618;
        ContentionCount = v94;
        if ( (BYTE6(PerfGlobalGroupMask) & 1) != 0 && !PopHibernateInProgress )
        {
          KiReleaseQueuedSpinLockInstrumented(&v177, retaddr);
LABEL_189:
          v95 = (unsigned __int8)v179;
          if ( KiIrqlFlags )
          {
            KiLowerIrqlProcessIrqlFlags(KeGetCurrentIrql(), (unsigned __int8)v179);
          }
          __writecr8(v95);
          goto LABEL_192;
        }
        _m_prefetchw(&v177);
        v110 = v177;
        if ( !v177 )
        {
          if ( (volatile signed __int64 **)_InterlockedCompareExchange64(
                                             (volatile signed __int64 *)p_SpinLock,
                                             0LL,
                                             (signed __int64)&v177) == &v177 )
          {
            goto LABEL_189;
          }
          v110 = (volatile signed __int64 *)KxWaitForLockChainValid((__int64 *)&v177);
        }
        v177 = 0LL;
        v111 = (unsigned __int8)p_SpinLock;
        if ( ((v111 ^ (unsigned __int8)_InterlockedExchange64(v110 + 1, (__int64)p_SpinLock)) & 4) != 0 )
        {
          _InterlockedOr(v173, 0);
          v112 = KeDisableInterrupts();
          KiHaltOnAddressWakeEntireList(
            v115,
            _InterlockedExchange64((volatile __int64 *)(v114 + 8 * v113 + 15867616), 0LL));
          if ( v112 )
          {
            v116 = KeGetCurrentPrcb();
            SchedulerAssist = (unsigned __int32 *)v116->SchedulerAssist;
            if ( SchedulerAssist )
            {
              _m_prefetchw(SchedulerAssist);
              v141 = *SchedulerAssist;
              do
              {
                v142 = v141;
                LODWORD(v142) = v141 & 0xFFDFFFFF;
                v143 = v141;
                v141 = _InterlockedCompareExchange((volatile signed __int32 *)SchedulerAssist, v141 & 0xFFDFFFFF, v141);
              }
              while ( v143 != v141 );
              if ( (v141 & 0x200000) != 0 )
              {
                KiRemoveSystemWorkPriorityKick(v116, v142, SchedulerAssist);
              }
            }
            _enable();
          }
        }
        goto LABEL_189;
      }
LABEL_114:
      v36 = Resource->OwnerTable;
    }
    KeBugCheckEx(0xE3u, (ULONG_PTR)Resource, v3, (ULONG_PTR)v36, 2uLL);
  }
  v186 = 0LL;
  LODWORD(v180) = DWORD1(PerfGlobalGroupMask) & 0x20000;
  if ( ((v7 & 1) != 0 || ExpResourceEnforceOwnerTransfer) && Resource->OwnerEntry.OwnerThread != v3 )
  {
    KeBugCheckEx(0xE3u, (ULONG_PTR)Resource, v3, (ULONG_PTR)Resource->OwnerTable, 1uLL);
  }
  v8 = Resource->OwnerEntry.TableSize & 7 | (8 * (Resource->OwnerEntry.TableSize >> 3) - 8);
  Resource->OwnerEntry.TableSize = v8;
  v9 = v8 >> 3;
  if ( v9 )
  {
    v32 = 65586;
    v38 = Resource->ContentionCount;
    LODWORD(v181) = 65586;
    ContentionCount = v38;
    if ( (BYTE6(PerfGlobalGroupMask) & 1) != 0 && !PopHibernateInProgress )
    {
      KiReleaseQueuedSpinLockInstrumented(&v177, retaddr);
LABEL_66:
      v39 = (unsigned __int8)v179;
      if ( KiIrqlFlags )
      {
        KiLowerIrqlProcessIrqlFlags(KeGetCurrentIrql(), (unsigned __int8)v179);
      }
      __writecr8(v39);
      goto LABEL_69;
    }
    _m_prefetchw(&v177);
    v51 = v177;
    if ( !v177 )
    {
      if ( (volatile signed __int64 **)_InterlockedCompareExchange64(
                                         (volatile signed __int64 *)p_SpinLock,
                                         0LL,
                                         (signed __int64)&v177) == &v177 )
      {
        goto LABEL_66;
      }
      v51 = (volatile signed __int64 *)KxWaitForLockChainValid((__int64 *)&v177);
    }
    v177 = 0LL;
    v52 = (unsigned __int8)p_SpinLock;
    if ( ((v52 ^ (unsigned __int8)_InterlockedExchange64(v51 + 1, (__int64)p_SpinLock)) & 4) != 0 )
    {
      _InterlockedOr(v173, 0);
      v53 = KeDisableInterrupts();
      KiHaltOnAddressWakeEntireList(v56, _InterlockedExchange64((volatile __int64 *)(v55 + 8 * v54 + 15867616), 0LL));
      if ( v53 )
      {
        v57 = KeGetCurrentPrcb();
        v58 = (unsigned __int32 *)v57->SchedulerAssist;
        if ( v58 )
        {
          _m_prefetchw(v58);
          v123 = *v58;
          do
          {
            v124 = v123;
            LODWORD(v124) = v123 & 0xFFDFFFFF;
            v125 = v123;
            v123 = _InterlockedCompareExchange((volatile signed __int32 *)v58, v123 & 0xFFDFFFFF, v123);
          }
          while ( v125 != v123 );
          if ( (v123 & 0x200000) != 0 )
          {
            KiRemoveSystemWorkPriorityKick(v57, v124, v58);
          }
        }
        _enable();
      }
    }
    goto LABEL_66;
  }
  TableSize = Resource->OwnerEntry.TableSize;
  v11 = Resource->OwnerEntry.OwnerThread;
  if ( (TableSize & 2) != 0 )
  {
    v11 &= 0xFFFFFFFFFFFFFFFCuLL;
  }
  else if ( (v11 & 3) != 0 )
  {
    goto LABEL_33;
  }
  if ( !v11 )
  {
    goto LABEL_33;
  }
  if ( (TableSize & 1) != 0 )
  {
    v12 = 0;
    v13 = 0;
    v14 = 0LL;
    if ( PspAlwaysTrackIoBoosting )
    {
      v12 = 1;
      v148 = ExAllocatePool2(POOL_FLAG_NON_PAGED, 0x70uLL, 'sooB');
      v14 = v148;
      if ( v148 )
      {
        RtlCaptureStackBackTrace(1u, 0xAu, (PVOID *)v148 + 2, 0LL);
        v14[12] = KeGetCurrentThread();
        v14[13] = 0LL;
      }
      v13 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(v11 + 1552));
    }
    if ( *(_DWORD *)(v11 + 1504) )
    {
      _InterlockedDecrement((volatile signed __int32 *)(v11 + 1504));
      if ( !v12 )
      {
LABEL_25:
        TableSize = Resource->OwnerEntry.TableSize & 0xFFFFFFFE;
        Resource->OwnerEntry.TableSize = TableSize;
        goto LABEL_26;
      }
      if ( *(_DWORD *)(v11 + 1504) )
      {
        if ( v14 )
        {
          v159 = *(_QWORD **)(v11 + 1544);
          if ( *v159 != v11 + 1536 )
          {
            goto LABEL_127;
          }
          *v14 = v11 + 1536;
          v14[1] = v159;
          *v159 = v14;
          *(_QWORD *)(v11 + 1544) = v14;
        }
      }
      else
      {
        if ( v14 )
        {
          ExFreePoolWithTag(v14, 'sooB');
        }
        v160 = (__int64 **)(v11 + 1520);
        while ( 1 )
        {
          v161 = *v160;
          if ( *v160 == (__int64 *)v160 )
          {
            break;
          }
          v165 = *v161;
          if ( (__int64 **)v161[1] != v160 || *(__int64 **)(v165 + 8) != v161 )
          {
            goto LABEL_127;
          }
          *v160 = (__int64 *)v165;
          *(_QWORD *)(v165 + 8) = v160;
          ExFreePoolWithTag(v161, 'sooB');
        }
        v162 = (__int64 **)(v11 + 1536);
        while ( 1 )
        {
          v163 = *v162;
          if ( *v162 == (__int64 *)v162 )
          {
            break;
          }
          v164 = *v163;
          if ( (__int64 **)v163[1] != v162 || *(__int64 **)(v164 + 8) != v163 )
          {
            goto LABEL_127;
          }
          *v162 = (__int64 *)v164;
          *(_QWORD *)(v164 + 8) = v162;
          ExFreePoolWithTag(v163, 'sooB');
        }
      }
    }
    else if ( !v12 )
    {
      goto LABEL_25;
    }
    v155 = (volatile signed __int64 *)(v11 + 1552);
    if ( (BYTE6(PerfGlobalGroupMask) & 1) == 0 || PopHibernateInProgress )
    {
      _InterlockedAnd64(v155, 0LL);
    }
    else
    {
      KiReleaseSpinLockInstrumented(v155, retaddr);
    }
    if ( KiIrqlFlags )
    {
      KiLowerIrqlProcessIrqlFlags(KeGetCurrentIrql(), v13);
    }
    __writecr8(v13);
    goto LABEL_25;
  }
LABEL_26:
  if ( (TableSize & 4) != 0 )
  {
    _InterlockedDecrement((volatile signed __int32 *)(v11 + 1508));
    TableSize = Resource->OwnerEntry.TableSize & 0xFFFFFFFB;
    Resource->OwnerEntry.TableSize = TableSize;
  }
  if ( (TableSize & 2) != 0 )
  {
    if ( ObpTraceFlags )
    {
      ObpPushStackInfo(v11 - 48);
    }
    v15 = _InterlockedExchangeAdd64((volatile signed __int64 *)(v11 - 48), 0xFFFFFFFFFFFFFFFFuLL);
    v16 = v15 <= 1;
    v17 = v15 - 1;
    if ( v16 )
    {
      if ( *(_QWORD *)(v11 - 40) )
      {
        KeBugCheckEx(
          0x18u,
          ObTypeIndexTable[(unsigned __int8)ObHeaderCookie ^ *(unsigned __int8 *)(v11 - 24) ^ (unsigned __int64)(unsigned __int8)((unsigned __int16)(v11 - 48) >> 8)],
          v11,
          3uLL,
          *(_QWORD *)(v11 - 40));
      }
      if ( v17 < 0 )
      {
        KeBugCheckEx(0x18u, 0LL, v11, 4uLL, v17);
      }
      ObpDeferObjectDeletion(v11 - 48);
    }
    Resource->OwnerEntry.TableSize &= ~2u;
  }
LABEL_33:
  Resource->OwnerEntry.OwnerThread = 0LL;
  v18 = 0LL;
  v19 = Resource->NumberOfSharedWaiters;
  ContentionCount = Resource->ContentionCount;
  if ( !v19 )
  {
    if ( !Resource->NumberOfExclusiveWaiters )
    {
      Resource->ActiveCount = 0;
      Resource->Flag &= ~0x80u;
      v21 = 0;
      goto LABEL_36;
    }
    ExclusiveWaiters = Resource->ExclusiveWaiters;
    if ( ExclusiveWaiters )
    {
      if ( *(PVOID *)ExclusiveWaiters == ExclusiveWaiters )
      {
        Resource->ExclusiveWaiters = 0LL;
      }
      else
      {
        Resource->ExclusiveWaiters = *(PVOID *)ExclusiveWaiters;
        v62 = *(_QWORD **)ExclusiveWaiters;
        v63 = (PVOID *)*((_QWORD *)ExclusiveWaiters + 1);
        if ( *(PVOID *)(*(_QWORD *)ExclusiveWaiters + 8LL) != ExclusiveWaiters || *v63 != ExclusiveWaiters )
        {
          goto LABEL_127;
        }
        *v63 = v62;
        v62[1] = v63;
      }
      v122 = v186;
      v18 = *((_QWORD *)ExclusiveWaiters + 2);
      if ( v186 )
      {
        v144 = (unsigned __int64 **)v186[1];
        if ( *v144 == v186 )
        {
          *(_QWORD *)ExclusiveWaiters = v186;
          *((_QWORD *)ExclusiveWaiters + 1) = v144;
          *v144 = (unsigned __int64 *)ExclusiveWaiters;
          v122[1] = (unsigned __int64)ExclusiveWaiters;
          --Resource->NumberOfExclusiveWaiters;
          v186 = (unsigned __int64 *)ExclusiveWaiters;
          v19 = 1;
          goto LABEL_35;
        }
LABEL_127:
        __fastfail(3u);
      }
      *((_QWORD *)ExclusiveWaiters + 1) = ExclusiveWaiters;
      *(_QWORD *)ExclusiveWaiters = ExclusiveWaiters;
      v186 = (unsigned __int64 *)ExclusiveWaiters;
    }
    --Resource->NumberOfExclusiveWaiters;
    v19 = 1;
    goto LABEL_35;
  }
  v20 = (unsigned __int64 *)Resource->SharedWaiters;
  Resource->SharedWaiters = 0LL;
  Resource->Flag &= ~0x80u;
  v186 = v20;
  Resource->NumberOfSharedWaiters = 0;
LABEL_35:
  v21 = v19 + Resource->ActiveEntries - 1;
LABEL_36:
  Resource->ActiveEntries = v21;
  if ( !Resource->NumberOfExclusiveWaiters && !Resource->NumberOfSharedWaiters )
  {
    Resource->Flag &= 0xF9u;
  }
  if ( v18 )
  {
    v22 = Resource->OwnerEntry.TableSize & 7;
    Resource->OwnerEntry.OwnerThread = v18;
    Resource->OwnerEntry.TableSize = v22 | 8;
  }
  if ( (BYTE6(PerfGlobalGroupMask) & 1) != 0 && !PopHibernateInProgress )
  {
    KiReleaseQueuedSpinLockInstrumented(&v177, retaddr);
    goto LABEL_51;
  }
  _m_prefetchw(&v177);
  v23 = v177;
  if ( v177 )
  {
LABEL_45:
    v177 = 0LL;
    v24 = (unsigned __int8)p_SpinLock;
    if ( ((v24 ^ (unsigned __int8)_InterlockedExchange64(v23 + 1, (__int64)p_SpinLock)) & 4) != 0 )
    {
      _InterlockedOr(v173, 0);
      v25 = KeDisableInterrupts();
      KiHaltOnAddressWakeEntireList(v28, _InterlockedExchange64((volatile __int64 *)(v27 + 8 * v26 + 15867616), 0LL));
      if ( v25 )
      {
        v29 = KeGetCurrentPrcb();
        v30 = (unsigned __int32 *)v29->SchedulerAssist;
        if ( v30 )
        {
          _m_prefetchw(v30);
          v138 = *v30;
          do
          {
            v139 = v138;
            LODWORD(v139) = v138 & 0xFFDFFFFF;
            v140 = v138;
            v138 = _InterlockedCompareExchange((volatile signed __int32 *)v30, v138 & 0xFFDFFFFF, v138);
          }
          while ( v140 != v138 );
          if ( (v138 & 0x200000) != 0 )
          {
            KiRemoveSystemWorkPriorityKick(v29, v139, v30);
          }
        }
        _enable();
      }
    }
    goto LABEL_51;
  }
  if ( (volatile signed __int64 **)_InterlockedCompareExchange64(
                                     (volatile signed __int64 *)p_SpinLock,
                                     0LL,
                                     (signed __int64)&v177) != &v177 )
  {
    v23 = (volatile signed __int64 *)KxWaitForLockChainValid((__int64 *)&v177);
    goto LABEL_45;
  }
LABEL_51:
  v31 = (unsigned __int8)v179;
  if ( KiIrqlFlags )
  {
    KiLowerIrqlProcessIrqlFlags(KeGetCurrentIrql(), (unsigned __int8)v179);
  }
  __writecr8(v31);
  if ( v186 )
  {
    v64 = KeGetCurrentIrql();
    v183 = v64;
    __writecr8(2uLL);
    if ( KiIrqlFlags )
    {
      KiRaiseIrqlProcessIrqlFlags(v64, 2);
    }
    CurrentPrcb = KeGetCurrentPrcb();
    v65 = v186;
    for ( k = *v186; ; k = *(_QWORD *)v185 )
    {
      v187 = v65;
      v185 = k;
      v182 = v65 + 3;
      KiAcquireKobjectLockSafe((volatile signed __int32 *)v65 + 6);
      v67 = v187 + 3;
      *((_DWORD *)v187 + 7) = 1;
      v68 = (_QWORD *)v67[1];
      v69 = v67 + 1;
      v175 = v67 + 1;
      while ( v68 != v69 )
      {
        v70 = (_QWORD *)*v68;
        v71 = (__int64)v68;
        v72 = (_QWORD *)v68[1];
        v181 = v70;
        if ( v70[1] != v71 || *v72 != v71 )
        {
          goto LABEL_127;
        }
        *v72 = v70;
        v70[1] = v72;
        v118 = *(_BYTE *)(v71 + 16);
        if ( v118 == 1 )
        {
          v119 = KiTryUnwaitThread((__int64)CurrentPrcb, v71, *(unsigned __int16 *)(v71 + 18), 0LL);
          v69 = v175;
          v120 = v119 == 0;
          v68 = v181;
          v67 = v182;
          if ( !v120 )
          {
            v120 = (*((_DWORD *)v182 + 1))-- == 1;
            if ( v120 )
            {
              break;
            }
          }
        }
        else if ( v118 == 2 )
        {
          *(_BYTE *)(v71 + 17) = 5;
          KiInsertQueueInternal(*(_QWORD *)(v71 + 24), (__int64 *)v71);
          v67 = v182;
          v120 = (*((_DWORD *)v182 + 1))-- == 1;
          if ( v120 )
          {
            break;
          }
          v68 = v181;
          v69 = v175;
        }
        else
        {
          if ( v118 == 4 )
          {
            *(_BYTE *)(v71 + 17) = 5;
            *((_DWORD *)v67 + 1) = 0;
            KeInsertQueueDpc(*(PRKDPC *)(v71 + 24), v67, (PVOID)v71);
          }
          else
          {
            KiTryUnwaitThread((__int64)CurrentPrcb, v71, 256LL, 0LL);
          }
          v68 = v181;
          v69 = v175;
          v67 = v182;
        }
      }
      _InterlockedAnd((volatile signed __int32 *)v187 + 6, 0xFFFFFF7F);
      if ( (unsigned __int64 *)v185 == v186 )
      {
        break;
      }
      v65 = (unsigned __int64 *)v185;
    }
    v121 = CurrentPrcb;
    KiRemoveBoostThread(CurrentPrcb, (__int64)CurrentPrcb->CurrentThread);
    KiExitDispatcher(v121, v183);
  }
  v32 = 65570;
  v9 = 0;
  LODWORD(v181) = 65570;
LABEL_69:
  __incgsdword(0x906Cu);
  if ( (_DWORD)v180 )
  {
    v189 = 0LL;
    v190 = 0LL;
    v191 = 0LL;
    v40 = KeGetCurrentPrcb();
    v183 = __rdtsc();
    ++v40->SynchCounters.ExEtwSynchTrackingNotificationsCount;
    LOWORD(v182) = v40->Group;
    LOBYTE(v174) = v40->GroupIndex;
    if ( KeGetCurrentThread()[1].WaitBlock[0].Object )
    {
      v41 = KeGetCurrentThread();
      v42 = v32 & 0xFFFF0000;
      LODWORD(v175) = v32 & 0xFFFF0000;
      if ( (*(_DWORD *)(&v41[1].SwapListEntry + 1) & 1) == 0 )
      {
        v43 = (signed __int64)v41[1].WaitBlock[0].Object;
        v44 = EtwpEthreadSyncTrackingSequence;
        LODWORD(v180) = EtwpEthreadSyncTrackingSequence;
        if ( !v43 )
        {
          v45 = ExAllocatePool2(POOL_FLAG_CACHE_ALIGNED|POOL_FLAG_NON_PAGED, 0x200uLL, 'rTeR');
          v46 = v45;
          if ( !v45 )
          {
            return;
          }
          v45[2] = Resource;
          *((_DWORD *)v45 + 7) = (_DWORD)v175;
          *((_DWORD *)v45 + 10) = (_DWORD)v180;
          *((_DWORD *)v45 + 8) = 0;
          v43 = _InterlockedCompareExchange64(
                  (volatile signed __int64 *)&v41[1].WaitBlock[0].Object,
                  (signed __int64)v45,
                  0LL);
          if ( !v43 )
          {
LABEL_88:
            if ( *((_DWORD *)v46 + 8) )
            {
              ++v40->SynchCounters.ExEtwSynchTrackingNotificationsAccountedCount;
              v50 = v9 + 1;
              if ( *((_DWORD *)v46 + 9) < v50 )
              {
                *((_DWORD *)v46 + 9) = v50;
              }
              if ( (_DWORD)v181 != 65570 )
              {
                if ( (_DWORD)v181 == 65586 )
                {
                  *((_DWORD *)v46 + 8) = 2;
                }
                return;
              }
              v73 = v46[1];
              if ( v73 > 2 && *((_WORD *)v46 + 12) == (_WORD)v182 && *((_BYTE *)v46 + 26) == (_BYTE)v174 )
              {
                v74 = v183 - v73;
              }
              else
              {
                v74 = 0LL;
              }
              if ( *v46 <= 1uLL
                || (v40->SynchCounters.ExecutiveResourceReleaseExclusiveCount
                  + v40->SynchCounters.ExecutiveResourceReleaseSharedCount)
                 % EtwpExecutiveResourceContentionSampleRate )
              {
                v75 = *((_DWORD *)v46 + 11);
                v76 = ContentionCount;
                if ( (ContentionCount <= v75 || (ContentionCount - v75) % EtwpExecutiveResourceContentionSampleRate)
                  && (v40->SynchCounters.ExecutiveResourceReleaseExclusiveCount
                    + v40->SynchCounters.ExecutiveResourceReleaseSharedCount)
                   % EtwpExecutiveResourceReleaseSampleRate )
                {
                  goto LABEL_136;
                }
              }
              else
              {
                v76 = ContentionCount;
              }
              DWORD2(v191) = 65570;
              *(_QWORD *)&v191 = Resource;
              *(_QWORD *)&v189 = v46[1];
              DWORD2(v190) = *((_DWORD *)v46 + 9);
              *((_QWORD *)&v189 + 1) = v74;
              *(_QWORD *)&v190 = *v46;
              HIDWORD(v191) = v76 - *((_DWORD *)v46 + 11);
              v146 = &v189;
              HIDWORD(v190) = KeGetCurrentThread()[1].CurrentRunTime;
              goto LABEL_281;
            }
LABEL_136:
            *((_DWORD *)v46 + 7) = 0;
            return;
          }
          ExFreePoolWithTag(v45, 0);
          v42 = (unsigned int)v175;
          v44 = (int)v180;
        }
        v47 = 0LL;
        for ( m = 0; m < 8; ++m )
        {
          v49 = *(_DWORD *)(v43 + 28);
          if ( v49 == v42 && *(PERESOURCE *)(v43 + 16) == Resource && *(_DWORD *)(v43 + 40) == v44 )
          {
            goto LABEL_87;
          }
          if ( !v47 )
          {
            if ( v49 )
            {
              if ( *(_DWORD *)(v43 + 40) < v44 )
              {
                v47 = v43;
                break;
              }
            }
            else
            {
              v47 = v43;
            }
          }
          v43 += 64LL;
        }
        v43 = v47;
        if ( v47 )
        {
          *(_QWORD *)(v47 + 16) = Resource;
          *(_DWORD *)(v47 + 28) = v42;
          *(_QWORD *)(v47 + 32) = 0LL;
          *(_QWORD *)v47 = 0LL;
          *(_QWORD *)(v47 + 8) = 0LL;
          *(_DWORD *)(v47 + 24) = 0;
          *(_DWORD *)(v47 + 40) = v44;
          *(_DWORD *)(v47 + 44) = 0;
        }
LABEL_87:
        v46 = (_QWORD *)v43;
        if ( v43 )
        {
          goto LABEL_88;
        }
      }
    }
  }
}
