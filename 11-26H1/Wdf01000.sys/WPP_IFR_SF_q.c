/*
 * XREFs of WPP_IFR_SF_q
 * Callers:
 *     ??0FxPkgIo@@QEAA@PEAU_FX_DRIVER_GLOBALS@@PEAVFxDevice@@@Z
 *     ??1FxDpc@@UEAA@XZ
 *     ??1FxPkgIo@@UEAA@XZ
 *     ??1FxTimer@@UEAA@XZ
 *     ??1FxWorkItem@@UEAA@XZ
 *     ?_AdapterListControl@FxDmaScatterGatherTransaction@@CAXPEAU_DEVICE_OBJECT@@PEAU_IRP@@PEAU_SCATTER_GATHER_LIST@@PEAX@Z
 *     ?_AllocateControlDeviceInit@WDFDEVICE_INIT@@SAPEAU1@PEAVFxDriver@@PEBU_UNICODE_STRING@@@Z
 *     ?_AllocateCxDeviceInit@WDFCXDEVICE_INIT@@SAPEAU1@PEAUWDFDEVICE_INIT@@@Z
 *     ?_Create@FxIoTargetRemote@@SAJPEAU_FX_DRIVER_GLOBALS@@PEAU_WDF_OBJECT_ATTRIBUTES@@PEAVFxDeviceBase@@PEAPEAV1@@Z
 *     ?_CreateAndInit@FxSelfManagedIoMachine@@SAJPEAPEAV1@PEAVFxPkgPnp@@@Z
 *     ?_DestroyFileObject@FxFileObject@@SAXPEAVFxDevice@@W4_WDF_FILEOBJECT_CLASS@@PEAU_FILE_OBJECT@@@Z
 *     ?_GetFileObjectFromWdm@FxFileObject@@SAJPEAVFxDevice@@W4_WDF_FILEOBJECT_CLASS@@PEAU_FILE_OBJECT@@PEAPEAV1@@Z
 *     ?_PlugPlayNotification@FxIoTargetRemote@@KAJPEAX0@Z
 *     ?_PowerPolicyWaitWakeCompletionRoutine@FxPkgPnp@@KAJPEAU_DEVICE_OBJECT@@PEAU_IRP@@PEAX@Z
 *     ?_RequestCancelled@FxIoTarget@@KAXPEAVFxIrpQueue@@PEAU_IRP@@PEAU_IO_CSQ_IRP_CONTEXT@@E@Z
 *     ?_RequestCompletionRoutine@FxIoTarget@@KAJPEAU_DEVICE_OBJECT@@PEAU_IRP@@PEAX@Z
 *     ?_SearchForDevice@FxDeviceBase@@SAPEAV1@PEAVFxObject@@PEAPEAVIFxHasCallbacks@@@Z
 *     ?_VerifyStateSeparationRegistryPolicy@FxRegKey@@SAXPEAU_FX_DRIVER_GLOBALS@@PEAX@Z
 *     ?AcquireLock@FxInterrupt@@QEAAXXZ
 *     ?AddDevice@FxDriver@@QEAAJPEAU_DEVICE_OBJECT@@@Z
 *     ?AddEjectionDevice@FxPkgPdo@@QEAAJPEAU_DEVICE_OBJECT@@@Z
 *     ?Cancel@FxRequestBase@@QEAAEXZ
 *     ?CancelSentIo@FxIoTarget@@QEAAXXZ
 *     ?CancelTimer@FxRequestBase@@QEAAEXZ
 *     ?CheckForAbandondedTags@FxTagTracker@@QEAAXXZ
 *     ?CheckOwnership@FxCallbackLock@@QEAAXXZ
 *     ?Close@FxIoTargetRemote@@QEAAXW4FxIoTargetRemoteCloseReason@@@Z
 *     ?CompleteCanceledRequest@FxIoTarget@@QEAAXPEAVFxRequestBase@@@Z
 *     ?CreateQueue@FxPkgIo@@QEAAJPEAU_WDF_IO_QUEUE_CONFIG@@PEAU_WDF_OBJECT_ATTRIBUTES@@PEAVFxDriver@@PEAPEAVFxIoQueue@@@Z
 *     ?CreateWakeInterruptMachine@FxInterrupt@@QEAAJXZ
 *     ?DispatchEvents@FxIoQueue@@QEAAEEPEAVFxRequest@@@Z
 *     ?DispatchRequestToDriver@FxIoQueue@@QEAAXPEAVFxRequest@@@Z
 *     ?DispatchStep1@FxPkgIo@@QEAAJPEAU_IRP@@PEAX@Z
 *     ?DispatchStep2@FxPkgIo@@QEAAJPEAU_IRP@@PEAVFxIoInCallerContext@@PEAVFxIoQueue@@@Z
 *     ?DispatchWaitWake@FxPkgPnp@@IEAAJPEAVFxIrp@@@Z
 *     ?EndScan@FxChildList@@QEAAXPEAK@Z
 *     ?Enqueue@FxWorkItem@@QEAAXXZ
 *     ?EnqueueRequest@FxPkgIo@@QEAAJPEAVFxDevice@@PEAVFxRequest@@@Z
 *     ?EnqueueWorker@FxSystemWorkItem@@AEAAEP6AXPEAX@Z0E@Z
 *     ?FdoInitialize@FxDevice@@QEAAJPEAUWDFDEVICE_INIT@@@Z
 *     ?FilterResourceRequirements@FxPkgPnp@@IEAAJPEAPEAU_IO_RESOURCE_REQUIREMENTS_LIST@@@Z
 *     ?FormatTransferRequest@FxUsbPipe@@QEAAJPEAVFxRequestBase@@PEAUFxRequestBuffer@@K@Z
 *     ?ForwardRequest@FxIoQueue@@QEAAJPEAV1@PEAVFxRequest@@@Z
 *     ?ForwardRequestWorker@FxIoQueue@@QEAAJPEAVFxRequest@@PEAV1@@Z
 *     ?FreeMapRegistersAndAdapter@FxDmaSystemTransaction@@MEAAXXZ
 *     ?FxVerifierNullBugCheck@@YAXPEAU_FX_DRIVER_GLOBALS@@PEAX@Z
 *     ?GetConfiguredSettingIndex@FxUsbInterface@@QEAAEXZ
 *     ?GetRequest@FxIoQueue@@QEAAJPEAU_FILE_OBJECT@@PEAVFxRequest@@PEAPEAV3@@Z
 *     ?GetSgListBufferSize@FxDmaPacketTransaction@@MEAAKXZ
 *     ?GetThreadTableEntry@FxVerifierLock@@SAPEAUFxVerifierThreadTableEntry@@PEAU_KTHREAD@@PEAV1@E@Z
 *     ?GotoPurgeState@FxIoTarget@@MEAAXW4_WDF_IO_TARGET_PURGE_IO_ACTION@@PEAU_LIST_ENTRY@@PEAU_SINGLE_LIST_ENTRY@@PEAEE@Z
 *     ?GotoPurgeState@FxUsbPipe@@UEAAXW4_WDF_IO_TARGET_PURGE_IO_ACTION@@PEAU_LIST_ENTRY@@PEAU_SINGLE_LIST_ENTRY@@PEAEE@Z
 *     ?GotoRemoveState@FxIoTarget@@MEAAXW4_WDF_IO_TARGET_STATE@@PEAU_LIST_ENTRY@@PEAU_SINGLE_LIST_ENTRY@@EPEAE@Z
 *     ?GotoStartState@FxIoTarget@@MEAAJPEAU_LIST_ENTRY@@E@Z
 *     ?GotoStopState@FxIoTarget@@MEAAXW4_WDF_IO_TARGET_SENT_IO_ACTION@@PEAU_SINGLE_LIST_ENTRY@@PEAEE@Z
 *     ?GotoStopState@FxUsbPipe@@UEAAXW4_WDF_IO_TARGET_SENT_IO_ACTION@@PEAU_SINGLE_LIST_ENTRY@@PEAEE@Z
 *     ?HandleFailedResubmit@FxIoTarget@@IEAAXPEAVFxRequestBase@@@Z
 *     ?HandleQueryBusRelations@FxPkgPnp@@IEAAJPEAVFxIrp@@@Z
 *     ?InDxIoIncrement@FxPowerIdleMachine@@KA?AW4FxPowerIdleStates@@PEAV1@@Z
 *     ?Initialize@FxDmaTransactionBase@@QEAAJP6AEPEAUWDFDMATRANSACTION__@@PEAUWDFDEVICE__@@PEAXW4_WDF_DMA_DIRECTION@@PEAU_SCATTER_GATHER_LIST@@@Z3PEAU_MDL@@_KK@Z
 *     ?InvalidateDeviceStateAndReportFailed@FxCompanionTarget@@EEAAXXZ
 *     ?LoadCompanion@FxCompanionLibrary@@QEAAJPEAU_FX_DRIVER_GLOBALS@@PEAU_DEVICE_OBJECT@@PEAUIDeviceCompanionCallbacks@@PEAPEAUIDeviceCompanion@@@Z
 *     ?Lock@FxCallbackMutexLock@@UEAAXPEAE@Z
 *     ?Lock@FxCallbackSpinLock@@UEAAXPEAE@Z
 *     ?MoveContexts@FxObject@@QEAAJPEAV1@@Z
 *     ?NotifyDeviceRemove@FxChildList@@QEAAXPEAJ@Z
 *     ?OnCleanup@FxPkgGeneral@@AEAAJPEAVFxIrp@@@Z
 *     ?OnClose@FxPkgGeneral@@AEAAJPEAVFxIrp@@@Z
 *     ?OnCreate@FxPkgGeneral@@AEAAJPEAVFxIrp@@@Z
 *     ?Open@FxIoTargetRemote@@QEAAJPEAU_WDF_IO_TARGET_OPEN_PARAMS@@@Z
 *     ?PnpEventEjectHardwareOverload@FxPkgPdo@@EEAA?AW4_WDF_DEVICE_PNP_STATE@@XZ
 *     ?PnpMatchResources@FxPkgPnp@@IEAAJXZ
 *     ?PowerDown@FxDmaEnabler@@QEAAJXZ
 *     ?PowerPolicyCancelWaitWake@FxPkgPnp@@IEAAEXZ
 *     ?PowerPolSleeping@FxPkgPnp@@KA?AW4_WDF_DEVICE_POWER_POLICY_STATE@@PEAV1@@Z
 *     ?PowerPolTimerExpiredWakeCapableRevertArmWake@FxPkgPnp@@KA?AW4_WDF_DEVICE_POWER_POLICY_STATE@@PEAV1@@Z
 *     ?PowerUp@FxDmaEnabler@@QEAAJXZ
 *     ?ProcessBusRelations@FxChildList@@QEAAJPEAPEAU_DEVICE_RELATIONS@@@Z
 *     ?ProcessModificationsLocked@FxChildList@@IEAAXPEAU_LIST_ENTRY@@@Z
 *     ?ProcessPowerEvents@FxIoQueue@@AEAAEPEAE@Z
 *     ?ProcessPurgeComplete@FxIoQueue@@AEAAXPEAE@Z
 *     ?Purge@FxIoTarget@@UEAAXW4_WDF_IO_TARGET_PURGE_IO_ACTION@@@Z
 *     ?QueryForD3ColdInterface@FxPkgPnp@@QEAAXXZ
 *     ?QuerySecureDeviceToken@FxCompanionTarget@@UEAAJPEA_K@Z
 *     ?QueueIdle@FxIoQueue@@QEAAJEP6AXPEAUWDFQUEUE__@@PEAX@Z1@Z
 *     ?QueuePurge@FxIoQueue@@QEAAJEEP6AXPEAUWDFQUEUE__@@PEAX@Z1@Z
 *     ?QueueStart@FxIoQueue@@QEAAXXZ
 *     ?QueueWorkItemLocked@FxUsbPipeContinuousReader@@IEAAEPEAUFxUsbPipeRepeatReader@@@Z
 *     ?ReleaseAdapter@FxDmaPacketTransaction@@QEAAXXZ
 *     ?ReleaseIrpReference@FxRequest@@QEAAXXZ
 *     ?ReleaseLock@FxInterrupt@@QEAAXXZ
 *     ?ReportActive@FxInterrupt@@QEAAXE@Z
 *     ?ReportInactive@FxInterrupt@@QEAAXE@Z
 *     ?RequestCancelable@FxIoQueue@@QEAAJPEAVFxRequest@@EP6AXPEAUWDFREQUEST__@@@ZE@Z
 *     ?RequestCompletionRoutine@FxIoTarget@@IEAAXPEAVFxRequestBase@@@Z
 *     ?Requeue@FxIoQueue@@QEAAJPEAVFxRequest@@@Z
 *     ?ReserveAdapter@FxDmaPacketTransaction@@QEAAJKW4_WDF_DMA_DIRECTION@@P6AXPEAUWDFDMATRANSACTION__@@PEAX@Z2@Z
 *     ?ResetStateForRestart@FxPkgIo@@QEAAXXZ
 *     ?ResubmitRepeater@FxUsbPipeContinuousReader@@QEAAKPEAUFxUsbPipeRepeatReader@@PEAJ@Z
 *     ?ResumeProcessingForPower@FxPkgIo@@QEAAJXZ
 *     ?SaveState@FxPkgPnp@@IEAAXE@Z
 *     ?SendTaskSynchronously@FxCompanionTarget@@QEAAJGKPEAU_WDF_MEMORY_DESCRIPTOR@@0PEA_JPEA_K@Z
 *     ?SetCompletionState@FxRequest@@QEAA?AW4FxRequestCompletionState@@W42@@Z
 *     ?SetNewSgListBuffer@FxDmaPacketTransaction@@MEAAXPEAXK@Z
 *     ?SetState@FxIoQueue@@QEAAXW4_FX_IO_QUEUE_SET_STATE@@@Z
 *     ?ShouldCreateSecure@WDFDEVICE_INIT@@QEAAEXZ
 *     ?SleepStudyEvaluateParticipation@FxPkgPnp@@QEAAXXZ
 *     ?SleepStudyRegisterBlockingComponents@FxPkgPnp@@QEAAJXZ
 *     ?StageTransfer@FxDmaPacketTransaction@@UEAAJXZ
 *     ?StageTransfer@FxDmaScatterGatherTransaction@@UEAAJXZ
 *     ?StartPowerTransitionOff@FxIoQueue@@QEAAXXZ
 *     ?StartTransfer@FxDmaPacketTransaction@@UEAAJXZ
 *     ?Stop@FxIoTarget@@UEAAXW4_WDF_IO_TARGET_SENT_IO_ACTION@@@Z
 *     ?StopProcessingForPower@FxIoQueue@@QEAAXW4FxIoStopProcessingForPowerAction@@@Z
 *     ?StopTransfer@FxDmaSystemTransaction@@QEAAXXZ
 *     ?SubmitLocked@FxIoTarget@@QEAAKPEAVFxRequestBase@@PEAU_WDF_REQUEST_SEND_OPTIONS@@K@Z
 *     ?SubmitSyncRequestIgnoreTargetState@FxIoTarget@@QEAAJPEAVFxRequestBase@@PEAU_WDF_REQUEST_SEND_OPTIONS@@@Z
 *     ?TimedOutIoIncrement@FxPowerIdleMachine@@KA?AW4FxPowerIdleStates@@PEAV1@@Z
 *     ?TimerCallback@FxIoTarget@@QEAAXPEAVFxRequestBase@@@Z
 *     ?Unlock@FxVerifierLock@@QEAAXEE@Z
 *     ?UpdateTargetIoType@FxIoTarget@@QEAAXXZ
 *     ?Vf_VerifierBreakpoint_RequestEarlyDisposeDeferred@FxRequest@@QEAAXPEAU_FX_DRIVER_GLOBALS@@@Z
 *     ?Vf_VerifyCompleteInternal@FxRequest@@AEAAXPEAU_FX_DRIVER_GLOBALS@@J@Z
 *     ?Vf_VerifyForwardRequest@FxIoQueue@@QEAAJPEAU_FX_DRIVER_GLOBALS@@PEAV1@PEAVFxRequest@@@Z
 *     ?Vf_VerifyGetRequestUpdateFlags@FxIoQueue@@QEAAJPEAU_FX_DRIVER_GLOBALS@@PEAVFxRequest@@@Z
 *     ?Vf_VerifyPreProcessSendAndForget@FxRequest@@QEAAXPEAU_FX_DRIVER_GLOBALS@@@Z
 *     ?Vf_VerifyRequestIsDriverOwned@FxRequest@@QEAAJPEAU_FX_DRIVER_GLOBALS@@@Z
 *     ?Vf_VerifySubmitLocked@FxIoTarget@@QEAAJPEAU_FX_DRIVER_GLOBALS@@PEAVFxRequestBase@@@Z
 *     ?WaitForSentIoToComplete@FxUsbPipe@@UEAAXXZ
 *     FxDestroy
 *     FxIoResourceListInsertDescriptor
 *     imp_WdfChildListAddOrUpdateChildDescriptionAsPresent
 *     imp_WdfChildListBeginIteration
 *     imp_WdfChildListBeginScan
 *     imp_WdfChildListCreate
 *     imp_WdfChildListEndIteration
 *     imp_WdfChildListEndScan
 *     imp_WdfChildListGetDevice
 *     imp_WdfChildListRequestChildEject
 *     imp_WdfChildListRetrieveAddressDescription
 *     imp_WdfChildListRetrievePdo
 *     imp_WdfChildListUpdateAllChildDescriptionsAsPresent
 *     imp_WdfChildListUpdateChildDescriptionAsMissing
 *     imp_WdfCmResourceListRemoveByDescriptor
 *     imp_WdfControlFinishInitializing
 *     imp_WdfDeviceCreate
 *     imp_WdfDeviceGetDefaultQueue
 *     imp_WdfDeviceGetFileObject
 *     imp_WdfDeviceIndicateWakeStatus
 *     imp_WdfDeviceSetPowerCapabilities
 *     imp_WdfDeviceWdmDispatchIrpToIoQueue
 *     imp_WdfDmaEnablerSetMaximumScatterGatherElements
 *     imp_WdfDmaTransactionCancel
 *     imp_WdfDmaTransactionInitialize
 *     imp_WdfFdoGetDefaultChildList
 *     imp_WdfFdoInitSetEventCallbacks
 *     imp_WdfFdoLockStaticChildListForIteration
 *     imp_WdfFdoRetrieveNextStaticChild
 *     imp_WdfFdoUnlockStaticChildListFromIteration
 *     imp_WdfInterruptAcquireLock
 *     imp_WdfInterruptCreate
 *     imp_WdfInterruptReleaseLock
 *     imp_WdfInterruptTryToAcquireLock
 *     imp_WdfIoQueueCreate
 *     imp_WdfIoResourceListRemoveByDescriptor
 *     imp_WdfIoResourceRequirementsListRemoveByIoResList
 *     imp_WdfIoTargetClose
 *     imp_WdfIoTargetCloseForQueryRemove
 *     imp_WdfIoTargetCreate
 *     imp_WdfIoTargetGetDevice
 *     imp_WdfIoTargetOpen
 *     imp_WdfIoTargetWdmGetTargetDeviceObject
 *     imp_WdfIoTargetWdmGetTargetFileHandle
 *     imp_WdfIoTargetWdmGetTargetFileObject
 *     imp_WdfIoTargetWdmGetTargetPhysicalDevice
 *     imp_WdfMemoryCopyFromBuffer
 *     imp_WdfObjectAcquireLock
 *     imp_WdfObjectCreate
 *     imp_WdfObjectReleaseLock
 *     imp_WdfPdoRequestEject
 *     imp_WdfRequestCancelSentRequest
 *     imp_WdfRequestForwardToIoQueue
 *     imp_WdfRequestGetFileObject
 *     imp_WdfRequestGetIoQueue
 *     imp_WdfRequestMarkCancelable
 *     imp_WdfRequestSend
 *     imp_WdfRequestUnmarkCancelable
 *     imp_WdfSpinLockAcquire
 *     imp_WdfSpinLockRelease
 *     imp_WdfTimerStart
 *     imp_WdfUsbTargetDeviceSendControlTransferSynchronously
 *     imp_WdfUsbTargetPipeAbortSynchronously
 *     imp_WdfUsbTargetPipeReadSynchronously
 *     imp_WdfUsbTargetPipeResetSynchronously
 *     imp_WdfUsbTargetPipeSetNoMaximumPacketSizeCheck
 *     imp_WdfUsbTargetPipeWriteSynchronously
 *     WdfDeviceSetDeviceInterfaceStateWorker
 * Callees:
 *     FxIFR
 *     FxWmiTraceMessage
 */

void __fastcall WPP_IFR_SF_q(
        _FX_DRIVER_GLOBALS *globals,
        unsigned __int8 level,
        unsigned int flags,
        unsigned __int16 id,
        const _GUID *traceGuid,
        const void *_a1)
{
  unsigned int v10; // eax
  unsigned __int64 v11; // rbx

  v10 = WPP_GLOBAL_WDF_Control[(unsigned __int64)flags >> 16].Control.Flags[((flags - 1) >> 5) & 0x7FF];
  if ( _bittest((const int *)&v10, (flags - 1) & 0x1F) )
  {
    v11 = (unsigned __int64)flags >> 16 << 6;
    if ( *(&WPP_GLOBAL_WDF_Control[0].Control.Level + v11) >= level )
    {
      FxWmiTraceMessage(
        *(unsigned __int64 *)((char *)&WPP_GLOBAL_WDF_Control[0].Control.Logger + v11),
        43LL,
        traceGuid,
        id,
        &_a1,
        8LL,
        0LL);
    }
  }
  FxIFR(globals, level, flags, traceGuid, id, &_a1, 8LL, 0LL);
}
