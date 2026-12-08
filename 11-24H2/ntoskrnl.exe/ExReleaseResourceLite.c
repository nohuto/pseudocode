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
  int WaiterPriority; // r13d
  ULONG v23; // eax
  volatile signed __int64 *v24; // rax
  unsigned __int8 v25; // cl
  bool v26; // di
  __int64 v27; // r8
  __int64 v28; // r10
  __int64 v29; // rcx
  struct _KPRCB *v30; // rcx
  signed __int32 *v31; // r8
  unsigned __int64 v32; // rdi
  char v33; // di
  int v34; // r14d
  int v35; // r14d
  ULONG v36; // eax
  OWNER_ENTRY *p_OwnerEntry; // rdi
  unsigned __int64 v38; // rcx
  POWNER_ENTRY v39; // rdi
  unsigned __int64 v40; // rdx
  ULONG v41; // eax
  unsigned __int64 v42; // rdi
  struct _KPRCB *v43; // r15
  struct _KTHREAD *v44; // r12
  unsigned int v45; // ecx
  signed __int64 v46; // r14
  int v47; // r8d
  _QWORD *v48; // rax
  _QWORD *v49; // rdi
  signed __int64 v50; // rax
  unsigned int m; // edx
  int v52; // r9d
  ULONG v53; // r13d
  volatile signed __int64 *v54; // rax
  unsigned __int8 v55; // cl
  bool v56; // di
  __int64 v57; // r8
  __int64 v58; // r10
  __int64 v59; // rcx
  struct _KPRCB *v60; // rcx
  signed __int32 *v61; // r8
  POWNER_ENTRY OwnerTable; // rdx
  OWNER_ENTRY *v63; // r8
  PVOID ExclusiveWaiters; // rcx
  _QWORD *v65; // rdx
  PVOID *v66; // rax
  unsigned __int64 v67; // rax
  unsigned __int64 *v68; // rax
  unsigned __int64 k; // rcx
  unsigned __int64 *v70; // r9
  _QWORD *v71; // rax
  _QWORD *v72; // rcx
  _QWORD *v73; // rdx
  __int64 v74; // rcx
  _QWORD *v75; // rax
  unsigned __int64 v76; // rax
  unsigned __int64 v77; // r9
  ULONG v78; // ecx
  ULONG v79; // r10d
  char v80; // al
  char v81; // r14
  unsigned int v82; // eax
  ULONG_PTR OwnerThread; // r14
  char v84; // r12
  KIRQL v85; // r13
  _QWORD *v86; // rax
  signed __int64 v87; // rax
  signed __int64 v88; // rax
  ERESOURCE_THREAD v89; // rdi
  ULONG NumberOfSharedWaiters; // ecx
  ULONG v91; // eax
  ULONG v92; // eax
  volatile signed __int64 *v93; // rax
  unsigned __int8 v94; // dl
  unsigned __int64 v95; // r14
  char v96; // r14
  int v97; // edi
  int v98; // r14d
  ULONG v99; // r13d
  unsigned __int64 v100; // rdi
  struct _KPRCB *v101; // r13
  struct _KTHREAD *v102; // rcx
  unsigned int v103; // r12d
  signed __int64 Object; // r14
  int v105; // r8d
  _QWORD *Pool2; // rax
  unsigned __int64 v107; // rcx
  signed __int64 v108; // rax
  unsigned int j; // edx
  int v110; // ecx
  unsigned __int64 v111; // rax
  unsigned __int64 v112; // r9
  ULONG v113; // ecx
  ULONG v114; // r10d
  volatile signed __int64 *v115; // rax
  unsigned __int8 v116; // cl
  bool v117; // di
  __int64 v118; // r8
  __int64 v119; // r10
  __int64 v120; // rcx
  struct _KPRCB *v121; // rcx
  signed __int32 *SchedulerAssist; // r8
  char v123; // al
  char v124; // al
  bool v125; // zf
  struct _KPRCB *v126; // r12
  int v127; // eax
  unsigned __int64 *v128; // rax
  signed __int32 v129; // eax
  signed __int32 v130; // ett
  unsigned __int64 v131; // rax
  unsigned __int64 *v132; // r13
  unsigned __int64 *i; // rax
  _DWORD *v134; // r9
  _QWORD *v135; // r13
  _QWORD *v136; // rax
  _QWORD *v137; // rdx
  __int64 v138; // rax
  _QWORD *v139; // rcx
  char v140; // cl
  char v141; // al
  struct _KPRCB *v142; // r13
  int v143; // eax
  char v144; // r9
  signed __int32 v145; // eax
  signed __int32 v146; // ett
  signed __int32 v147; // eax
  signed __int32 v148; // ett
  unsigned __int64 **v149; // rdx
  unsigned __int64 *v150; // rax
  __int128 *v151; // rax
  unsigned __int64 *SharedWaiters; // rax
  PVOID v153; // rax
  PVOID *v154; // rax
  PVOID *v155; // r13
  ULONG *p_ActiveEntries; // rdi
  struct _KTHREAD *v157; // r14
  unsigned __int8 v158; // si
  char v159; // cl
  volatile signed __int64 *v160; // rcx
  volatile signed __int64 *v161; // rcx
  unsigned __int8 CurrentIrql; // al
  struct _KTHREAD *CurrentThread; // rcx
  _QWORD *v164; // rcx
  __int64 **v165; // r14
  __int64 *v166; // rcx
  __int64 **v167; // r14
  __int64 *v168; // rcx
  __int64 v169; // rax
  __int64 v170; // rax
  _QWORD *v171; // rdx
  __int64 **v172; // r12
  __int64 *v173; // rcx
  __int64 **v174; // r12
  __int64 *v175; // rcx
  __int64 v176; // rax
  __int64 v177; // rax
  signed __int32 v178[6]; // [rsp+8h] [rbp-100h] BYREF
  __int64 v179; // [rsp+38h] [rbp-D0h]
  _DWORD *v180; // [rsp+40h] [rbp-C8h]
  ULONG ContentionCount; // [rsp+48h] [rbp-C0h]
  volatile signed __int64 *v182; // [rsp+50h] [rbp-B8h] BYREF
  KSPIN_LOCK *p_SpinLock; // [rsp+58h] [rbp-B0h]
  __int64 v184; // [rsp+60h] [rbp-A8h]
  _DWORD *v185; // [rsp+68h] [rbp-A0h]
  _QWORD *v186; // [rsp+70h] [rbp-98h]
  unsigned __int64 *v187; // [rsp+78h] [rbp-90h]
  unsigned __int64 v188; // [rsp+80h] [rbp-88h]
  struct _KPRCB *CurrentPrcb; // [rsp+88h] [rbp-80h]
  unsigned __int64 v190; // [rsp+90h] [rbp-78h]
  unsigned __int64 *v191; // [rsp+98h] [rbp-70h]
  unsigned __int64 *v192; // [rsp+A0h] [rbp-68h]
  unsigned __int64 *v193; // [rsp+A8h] [rbp-60h]
  __int128 v194; // [rsp+B0h] [rbp-58h] BYREF
  __int128 v195; // [rsp+C0h] [rbp-48h]
  __int128 v196; // [rsp+D0h] [rbp-38h]
  __int128 v197; // [rsp+E0h] [rbp-28h] BYREF
  __int128 v198; // [rsp+F0h] [rbp-18h]
  __int128 v199; // [rsp+100h] [rbp-8h]
  _QWORD v200[2]; // [rsp+110h] [rbp+8h] BYREF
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
    v157 = KeGetCurrentThread();
    v158 = KeGetCurrentIrql();
    __writecr8(2uLL);
    if ( KiIrqlFlags )
    {
      KiRaiseIrqlProcessIrqlFlags(v158, 2);
    }
    if ( ((__int64)Resource->SystemResourcesList.Flink & 1) != 0 && Resource->Reserved2 == v157 )
    {
      p_ActiveEntries = &Resource->ActiveEntries;
LABEL_337:
      if ( p_ActiveEntries )
      {
        v80 = *((_BYTE *)p_ActiveEntries + 37);
        if ( (v80 & 2) != 0 )
        {
          v81 = 0;
        }
        else
        {
          v81 = 1;
          *((_BYTE *)p_ActiveEntries + 37) = v80 & 0xFE;
        }
        if ( KiIrqlFlags )
        {
          KiLowerIrqlProcessIrqlFlags(KeGetCurrentIrql(), v158);
        }
        __writecr8(v158);
        ExReleaseFastResource((ULONG_PTR)Resource, (__int64 *)p_ActiveEntries);
        if ( v81 )
        {
          ExFreePoolWithTag(p_ActiveEntries, 0);
        }
        return;
      }
    }
    else
    {
      for ( p_ActiveEntries = (ULONG *)v157[1].WaitBlock[3].SparePtr;
            p_ActiveEntries != (ULONG *)&v157[1].LastXStateSaveDebugInfo;
            p_ActiveEntries = *(ULONG **)p_ActiveEntries )
      {
        v159 = *((_BYTE *)p_ActiveEntries + 37);
        if ( (v159 & 2) == 0 && *((PERESOURCE *)p_ActiveEntries + 3) == Resource && (v159 & 1) != 0 )
        {
          goto LABEL_337;
        }
      }
    }
    KeBugCheckEx(0xE3u, (ULONG_PTR)Resource, (ULONG_PTR)v157, 0LL, 0LL);
  }
  v3 = (ULONG_PTR)KeGetCurrentThread();
  v184 = 0LL;
  p_SpinLock = &Resource->SpinLock;
  v182 = 0LL;
  v4 = KeGetCurrentIrql();
  __writecr8(2uLL);
  if ( KiIrqlFlags )
  {
    KiRaiseIrqlProcessIrqlFlags(v4, 2);
  }
  LOBYTE(v184) = v4;
  if ( (BYTE6(PerfGlobalGroupMask[0]) & 0x21) == 0 || PopHibernateInProgress )
  {
    v5 = (_QWORD *)_InterlockedExchange64((volatile __int64 *)&Resource->SpinLock, (__int64)&v182);
    if ( v5 )
    {
      KxWaitForLockOwnerShip((__int64)&v182, v5);
    }
  }
  else
  {
    KiAcquireQueuedSpinLockInstrumented((__int64)&v182, (volatile __int64 *)&Resource->SpinLock);
  }
  v6 = KeGetCurrentThread();
  v7 = Resource->Flag;
  if ( ((v7 & 1) != 0 || ExpResourceEnforceOwnerTransfer) && (v3 & 3) != 3 && (struct _KTHREAD *)v3 != v6 )
  {
    KeBugCheckEx(0x16Eu, (ULONG_PTR)Resource, (ULONG_PTR)v6, v3, 0LL);
  }
  if ( (v7 & 0x80u) == 0 )
  {
    v193 = 0LL;
    LODWORD(v187) = DWORD1(PerfGlobalGroupMask[0]) & 0x20000;
    if ( (v3 & 3) != 0 )
    {
      v36 = 0;
    }
    else
    {
      v36 = *(unsigned __int8 *)(v3 + 1120);
    }
    p_OwnerEntry = &Resource->OwnerEntry;
    if ( Resource->OwnerEntry.OwnerThread == v3 )
    {
      goto LABEL_149;
    }
    v38 = Resource->OwnerEntry.OwnerThread != 0;
    if ( v36 )
    {
      OwnerTable = Resource->OwnerTable;
      if ( OwnerTable )
      {
        if ( v36 < OwnerTable->TableSize )
        {
          p_OwnerEntry = &OwnerTable[v36];
          if ( p_OwnerEntry->OwnerThread == v3 )
          {
            goto LABEL_149;
          }
        }
      }
    }
    v39 = Resource->OwnerTable;
    v40 = Resource->ActiveEntries + (unsigned __int64)Resource->NumberOfSharedWaiters;
    if ( v39 )
    {
      v63 = &v39[v39->TableSize];
      p_OwnerEntry = v39 + 1;
      if ( v38 < v40 )
      {
        while ( p_OwnerEntry->OwnerThread != v3 )
        {
          if ( !p_OwnerEntry->OwnerThread || (++v38, v38 != v40) )
          {
            if ( ++p_OwnerEntry != v63 )
            {
              continue;
            }
          }
          goto LABEL_116;
        }
        KeGetCurrentThread()->ResourceIndex = (__int64)(unsigned int)((_DWORD)p_OwnerEntry
                                                                    - LODWORD(Resource->OwnerTable)) >> 4;
LABEL_149:
        v82 = p_OwnerEntry->TableSize & 7 | (8 * (p_OwnerEntry->TableSize >> 3) - 8);
        p_OwnerEntry->TableSize = v82;
        LODWORD(v185) = v82 >> 3;
        if ( !(v82 >> 3) )
        {
          OwnerThread = p_OwnerEntry->OwnerThread;
          if ( (v82 & 2) != 0 )
          {
            OwnerThread &= 0xFFFFFFFFFFFFFFFCuLL;
          }
          else if ( (OwnerThread & 3) != 0 )
          {
            goto LABEL_165;
          }
          if ( !OwnerThread )
          {
            goto LABEL_165;
          }
          if ( (v82 & 1) == 0 )
          {
LABEL_158:
            if ( (v82 & 4) != 0 )
            {
              _InterlockedDecrement((volatile signed __int32 *)(OwnerThread + 1508));
              v82 = p_OwnerEntry->TableSize & 0xFFFFFFFB;
              p_OwnerEntry->TableSize = v82;
            }
            if ( (v82 & 2) != 0 )
            {
              if ( ObpTraceFlags )
              {
                ObpPushStackInfo((LIST_ENTRY *)(OwnerThread - 48), 0, 1u, 0x746C6644u);
              }
              v87 = _InterlockedExchangeAdd64((volatile signed __int64 *)(OwnerThread - 48), 0xFFFFFFFFFFFFFFFFuLL);
              v16 = v87 <= 1;
              v88 = v87 - 1;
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
                if ( v88 < 0 )
                {
                  KeBugCheckEx(0x18u, 0LL, OwnerThread, 4uLL, v88);
                }
                ObpDeferObjectDeletion((LIST_ENTRY *)(OwnerThread - 48));
              }
              p_OwnerEntry->TableSize &= ~2u;
            }
LABEL_165:
            p_OwnerEntry->OwnerThread = 0LL;
            v89 = 0LL;
            v16 = Resource->ActiveEntries <= 1;
            ContentionCount = Resource->ContentionCount;
            if ( v16 )
            {
              if ( Resource->NumberOfExclusiveWaiters )
              {
                v150 = RtlRemoveHeadCircularList((_QWORD **)&Resource->ExclusiveWaiters);
                if ( v150 )
                {
                  v89 = v150[2];
                  v150[1] = (unsigned __int64)v150;
                  *v150 = (unsigned __int64)v150;
                  v193 = v150;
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
                  goto LABEL_168;
                }
                SharedWaiters = (unsigned __int64 *)Resource->SharedWaiters;
                Resource->SharedWaiters = 0LL;
                v193 = SharedWaiters;
                Resource->NumberOfSharedWaiters = 0;
              }
LABEL_169:
              v91 = Resource->ActiveEntries - 1;
              Resource->ActiveEntries = v91 + NumberOfSharedWaiters;
              if ( !(v91 + NumberOfSharedWaiters) )
              {
                Resource->ActiveCount = 0;
              }
              if ( !Resource->NumberOfExclusiveWaiters && !Resource->NumberOfSharedWaiters )
              {
                Resource->Flag &= 0xF9u;
              }
              LODWORD(v186) = Resource->WaiterPriority;
              if ( v89 )
              {
                v92 = Resource->OwnerEntry.TableSize & 7;
                Resource->OwnerEntry.OwnerThread = v89;
                Resource->OwnerEntry.TableSize = v92 | 8;
              }
              if ( (BYTE6(PerfGlobalGroupMask[0]) & 1) != 0 && !PopHibernateInProgress )
              {
                KiReleaseQueuedSpinLockInstrumented(&v182, retaddr);
                goto LABEL_184;
              }
              _m_prefetchw(&v182);
              v93 = v182;
              if ( !v182 )
              {
                if ( (volatile signed __int64 **)_InterlockedCompareExchange64(
                                                   (volatile signed __int64 *)p_SpinLock,
                                                   0LL,
                                                   (signed __int64)&v182) == &v182 )
                {
LABEL_184:
                  v95 = (unsigned __int8)v184;
                  if ( KiIrqlFlags )
                  {
                    KiLowerIrqlProcessIrqlFlags(KeGetCurrentIrql(), v184);
                  }
                  __writecr8(v95);
                  v96 = 1;
                  if ( v89 )
                  {
                    v96 = 3;
                  }
                  v97 = 1;
                  if ( v193 )
                  {
                    v131 = KeGetCurrentIrql();
                    v188 = v131;
                    __writecr8(2uLL);
                    if ( KiIrqlFlags )
                    {
                      KiRaiseIrqlProcessIrqlFlags(v131, 2);
                    }
                    v132 = v193;
                    CurrentPrcb = KeGetCurrentPrcb();
                    for ( i = (unsigned __int64 *)*v193; ; i = (unsigned __int64 *)*v192 )
                    {
                      v192 = i;
                      v190 = (unsigned __int64)v132;
                      v180 = v132 + 3;
                      KiAcquireKobjectLockSafe((volatile signed __int32 *)v132 + 6);
                      v134 = v132 + 3;
                      *((_DWORD *)v132 + 7) = 1;
                      v135 = (_QWORD *)v132[4];
                      v136 = v134 + 2;
                      v185 = v134 + 2;
                      while ( v135 != v136 )
                      {
                        v137 = (_QWORD *)*v135;
                        v138 = (__int64)v135;
                        v135 = v137;
                        v139 = *(_QWORD **)(v138 + 8);
                        if ( v137[1] != v138 || *v139 != v138 )
                        {
                          goto LABEL_129;
                        }
                        *v139 = v137;
                        v137[1] = v139;
                        v140 = *(_BYTE *)(v138 + 16);
                        if ( v140 == 1 )
                        {
                          v141 = KiTryUnwaitThread(CurrentPrcb, v138, *(unsigned __int16 *)(v138 + 18), 0LL);
                          v134 = v180;
                          v125 = v141 == 0;
                          v136 = v185;
                          if ( !v125 )
                          {
                            v125 = v180[1]-- == 1;
                            if ( v125 )
                            {
                              break;
                            }
                          }
                        }
                        else if ( v140 == 2 )
                        {
                          *(_BYTE *)(v138 + 17) = 5;
                          KiInsertQueueInternal(*(_QWORD *)(v138 + 24), (__int64 *)v138);
                          v134 = v180;
                          v125 = v180[1]-- == 1;
                          if ( v125 )
                          {
                            break;
                          }
                          v136 = v185;
                        }
                        else
                        {
                          if ( v140 == 4 )
                          {
                            *(_BYTE *)(v138 + 17) = 5;
                            v134[1] = 0;
                            KeInsertQueueDpc(*(PRKDPC *)(v138 + 24), v134, (PVOID)v138);
                          }
                          else
                          {
                            KiTryUnwaitThread(CurrentPrcb, v138, 256LL, 0LL);
                          }
                          v136 = v185;
                          v134 = v180;
                        }
                      }
                      _InterlockedAnd((volatile signed __int32 *)(v190 + 24), 0xFFFFFF7F);
                      if ( v192 == v193 )
                      {
                        break;
                      }
                      v132 = v192;
                    }
                    v142 = CurrentPrcb;
                    v143 = KiRemoveBoostThread(CurrentPrcb, (__int64)CurrentPrcb->CurrentThread);
                    v144 = (char)v186;
                    if ( (_DWORD)v186 )
                    {
                      v97 = 2;
                      if ( v143 > (int)v186 )
                      {
                        v144 = v143;
                      }
                    }
                    if ( (v96 & 2) != 0 && v97 == 1 )
                    {
                      v144 = 1;
                    }
                    KiExitDispatcher(v142, 0, v97, v144, v188);
                  }
                  v98 = 65602;
                  LODWORD(v185) = 0;
                  LODWORD(v180) = 65602;
LABEL_196:
                  __incgsdword(0x9070u);
                  if ( !(_DWORD)v187 )
                  {
                    return;
                  }
                  v197 = 0LL;
                  v198 = 0LL;
                  v199 = 0LL;
                  v101 = KeGetCurrentPrcb();
                  v190 = __rdtsc();
                  ++v101->SynchCounters.ExEtwSynchTrackingNotificationsCount;
                  LOWORD(v187) = v101->Group;
                  LOBYTE(v179) = v101->GroupIndex;
                  if ( !KeGetCurrentThread()[1].WaitBlock[0].Object )
                  {
                    return;
                  }
                  v102 = KeGetCurrentThread();
                  v103 = v98 & 0xFFFF0000;
                  v188 = (unsigned __int64)v102;
                  if ( (*(_DWORD *)(&v102[1].SwapListEntry + 1) & 1) != 0 )
                  {
                    return;
                  }
                  Object = (signed __int64)v102[1].WaitBlock[0].Object;
                  v105 = EtwpEthreadSyncTrackingSequence;
                  LODWORD(v186) = EtwpEthreadSyncTrackingSequence;
                  if ( !Object )
                  {
                    Pool2 = ExAllocatePool2(POOL_FLAG_CACHE_ALIGNED|POOL_FLAG_NON_PAGED, 0x200uLL, 'rTeR');
                    v49 = Pool2;
                    if ( !Pool2 )
                    {
                      return;
                    }
                    v107 = v188;
                    Pool2[2] = Resource;
                    *((_DWORD *)Pool2 + 7) = v103;
                    *((_DWORD *)Pool2 + 8) = 0;
                    *((_DWORD *)Pool2 + 10) = (_DWORD)v186;
                    Object = _InterlockedCompareExchange64(
                               (volatile signed __int64 *)(v107 + 1568),
                               (signed __int64)Pool2,
                               0LL);
                    if ( !Object )
                    {
LABEL_215:
                      if ( !*((_DWORD *)v49 + 8) )
                      {
                        goto LABEL_138;
                      }
                      ++v101->SynchCounters.ExEtwSynchTrackingNotificationsAccountedCount;
                      if ( *((_DWORD *)v49 + 9) < (unsigned int)((_DWORD)v185 + 1) )
                      {
                        *((_DWORD *)v49 + 9) = (_DWORD)v185 + 1;
                      }
                      if ( (_DWORD)v180 == 65602 )
                      {
                        v111 = v49[1];
                        if ( v111 > 2 && *((_WORD *)v49 + 12) == (_WORD)v187 && *((_BYTE *)v49 + 26) == (_BYTE)v179 )
                        {
                          v112 = v190 - v111;
                        }
                        else
                        {
                          v112 = 0LL;
                        }
                        if ( *v49 <= 1uLL
                          || (v101->SynchCounters.ExecutiveResourceReleaseExclusiveCount
                            + v101->SynchCounters.ExecutiveResourceReleaseSharedCount)
                           % EtwpExecutiveResourceContentionSampleRate )
                        {
                          v113 = *((_DWORD *)v49 + 11);
                          v114 = ContentionCount;
                          if ( (ContentionCount <= v113
                             || (ContentionCount - v113) % EtwpExecutiveResourceContentionSampleRate)
                            && (v101->SynchCounters.ExecutiveResourceReleaseExclusiveCount
                              + v101->SynchCounters.ExecutiveResourceReleaseSharedCount)
                             % EtwpExecutiveResourceReleaseSampleRate )
                          {
                            goto LABEL_138;
                          }
                        }
                        else
                        {
                          v114 = ContentionCount;
                        }
                        DWORD2(v199) = 65602;
                        *(_QWORD *)&v199 = Resource;
                        *(_QWORD *)&v197 = v49[1];
                        DWORD2(v198) = *((_DWORD *)v49 + 9);
                        *((_QWORD *)&v197 + 1) = v112;
                        *(_QWORD *)&v198 = *v49;
                        HIDWORD(v199) = v114 - *((_DWORD *)v49 + 11);
                        v151 = &v197;
                        HIDWORD(v198) = KeGetCurrentThread()[1].CurrentRunTime;
LABEL_289:
                        v200[0] = v151;
                        v200[1] = 48LL;
                        EtwTraceKernelEvent((char *)v200, 1u, 0x20020000u, 1323, 23074818);
                        goto LABEL_138;
                      }
                      if ( (_DWORD)v180 == 65618 )
                      {
                        *((_DWORD *)v49 + 8) = 2;
                      }
                      return;
                    }
                    ExFreePoolWithTag(Pool2, 0);
                    v105 = (int)v186;
                  }
                  v108 = 0LL;
                  for ( j = 0; j < 8; ++j )
                  {
                    v110 = *(_DWORD *)(Object + 28);
                    if ( v110 == v103 && *(PERESOURCE *)(Object + 16) == Resource && *(_DWORD *)(Object + 40) == v105 )
                    {
                      goto LABEL_214;
                    }
                    if ( !v108 )
                    {
                      if ( v110 )
                      {
                        if ( *(_DWORD *)(Object + 40) < v105 )
                        {
                          v108 = Object;
                          break;
                        }
                      }
                      else
                      {
                        v108 = Object;
                      }
                    }
                    Object += 64LL;
                  }
                  Object = v108;
                  if ( v108 )
                  {
                    *(_QWORD *)(v108 + 16) = Resource;
                    *(_DWORD *)(v108 + 28) = v103;
                    *(_QWORD *)(v108 + 32) = 0LL;
                    *(_QWORD *)v108 = 0LL;
                    *(_QWORD *)(v108 + 8) = 0LL;
                    *(_DWORD *)(v108 + 24) = 0;
                    *(_DWORD *)(v108 + 40) = v105;
                    *(_DWORD *)(v108 + 44) = 0;
                  }
LABEL_214:
                  v49 = (_QWORD *)Object;
                  if ( !Object )
                  {
                    return;
                  }
                  goto LABEL_215;
                }
                v93 = (volatile signed __int64 *)KxWaitForLockChainValid((__int64 *)&v182);
              }
              v182 = 0LL;
              v94 = (unsigned __int8)p_SpinLock;
              if ( ((v94 ^ (unsigned __int8)_InterlockedExchange64(v93 + 1, (__int64)p_SpinLock)) & 4) != 0 )
              {
                KeWakeAddressAll((__int64)(v93 + 1));
              }
              goto LABEL_184;
            }
LABEL_168:
            NumberOfSharedWaiters = 0;
            goto LABEL_169;
          }
          v84 = 0;
          v85 = 0;
          v86 = 0LL;
          if ( PspAlwaysTrackIoBoosting )
          {
            v84 = 1;
            v154 = (PVOID *)ExAllocatePool2(POOL_FLAG_NON_PAGED, 0x70uLL, 'sooB');
            v188 = (unsigned __int64)v154;
            v155 = v154;
            if ( v154 )
            {
              RtlCaptureStackBackTrace(1u, 0xAu, v154 + 2, 0LL);
              v155[12] = KeGetCurrentThread();
              v155[13] = 0LL;
            }
            v85 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(OwnerThread + 1552));
            v86 = (_QWORD *)v188;
          }
          if ( *(_DWORD *)(OwnerThread + 1504) )
          {
            _InterlockedDecrement((volatile signed __int32 *)(OwnerThread + 1504));
            if ( !v84 )
            {
LABEL_157:
              v82 = p_OwnerEntry->TableSize & 0xFFFFFFFE;
              p_OwnerEntry->TableSize = v82;
              goto LABEL_158;
            }
            if ( *(_DWORD *)(OwnerThread + 1504) )
            {
              if ( v86 )
              {
                v171 = *(_QWORD **)(OwnerThread + 1544);
                if ( *v171 != OwnerThread + 1536 )
                {
                  goto LABEL_129;
                }
                *v86 = OwnerThread + 1536;
                v86[1] = v171;
                *v171 = v86;
                *(_QWORD *)(OwnerThread + 1544) = v86;
              }
            }
            else
            {
              if ( v86 )
              {
                ExFreePoolWithTag(v86, 'sooB');
              }
              v172 = (__int64 **)(OwnerThread + 1520);
              while ( 1 )
              {
                v173 = *v172;
                if ( *v172 == (__int64 *)v172 )
                {
                  break;
                }
                v177 = *v173;
                if ( (__int64 **)v173[1] != v172 || *(__int64 **)(v177 + 8) != v173 )
                {
                  goto LABEL_129;
                }
                *v172 = (__int64 *)v177;
                *(_QWORD *)(v177 + 8) = v172;
                ExFreePoolWithTag(v173, 'sooB');
              }
              v174 = (__int64 **)(OwnerThread + 1536);
              while ( 1 )
              {
                v175 = *v174;
                if ( *v174 == (__int64 *)v174 )
                {
                  break;
                }
                v176 = *v175;
                if ( (__int64 **)v175[1] != v174 || *(__int64 **)(v176 + 8) != v175 )
                {
                  goto LABEL_129;
                }
                *v174 = (__int64 *)v176;
                *(_QWORD *)(v176 + 8) = v174;
                ExFreePoolWithTag(v175, 'sooB');
              }
            }
          }
          else if ( !v84 )
          {
            goto LABEL_157;
          }
          v161 = (volatile signed __int64 *)(OwnerThread + 1552);
          if ( (BYTE6(PerfGlobalGroupMask[0]) & 1) == 0 || PopHibernateInProgress )
          {
            _InterlockedAnd64(v161, 0LL);
          }
          else
          {
            KiReleaseSpinLockInstrumented(v161, retaddr);
          }
          if ( KiIrqlFlags )
          {
            KiLowerIrqlProcessIrqlFlags(KeGetCurrentIrql(), v85);
          }
          __writecr8(v85);
          goto LABEL_157;
        }
        v98 = 65618;
        v99 = Resource->ContentionCount;
        LODWORD(v180) = 65618;
        ContentionCount = v99;
        if ( (BYTE6(PerfGlobalGroupMask[0]) & 1) != 0 && !PopHibernateInProgress )
        {
          KiReleaseQueuedSpinLockInstrumented(&v182, retaddr);
LABEL_193:
          v100 = (unsigned __int8)v184;
          if ( KiIrqlFlags )
          {
            KiLowerIrqlProcessIrqlFlags(KeGetCurrentIrql(), v184);
          }
          __writecr8(v100);
          goto LABEL_196;
        }
        _m_prefetchw(&v182);
        v115 = v182;
        if ( !v182 )
        {
          if ( (volatile signed __int64 **)_InterlockedCompareExchange64(
                                             (volatile signed __int64 *)p_SpinLock,
                                             0LL,
                                             (signed __int64)&v182) == &v182 )
          {
            goto LABEL_193;
          }
          v115 = (volatile signed __int64 *)KxWaitForLockChainValid((__int64 *)&v182);
        }
        v182 = 0LL;
        v116 = (unsigned __int8)p_SpinLock;
        if ( ((v116 ^ (unsigned __int8)_InterlockedExchange64(v115 + 1, (__int64)p_SpinLock)) & 4) != 0 )
        {
          _InterlockedOr(v178, 0);
          v117 = KeDisableInterrupts();
          KiHaltOnAddressWakeEntireList(
            v120,
            _InterlockedExchange64((volatile __int64 *)(v119 + 8 * v118 + 15867616), 0LL));
          if ( v117 )
          {
            v121 = KeGetCurrentPrcb();
            SchedulerAssist = (signed __int32 *)v121->SchedulerAssist;
            if ( SchedulerAssist )
            {
              _m_prefetchw(SchedulerAssist);
              v147 = *SchedulerAssist;
              do
              {
                v148 = v147;
                v147 = _InterlockedCompareExchange(SchedulerAssist, v147 & 0xFFDFFFFF, v147);
              }
              while ( v148 != v147 );
              if ( (v147 & 0x200000) != 0 )
              {
                KiRemoveSystemWorkPriorityKick((__int64)v121);
              }
            }
            _enable();
          }
        }
        goto LABEL_193;
      }
LABEL_116:
      v39 = Resource->OwnerTable;
    }
    KeBugCheckEx(0xE3u, (ULONG_PTR)Resource, v3, (ULONG_PTR)v39, 2uLL);
  }
  v191 = 0LL;
  LODWORD(v185) = DWORD1(PerfGlobalGroupMask[0]) & 0x20000;
  if ( ((v7 & 1) != 0 || ExpResourceEnforceOwnerTransfer) && Resource->OwnerEntry.OwnerThread != v3 )
  {
    KeBugCheckEx(0xE3u, (ULONG_PTR)Resource, v3, (ULONG_PTR)Resource->OwnerTable, 1uLL);
  }
  v8 = Resource->OwnerEntry.TableSize & 7 | (8 * (Resource->OwnerEntry.TableSize >> 3) - 8);
  Resource->OwnerEntry.TableSize = v8;
  v9 = v8 >> 3;
  if ( v9 )
  {
    v35 = 65586;
    v41 = Resource->ContentionCount;
    LODWORD(v186) = 65586;
    ContentionCount = v41;
    if ( (BYTE6(PerfGlobalGroupMask[0]) & 1) != 0 && !PopHibernateInProgress )
    {
      KiReleaseQueuedSpinLockInstrumented(&v182, retaddr);
LABEL_68:
      v42 = (unsigned __int8)v184;
      if ( KiIrqlFlags )
      {
        KiLowerIrqlProcessIrqlFlags(KeGetCurrentIrql(), v184);
      }
      __writecr8(v42);
      goto LABEL_71;
    }
    _m_prefetchw(&v182);
    v54 = v182;
    if ( !v182 )
    {
      if ( (volatile signed __int64 **)_InterlockedCompareExchange64(
                                         (volatile signed __int64 *)p_SpinLock,
                                         0LL,
                                         (signed __int64)&v182) == &v182 )
      {
        goto LABEL_68;
      }
      v54 = (volatile signed __int64 *)KxWaitForLockChainValid((__int64 *)&v182);
    }
    v182 = 0LL;
    v55 = (unsigned __int8)p_SpinLock;
    if ( ((v55 ^ (unsigned __int8)_InterlockedExchange64(v54 + 1, (__int64)p_SpinLock)) & 4) != 0 )
    {
      _InterlockedOr(v178, 0);
      v56 = KeDisableInterrupts();
      KiHaltOnAddressWakeEntireList(v59, _InterlockedExchange64((volatile __int64 *)(v58 + 8 * v57 + 15867616), 0LL));
      if ( v56 )
      {
        v60 = KeGetCurrentPrcb();
        v61 = (signed __int32 *)v60->SchedulerAssist;
        if ( v61 )
        {
          _m_prefetchw(v61);
          v129 = *v61;
          do
          {
            v130 = v129;
            v129 = _InterlockedCompareExchange(v61, v129 & 0xFFDFFFFF, v129);
          }
          while ( v130 != v129 );
          if ( (v129 & 0x200000) != 0 )
          {
            KiRemoveSystemWorkPriorityKick((__int64)v60);
          }
        }
        _enable();
      }
    }
    goto LABEL_68;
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
      v153 = ExAllocatePool2(POOL_FLAG_NON_PAGED, 0x70uLL, 'sooB');
      v14 = v153;
      if ( v153 )
      {
        RtlCaptureStackBackTrace(1u, 0xAu, (PVOID *)v153 + 2, 0LL);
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
          v164 = *(_QWORD **)(v11 + 1544);
          if ( *v164 != v11 + 1536 )
          {
            goto LABEL_129;
          }
          *v14 = v11 + 1536;
          v14[1] = v164;
          *v164 = v14;
          *(_QWORD *)(v11 + 1544) = v14;
        }
      }
      else
      {
        if ( v14 )
        {
          ExFreePoolWithTag(v14, 'sooB');
        }
        v165 = (__int64 **)(v11 + 1520);
        while ( 1 )
        {
          v166 = *v165;
          if ( *v165 == (__int64 *)v165 )
          {
            break;
          }
          v170 = *v166;
          if ( (__int64 **)v166[1] != v165 || *(__int64 **)(v170 + 8) != v166 )
          {
            goto LABEL_129;
          }
          *v165 = (__int64 *)v170;
          *(_QWORD *)(v170 + 8) = v165;
          ExFreePoolWithTag(v166, 'sooB');
        }
        v167 = (__int64 **)(v11 + 1536);
        while ( 1 )
        {
          v168 = *v167;
          if ( *v167 == (__int64 *)v167 )
          {
            break;
          }
          v169 = *v168;
          if ( (__int64 **)v168[1] != v167 || *(__int64 **)(v169 + 8) != v168 )
          {
            goto LABEL_129;
          }
          *v167 = (__int64 *)v169;
          *(_QWORD *)(v169 + 8) = v167;
          ExFreePoolWithTag(v168, 'sooB');
        }
      }
    }
    else if ( !v12 )
    {
      goto LABEL_25;
    }
    v160 = (volatile signed __int64 *)(v11 + 1552);
    if ( (BYTE6(PerfGlobalGroupMask[0]) & 1) == 0 || PopHibernateInProgress )
    {
      _InterlockedAnd64(v160, 0LL);
    }
    else
    {
      KiReleaseSpinLockInstrumented(v160, retaddr);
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
      ObpPushStackInfo((LIST_ENTRY *)(v11 - 48), 0, 1u, 0x746C6644u);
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
      ObpDeferObjectDeletion((LIST_ENTRY *)(v11 - 48));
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
        v65 = *(_QWORD **)ExclusiveWaiters;
        v66 = (PVOID *)*((_QWORD *)ExclusiveWaiters + 1);
        if ( *(PVOID *)(*(_QWORD *)ExclusiveWaiters + 8LL) != ExclusiveWaiters || *v66 != ExclusiveWaiters )
        {
          goto LABEL_129;
        }
        *v66 = v65;
        v65[1] = v66;
      }
      v128 = v191;
      v18 = *((_QWORD *)ExclusiveWaiters + 2);
      if ( v191 )
      {
        v149 = (unsigned __int64 **)v191[1];
        if ( *v149 == v191 )
        {
          *(_QWORD *)ExclusiveWaiters = v191;
          *((_QWORD *)ExclusiveWaiters + 1) = v149;
          *v149 = (unsigned __int64 *)ExclusiveWaiters;
          v128[1] = (unsigned __int64)ExclusiveWaiters;
          --Resource->NumberOfExclusiveWaiters;
          v191 = (unsigned __int64 *)ExclusiveWaiters;
          v19 = 1;
          goto LABEL_35;
        }
LABEL_129:
        __fastfail(3u);
      }
      *((_QWORD *)ExclusiveWaiters + 1) = ExclusiveWaiters;
      *(_QWORD *)ExclusiveWaiters = ExclusiveWaiters;
      v191 = (unsigned __int64 *)ExclusiveWaiters;
    }
    --Resource->NumberOfExclusiveWaiters;
    v19 = 1;
    goto LABEL_35;
  }
  v20 = (unsigned __int64 *)Resource->SharedWaiters;
  Resource->SharedWaiters = 0LL;
  Resource->Flag &= ~0x80u;
  v191 = v20;
  Resource->NumberOfSharedWaiters = 0;
LABEL_35:
  v21 = v19 + Resource->ActiveEntries - 1;
LABEL_36:
  Resource->ActiveEntries = v21;
  if ( !Resource->NumberOfExclusiveWaiters && !Resource->NumberOfSharedWaiters )
  {
    Resource->Flag &= 0xF9u;
  }
  WaiterPriority = Resource->WaiterPriority;
  if ( v18 )
  {
    v23 = Resource->OwnerEntry.TableSize & 7;
    Resource->OwnerEntry.OwnerThread = v18;
    Resource->OwnerEntry.TableSize = v23 | 8;
  }
  if ( (BYTE6(PerfGlobalGroupMask[0]) & 1) != 0 && !PopHibernateInProgress )
  {
    KiReleaseQueuedSpinLockInstrumented(&v182, retaddr);
    goto LABEL_51;
  }
  _m_prefetchw(&v182);
  v24 = v182;
  if ( v182 )
  {
LABEL_45:
    v182 = 0LL;
    v25 = (unsigned __int8)p_SpinLock;
    if ( ((v25 ^ (unsigned __int8)_InterlockedExchange64(v24 + 1, (__int64)p_SpinLock)) & 4) != 0 )
    {
      _InterlockedOr(v178, 0);
      v26 = KeDisableInterrupts();
      KiHaltOnAddressWakeEntireList(v29, _InterlockedExchange64((volatile __int64 *)(v28 + 8 * v27 + 15867616), 0LL));
      if ( v26 )
      {
        v30 = KeGetCurrentPrcb();
        v31 = (signed __int32 *)v30->SchedulerAssist;
        if ( v31 )
        {
          _m_prefetchw(v31);
          v145 = *v31;
          do
          {
            v146 = v145;
            v145 = _InterlockedCompareExchange(v31, v145 & 0xFFDFFFFF, v145);
          }
          while ( v146 != v145 );
          if ( (v145 & 0x200000) != 0 )
          {
            KiRemoveSystemWorkPriorityKick((__int64)v30);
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
                                     (signed __int64)&v182) != &v182 )
  {
    v24 = (volatile signed __int64 *)KxWaitForLockChainValid((__int64 *)&v182);
    goto LABEL_45;
  }
LABEL_51:
  v32 = (unsigned __int8)v184;
  if ( KiIrqlFlags )
  {
    KiLowerIrqlProcessIrqlFlags(KeGetCurrentIrql(), v184);
  }
  __writecr8(v32);
  v33 = 1;
  if ( v18 )
  {
    v33 = 3;
  }
  v34 = 1;
  if ( v191 )
  {
    v67 = KeGetCurrentIrql();
    v188 = v67;
    __writecr8(2uLL);
    if ( KiIrqlFlags )
    {
      KiRaiseIrqlProcessIrqlFlags(v67, 2);
    }
    CurrentPrcb = KeGetCurrentPrcb();
    v68 = v191;
    for ( k = *v191; ; k = *(_QWORD *)v190 )
    {
      v192 = v68;
      v190 = k;
      v187 = v68 + 3;
      KiAcquireKobjectLockSafe((volatile signed __int32 *)v68 + 6);
      v70 = v192 + 3;
      *((_DWORD *)v192 + 7) = 1;
      v71 = (_QWORD *)v70[1];
      v72 = v70 + 1;
      v180 = v70 + 1;
      while ( v71 != v72 )
      {
        v73 = (_QWORD *)*v71;
        v74 = (__int64)v71;
        v75 = (_QWORD *)v71[1];
        v186 = v73;
        if ( v73[1] != v74 || *v75 != v74 )
        {
          goto LABEL_129;
        }
        *v75 = v73;
        v73[1] = v75;
        v123 = *(_BYTE *)(v74 + 16);
        if ( v123 == 1 )
        {
          v124 = KiTryUnwaitThread(CurrentPrcb, v74, *(unsigned __int16 *)(v74 + 18), 0LL);
          v72 = v180;
          v125 = v124 == 0;
          v71 = v186;
          v70 = v187;
          if ( !v125 )
          {
            v125 = (*((_DWORD *)v187 + 1))-- == 1;
            if ( v125 )
            {
              break;
            }
          }
        }
        else if ( v123 == 2 )
        {
          *(_BYTE *)(v74 + 17) = 5;
          KiInsertQueueInternal(*(_QWORD *)(v74 + 24), (__int64 *)v74);
          v70 = v187;
          v125 = (*((_DWORD *)v187 + 1))-- == 1;
          if ( v125 )
          {
            break;
          }
          v71 = v186;
          v72 = v180;
        }
        else
        {
          if ( v123 == 4 )
          {
            *(_BYTE *)(v74 + 17) = 5;
            *((_DWORD *)v70 + 1) = 0;
            KeInsertQueueDpc(*(PRKDPC *)(v74 + 24), v70, (PVOID)v74);
          }
          else
          {
            KiTryUnwaitThread(CurrentPrcb, v74, 256LL, 0LL);
          }
          v71 = v186;
          v72 = v180;
          v70 = v187;
        }
      }
      _InterlockedAnd((volatile signed __int32 *)v192 + 6, 0xFFFFFF7F);
      if ( (unsigned __int64 *)v190 == v191 )
      {
        break;
      }
      v68 = (unsigned __int64 *)v190;
    }
    v126 = CurrentPrcb;
    v127 = KiRemoveBoostThread(CurrentPrcb, (__int64)CurrentPrcb->CurrentThread);
    if ( WaiterPriority )
    {
      v34 = 2;
      if ( v127 > WaiterPriority )
      {
        LOBYTE(WaiterPriority) = v127;
      }
    }
    if ( (v33 & 2) != 0 && v34 == 1 )
    {
      LOBYTE(WaiterPriority) = 1;
    }
    KiExitDispatcher(v126, 0, v34, WaiterPriority, v188);
  }
  v35 = 65570;
  v9 = 0;
  LODWORD(v186) = 65570;
LABEL_71:
  __incgsdword(0x906Cu);
  if ( (_DWORD)v185 )
  {
    v194 = 0LL;
    v195 = 0LL;
    v196 = 0LL;
    v43 = KeGetCurrentPrcb();
    v188 = __rdtsc();
    ++v43->SynchCounters.ExEtwSynchTrackingNotificationsCount;
    LOWORD(v187) = v43->Group;
    LOBYTE(v179) = v43->GroupIndex;
    if ( KeGetCurrentThread()[1].WaitBlock[0].Object )
    {
      v44 = KeGetCurrentThread();
      v45 = v35 & 0xFFFF0000;
      LODWORD(v180) = v35 & 0xFFFF0000;
      if ( (*(_DWORD *)(&v44[1].SwapListEntry + 1) & 1) == 0 )
      {
        v46 = (signed __int64)v44[1].WaitBlock[0].Object;
        v47 = EtwpEthreadSyncTrackingSequence;
        LODWORD(v185) = EtwpEthreadSyncTrackingSequence;
        if ( !v46 )
        {
          v48 = ExAllocatePool2(POOL_FLAG_CACHE_ALIGNED|POOL_FLAG_NON_PAGED, 0x200uLL, 'rTeR');
          v49 = v48;
          if ( !v48 )
          {
            return;
          }
          v48[2] = Resource;
          *((_DWORD *)v48 + 7) = (_DWORD)v180;
          *((_DWORD *)v48 + 10) = (_DWORD)v185;
          *((_DWORD *)v48 + 8) = 0;
          v46 = _InterlockedCompareExchange64(
                  (volatile signed __int64 *)&v44[1].WaitBlock[0].Object,
                  (signed __int64)v48,
                  0LL);
          if ( !v46 )
          {
LABEL_90:
            if ( *((_DWORD *)v49 + 8) )
            {
              ++v43->SynchCounters.ExEtwSynchTrackingNotificationsAccountedCount;
              v53 = v9 + 1;
              if ( *((_DWORD *)v49 + 9) < v53 )
              {
                *((_DWORD *)v49 + 9) = v53;
              }
              if ( (_DWORD)v186 != 65570 )
              {
                if ( (_DWORD)v186 == 65586 )
                {
                  *((_DWORD *)v49 + 8) = 2;
                }
                return;
              }
              v76 = v49[1];
              if ( v76 > 2 && *((_WORD *)v49 + 12) == (_WORD)v187 && *((_BYTE *)v49 + 26) == (_BYTE)v179 )
              {
                v77 = v188 - v76;
              }
              else
              {
                v77 = 0LL;
              }
              if ( *v49 <= 1uLL
                || (v43->SynchCounters.ExecutiveResourceReleaseExclusiveCount
                  + v43->SynchCounters.ExecutiveResourceReleaseSharedCount)
                 % EtwpExecutiveResourceContentionSampleRate )
              {
                v78 = *((_DWORD *)v49 + 11);
                v79 = ContentionCount;
                if ( (ContentionCount <= v78 || (ContentionCount - v78) % EtwpExecutiveResourceContentionSampleRate)
                  && (v43->SynchCounters.ExecutiveResourceReleaseExclusiveCount
                    + v43->SynchCounters.ExecutiveResourceReleaseSharedCount)
                   % EtwpExecutiveResourceReleaseSampleRate )
                {
                  goto LABEL_138;
                }
              }
              else
              {
                v79 = ContentionCount;
              }
              DWORD2(v196) = 65570;
              *(_QWORD *)&v196 = Resource;
              *(_QWORD *)&v194 = v49[1];
              DWORD2(v195) = *((_DWORD *)v49 + 9);
              *((_QWORD *)&v194 + 1) = v77;
              *(_QWORD *)&v195 = *v49;
              HIDWORD(v196) = v79 - *((_DWORD *)v49 + 11);
              v151 = &v194;
              HIDWORD(v195) = KeGetCurrentThread()[1].CurrentRunTime;
              goto LABEL_289;
            }
LABEL_138:
            *((_DWORD *)v49 + 7) = 0;
            return;
          }
          ExFreePoolWithTag(v48, 0);
          v45 = (unsigned int)v180;
          v47 = (int)v185;
        }
        v50 = 0LL;
        for ( m = 0; m < 8; ++m )
        {
          v52 = *(_DWORD *)(v46 + 28);
          if ( v52 == v45 && *(PERESOURCE *)(v46 + 16) == Resource && *(_DWORD *)(v46 + 40) == v47 )
          {
            goto LABEL_89;
          }
          if ( !v50 )
          {
            if ( v52 )
            {
              if ( *(_DWORD *)(v46 + 40) < v47 )
              {
                v50 = v46;
                break;
              }
            }
            else
            {
              v50 = v46;
            }
          }
          v46 += 64LL;
        }
        v46 = v50;
        if ( v50 )
        {
          *(_QWORD *)(v50 + 16) = Resource;
          *(_DWORD *)(v50 + 28) = v45;
          *(_QWORD *)(v50 + 32) = 0LL;
          *(_QWORD *)v50 = 0LL;
          *(_QWORD *)(v50 + 8) = 0LL;
          *(_DWORD *)(v50 + 24) = 0;
          *(_DWORD *)(v50 + 40) = v47;
          *(_DWORD *)(v50 + 44) = 0;
        }
LABEL_89:
        v49 = (_QWORD *)v46;
        if ( v46 )
        {
          goto LABEL_90;
        }
      }
    }
  }
}
