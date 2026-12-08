/*
 * XREFs of WPP_IFR_SF_qd
 * Callers:
 *     ?_AllocateControlDeviceInit@WDFDEVICE_INIT@@SAPEAU1@PEAVFxDriver@@PEBU_UNICODE_STRING@@@Z
 *     ?_Create@FxDmaScatterGatherTransaction@@SAJPEAU_FX_DRIVER_GLOBALS@@PEAU_WDF_OBJECT_ATTRIBUTES@@PEAVFxDmaEnabler@@PEAPEAUWDFDMATRANSACTION__@@@Z
 *     ?_Create@FxIoTargetRemote@@SAJPEAU_FX_DRIVER_GLOBALS@@PEAU_WDF_OBJECT_ATTRIBUTES@@PEAVFxDeviceBase@@PEAPEAV1@@Z
 *     ?_Create@FxRequest@@SAJPEAU_FX_DRIVER_GLOBALS@@PEAU_WDF_OBJECT_ATTRIBUTES@@PEAU_IRP@@PEAVFxIoTarget@@W4FxRequestIrpOwnership@@W4FxRequestConstructorCaller@@PEAPEAV1@@Z
 *     ?_Create@FxWmiInstanceExternal@@SAJPEAU_FX_DRIVER_GLOBALS@@PEAVFxWmiProvider@@PEAU_WDF_WMI_INSTANCE_CONFIG@@PEAU_WDF_OBJECT_ATTRIBUTES@@PEAPEAUWDFWMIINSTANCE__@@PEAPEAV1@@Z
 *     ?_CreateAndInit@FxInterrupt@@SAJPEAU_FX_DRIVER_GLOBALS@@PEAVFxDevice@@PEAVFxObject@@PEAU_WDF_OBJECT_ATTRIBUTES@@PEAU_WDF_INTERRUPT_CONFIG@@PEAPEAV1@@Z
 *     ?_MitigateMultiplePpoViolation@@YAXPEAU_FX_DRIVER_GLOBALS@@PEAUWDFDEVICE_INIT@@PEBG@Z
 *     ?_OpenKey@FxDevice@@SAJPEAU_FX_DRIVER_GLOBALS@@PEAUWDFDEVICE_INIT@@PEAV1@KKPEAU_WDF_OBJECT_ATTRIBUTES@@PEAPEAUWDFKEY__@@@Z
 *     ?_QueryAllData@FxWmiIrpHandler@@CAJPEAV1@PEAU_IRP@@PEAVFxWmiProvider@@PEAVFxWmiInstance@@@Z
 *     ?_QueryProperty@FxDevice@@SAJPEAU_FX_DRIVER_GLOBALS@@PEAUWDFDEVICE_INIT@@PEAV1@PEAU_DEVICE_OBJECT@@W4DEVICE_REGISTRY_PROPERTY@@KPEAXPEAK@Z
 *     ?_QueryPropertyEx@FxDevice@@SAJPEAU_FX_DRIVER_GLOBALS@@PEAUWDFDEVICE_INIT@@PEAV1@PEAXW4FxPropertyType@@K3PEAK5@Z
 *     ?_SendTransfer@FxUsbPipe@@SAJPEAU_FX_DRIVER_GLOBALS@@PEAUWDFUSBPIPE__@@PEAUWDFREQUEST__@@PEAU_WDF_REQUEST_SEND_OPTIONS@@PEAU_WDF_MEMORY_DESCRIPTOR@@PEAKK@Z
 *     ?AddAt@FxResourceCollection@@QEAAJKPEAVFxObject@@@Z
 *     ?AddInstanceLocked@FxWmiProvider@@IEAAJPEAVFxWmiInstance@@EPEAEW4AddInstanceAction@1@@Z
 *     ?AddRemovalDevice@FxPkgPnp@@QEAAJPEAU_DEVICE_OBJECT@@@Z
 *     ?AddUsageDevice@FxPkgPnp@@QEAAJPEAU_DEVICE_OBJECT@@@Z
 *     ?AllocateCompanionTarget@FxDevice@@QEAAJPEAPEAVFxCompanionTarget@@@Z
 *     ?AllocateEnumInfo@FxPkgPnp@@QEAAJXZ
 *     ?AllocateTarget@FxDeviceBase@@QEAAJPEAPEAVFxIoTarget@@E@Z
 *     ?AssignProperty@FxDevice@@QEAAJPEAXW4FxPropertyType@@KK0@Z
 *     ?BeginIteration@FxChildList@@QEAAXPEAU_WDF_CHILD_LIST_ITERATOR@@@Z
 *     ?BeginScan@FxChildList@@QEAAXPEAK@Z
 *     ?CancelMappedTransfer@FxDmaSystemTransaction@@IEAAEXZ
 *     ?Close@FxIoTargetRemote@@QEAAXW4FxIoTargetRemoteCloseReason@@@Z
 *     ?ConfigureConstraints@FxDeviceBase@@QEAAJPEAU_WDF_OBJECT_ATTRIBUTES@@@Z
 *     ?ConfigureConstraints@FxIoQueue@@QEAAJPEAU_WDF_OBJECT_ATTRIBUTES@@PEAVFxDriver@@@Z
 *     ?ConfigureConstraints@FxPkgGeneral@@AEAAJPEAU_LIST_ENTRY@@@Z
 *     ?ConfigureForwarding@FxPkgGeneral@@QEAAJPEAVFxIoQueue@@@Z
 *     ?ConfigureForwarding@FxPkgIo@@QEAAJPEAVFxIoQueue@@W4_WDF_REQUEST_TYPE@@@Z
 *     ?ConfigureSystemAdapter@FxDmaEnabler@@QEAAJPEAU_WDF_DMA_SYSTEM_PROFILE_CONFIG@@W4_WDF_DMA_DIRECTION@@@Z
 *     ?CreateQueue@FxPkgIo@@QEAAJPEAU_WDF_IO_QUEUE_CONFIG@@PEAU_WDF_OBJECT_ATTRIBUTES@@PEAVFxDriver@@PEAPEAVFxIoQueue@@@Z
 *     ?CreateSymbolicLink@FxDevice@@QEAAJPEAU_FX_DRIVER_GLOBALS@@PEBU_UNICODE_STRING@@@Z
 *     ?CreateWakeInterruptMachine@FxInterrupt@@QEAAJXZ
 *     ?DmaCompleted@FxDmaTransactionBase@@QEAAE_KPEAJW4FxDmaCompletionType@@@Z
 *     ?EndScan@FxChildList@@QEAAXPEAK@Z
 *     ?FireEvent@FxWmiInstance@@QEAAJPEAXK@Z
 *     ?FormatControlRequest@FxUsbDevice@@QEAAJPEAVFxRequestBase@@PEAT_WDF_USB_CONTROL_SETUP_PACKET@@PEAUFxRequestBuffer@@@Z
 *     ?FormatInternalIoctlOthersRequest@FxIoTarget@@QEAAJPEAVFxRequestBase@@KPEAUFxRequestBuffer@@@Z
 *     ?FormatIoctlRequest@FxIoTarget@@QEAAJPEAVFxRequestBase@@KEPEAUFxRequestBuffer@@1PEAVFxFileObject@@@Z
 *     ?FormatIoRequest@FxIoTarget@@QEAAJPEAVFxRequestBase@@EPEAUFxRequestBuffer@@PEA_JPEAVFxFileObject@@@Z
 *     ?FormatTransferRequest@FxUsbPipe@@QEAAJPEAVFxRequestBase@@PEAUFxRequestBuffer@@K@Z
 *     ?FxFormatUrbRequest@@YAJPEAU_FX_DRIVER_GLOBALS@@PEAVFxIoTarget@@PEAVFxRequestBase@@PEAUFxRequestBuffer@@W4_FX_URB_TYPE@@PEAUUSBD_HANDLE__@@@Z
 *     ?FxObjectAllocateContext@@YAJPEAVFxObject@@PEAU_WDF_OBJECT_ATTRIBUTES@@EPEAPEAX@Z
 *     ?FxPoolInitialize@@YAJPEAU_FX_DRIVER_GLOBALS@@PEAUFX_POOL@@@Z
 *     ?FxValidateObjectAttributes@@YAJPEAU_FX_DRIVER_GLOBALS@@PEAU_WDF_OBJECT_ATTRIBUTES@@K@Z
 *     ?FxValidateObjectAttributesForParentHandle@@YAJPEAU_FX_DRIVER_GLOBALS@@PEAU_WDF_OBJECT_ATTRIBUTES@@K@Z
 *     ?GetDeviceControlOutputMdl@FxRequest@@QEAAJPEAPEAU_MDL@@@Z
 *     ?GetDeviceControlOutputMemoryObject@FxRequest@@QEAAJPEAPEAVIFxMemory@@PEAPEAXPEA_K@Z
 *     ?GetMdl@FxRequest@@QEAAJPEAPEAU_MDL@@@Z
 *     ?GetMemoryObject@FxRequest@@QEAAJPEAPEAVIFxMemory@@PEAPEAXPEA_K@Z
 *     ?GetNextDevice@FxChildList@@QEAAJPEAPEAUWDFDEVICE__@@PEAU_WDF_CHILD_LIST_ITERATOR@@PEAU_WDF_CHILD_RETRIEVE_INFO@@@Z
 *     ?GetOrAllocateMdl@FxRequestBuffer@@QEAAJPEAU_FX_DRIVER_GLOBALS@@PEAPEAU_MDL@@1PEAEW4_LOCK_OPERATION@@EPEA_K@Z
 *     ?GetRequest@FxIoQueue@@QEAAJPEAU_FILE_OBJECT@@PEAVFxRequest@@PEAPEAV3@@Z
 *     ?GetRequestorProcessId@FxRequest@@QEAAKXZ
 *     ?GetStackCapabilities@@YAJPEAU_FX_DRIVER_GLOBALS@@PEAVMxDeviceObject@@PEAU_D3COLD_SUPPORT_INTERFACE@@PEAU_STACK_DEVICE_CAPABILITIES@@@Z
 *     ?GetTargetDeviceRelations@FxIoTargetRemote@@QEAAJPEAE@Z
 *     ?HandleQueryBusInformation@FxPkgPnp@@QEAAJPEAVFxIrp@@@Z
 *     ?HandleQueryBusRelations@FxPkgPnp@@IEAAJPEAVFxIrp@@@Z
 *     ?InitContinuousReader@FxUsbPipe@@QEAAJPEAU_WDF_USB_CONTINUOUS_READER_CONFIG@@_K@Z
 *     ?Initialize@FxDmaEnabler@@QEAAJPEAU_WDF_DMA_ENABLER_CONFIG@@PEAVFxDeviceBase@@@Z
 *     ?Initialize@FxDmaTransactionBase@@QEAAJP6AEPEAUWDFDMATRANSACTION__@@PEAUWDFDEVICE__@@PEAXW4_WDF_DMA_DIRECTION@@PEAU_SCATTER_GATHER_LIST@@@Z3PEAU_MDL@@_KK@Z
 *     ?Initialize@FxDpc@@QEAAJPEAU_WDF_OBJECT_ATTRIBUTES@@PEAU_WDF_DPC_CONFIG@@PEAVFxObject@@PEAPEAUWDFDPC__@@@Z
 *     ?Initialize@FxIoQueue@@QEAAJPEAU_WDF_IO_QUEUE_CONFIG@@PEAU_WDF_OBJECT_ATTRIBUTES@@PEAVFxDriver@@E@Z
 *     ?Initialize@FxTimer@@QEAAJPEAU_WDF_OBJECT_ATTRIBUTES@@PEAU_WDF_TIMER_CONFIG@@PEAVFxObject@@PEAPEAUWDFTIMER__@@@Z
 *     ?Initialize@FxWorkItem@@QEAAJPEAU_WDF_OBJECT_ATTRIBUTES@@PEAU_WDF_WORKITEM_CONFIG@@PEAVFxObject@@PEAPEAUWDFWORKITEM__@@@Z
 *     ?InitializeResources@FxDmaEnabler@@AEAAJPEAU_FxDmaDescription@@@Z
 *     ?InitializeResources@FxDmaScatterGatherTransaction@@UEAAJXZ
 *     ?NotifyResourceObjectsD0@FxPkgPnp@@AEAAJK@Z
 *     ?NotifyResourceObjectsDx@FxPkgPnp@@AEAAJK@Z
 *     ?OnClose@FxPkgGeneral@@AEAAJPEAVFxIrp@@@Z
 *     ?OnCreate@FxPkgGeneral@@AEAAJPEAVFxIrp@@@Z
 *     ?Open@FxIoTargetRemote@@QEAAJPEAU_WDF_IO_TARGET_OPEN_PARAMS@@@Z
 *     ?PeekRequest@FxIoQueue@@QEAAJPEAVFxRequest@@PEAU_FILE_OBJECT@@PEAU_WDF_REQUEST_PARAMETERS@@PEAPEAV2@@Z
 *     ?PnpEventQueryRemoveEnsureDeviceAwake@FxPkgPnp@@KA?AW4_WDF_DEVICE_PNP_STATE@@PEAV1@@Z
 *     ?PnpEventQueryStopEnsureDeviceAwake@FxPkgPnp@@KA?AW4_WDF_DEVICE_PNP_STATE@@PEAV1@@Z
 *     ?PnpMatchResources@FxPkgPnp@@IEAAJXZ
 *     ?PnpQueryDeviceRelations@FxPkgPdo@@AEAAJPEAVFxIrp@@@Z
 *     ?PostCreateDeviceInitialize@FxPkgGeneral@@QEAAJPEAUWDFDEVICE_INIT@@@Z
 *     ?PowerConnectInterruptFailed@FxPkgPnp@@IEAAXXZ
 *     ?PowerPolicyCancelWaitWake@FxPkgPnp@@IEAAEXZ
 *     ?PowerPolSleepingWakeWakeArrived@FxPkgPnp@@KA?AW4_WDF_DEVICE_POWER_POLICY_STATE@@PEAV1@@Z
 *     ?PowerPolSleepingWakeWakeArrivedNP@FxPkgPnp@@KA?AW4_WDF_DEVICE_POWER_POLICY_STATE@@PEAV1@@Z
 *     ?PowerPolTimerExpiredWakeCapableWakeArrived@FxPkgPnp@@KA?AW4_WDF_DEVICE_POWER_POLICY_STATE@@PEAV1@@Z
 *     ?PrepareForSingleTransfer@FxDmaTransactionBase@@AEAAJXZ
 *     ?ProbeAndLockForRead@FxRequest@@QEAAJPEAXKPEAPEAVFxRequestMemory@@@Z
 *     ?ProbeAndLockForWrite@FxRequest@@QEAAJPEAXKPEAPEAVFxRequestMemory@@@Z
 *     ?ProcessBusRelations@FxChildList@@QEAAJPEAPEAU_DEVICE_RELATIONS@@@Z
 *     ?QueryInstance@FxWmiInstanceExternal@@MEAAJKPEAXPEAK@Z
 *     ?QueueIdle@FxIoQueue@@QEAAJEP6AXPEAUWDFQUEUE__@@PEAX@Z1@Z
 *     ?QueuePurge@FxIoQueue@@QEAAJEEP6AXPEAUWDFQUEUE__@@PEAX@Z1@Z
 *     ?ReadyNotify@FxIoQueue@@QEAAJP6AXPEAUWDFQUEUE__@@PEAX@Z1@Z
 *     ?ReleaseForReuse@FxDmaTransactionBase@@QEAAXE@Z
 *     ?RemoveAndDelete@FxResourceCollection@@QEAAEK@Z
 *     ?Requeue@FxIoQueue@@QEAAJPEAVFxRequest@@@Z
 *     ?ReserveAdapter@FxDmaPacketTransaction@@QEAAJKW4_WDF_DMA_DIRECTION@@P6AXPEAUWDFDMATRANSACTION__@@PEAX@Z2@Z
 *     ?Reuse@FxRequest@@QEAAJPEAU_WDF_REQUEST_REUSE_PARAMS@@@Z
 *     ?SelectConfig@FxUsbDevice@@QEAAJPEAU_WDF_OBJECT_ATTRIBUTES@@PEAU_URB@@W4_FX_URB_TYPE@@PEAE@Z
 *     ?SelectConfigMulti@FxUsbDevice@@QEAAJPEAU_WDF_OBJECT_ATTRIBUTES@@PEAU_WDF_USB_DEVICE_SELECT_CONFIG_PARAMS@@@Z
 *     ?SelectConfigSingle@FxUsbDevice@@QEAAJPEAU_WDF_OBJECT_ATTRIBUTES@@PEAU_WDF_USB_DEVICE_SELECT_CONFIG_PARAMS@@@Z
 *     ?Send@FxIoTargetSelf@@UEAAXPEAU_IRP@@@Z
 *     ?SetPolicy@FxInterrupt@@QEAAXW4_WDF_INTERRUPT_POLICY@@W4_WDF_INTERRUPT_PRIORITY@@PEAU_GROUP_AFFINITY@@@Z
 *     ?SleepStudyEvaluateDripsConstraint@FxPkgPnp@@QEAAXE@Z
 *     ?SleepStudyEvaluateParticipation@FxPkgPnp@@QEAAXXZ
 *     ?SleepStudyRegisterBlockingComponents@FxPkgPnp@@QEAAJXZ
 *     ?StageTransfer@FxDmaPacketTransaction@@UEAAJXZ
 *     ?StageTransfer@FxDmaScatterGatherTransaction@@UEAAJXZ
 *     ?Start@FxIoTarget@@UEAAJXZ
 *     ?StartTransfer@FxDmaPacketTransaction@@UEAAJXZ
 *     ?SubmitLocked@FxIoTarget@@QEAAKPEAVFxRequestBase@@PEAU_WDF_REQUEST_SEND_OPTIONS@@K@Z
 *     ?TransferCompleted@FxDmaPacketTransaction@@UEAAJXZ
 *     ?UpdateGuids@FxWmiIrpHandler@@AEAAXXZ
 *     ?ValidateInterruptResourceCm@FxPkgPnp@@QEAAJPEAU_CM_PARTIAL_RESOURCE_DESCRIPTOR@@0PEAU_WDF_INTERRUPT_CONFIG@@@Z
 *     ?ValidateTarget@FxRequestBase@@QEAAJPEAVFxIoTarget@@@Z
 *     ?Vf_VerifyDispatchContext@FxPkgIo@@QEAAJPEAU_FX_DRIVER_GLOBALS@@PEAX@Z
 *     ?Vf_VerifyForwardRequest@FxIoQueue@@QEAAJPEAU_FX_DRIVER_GLOBALS@@PEAV1@PEAVFxRequest@@@Z
 *     ?Vf_VerifyForwardRequestToParent@FxIoQueue@@QEAAJPEAU_FX_DRIVER_GLOBALS@@PEAV1@PEAVFxRequest@@@Z
 *     ?Vf_VerifyGetRequestUpdateFlags@FxIoQueue@@QEAAJPEAU_FX_DRIVER_GLOBALS@@PEAVFxRequest@@@Z
 *     ?Vf_VerifyRequestIsAllocatedFromIo@FxRequest@@QEAAJPEAU_FX_DRIVER_GLOBALS@@@Z
 *     ?Vf_VerifyRequestIsCancelable@FxRequest@@QEAAJPEAU_FX_DRIVER_GLOBALS@@@Z
 *     ?Vf_VerifyRequestIsCurrentStackValid@FxRequest@@QEAAJPEAU_FX_DRIVER_GLOBALS@@@Z
 *     ?Vf_VerifyRequestIsDriverOwned@FxRequest@@QEAAJPEAU_FX_DRIVER_GLOBALS@@@Z
 *     ?Vf_VerifyRequestIsInCallerContext@FxRequest@@QEAAJPEAU_FX_DRIVER_GLOBALS@@@Z
 *     ?Vf_VerifyRequestIsInEvtIoStopContext@FxRequest@@QEAAJPEAU_FX_DRIVER_GLOBALS@@@Z
 *     ?Vf_VerifyRequestIsNotCancelable@FxRequest@@QEAAJPEAU_FX_DRIVER_GLOBALS@@@Z
 *     ?Vf_VerifyRequestIsNotCompleted@FxRequest@@QEAAJPEAU_FX_DRIVER_GLOBALS@@@Z
 *     ?Vf_VerifyRequestIsTagRequest@FxRequest@@QEAAJPEAU_FX_DRIVER_GLOBALS@@@Z
 *     ?Vf_VerifySubmitLocked@FxIoTarget@@QEAAJPEAU_FX_DRIVER_GLOBALS@@PEAVFxRequestBase@@@Z
 *     ?WaitForSentIoToComplete@FxUsbPipe@@UEAAXXZ
 *     FxGetDevicePropertyString
 *     FxIoTargetSendIo
 *     FxIoTargetSendIoctl
 *     FxValiateCx
 *     imp_WdfChildListAddOrUpdateChildDescriptionAsPresent
 *     imp_WdfChildListRetrieveAddressDescription
 *     imp_WdfChildListUpdateChildDescriptionAsMissing
 *     imp_WdfDeviceAddQueryInterface
 *     imp_WdfDeviceAllocAndQueryProperty
 *     imp_WdfDeviceAssignMofResourceName
 *     imp_WdfDeviceAssignS0IdleSettings
 *     imp_WdfDeviceAssignSxWakeSettings
 *     imp_WdfDeviceConfigureRequestDispatching
 *     imp_WdfDeviceConfigureWdmIrpDispatchCallback
 *     imp_WdfDeviceCreateDeviceInterface
 *     imp_WdfDeviceCreateSymbolicLink
 *     imp_WdfDeviceIndicateWakeStatus
 *     imp_WdfDeviceQueryProperty
 *     imp_WdfDeviceRetrieveDeviceInterfaceString
 *     imp_WdfDeviceRetrieveDeviceName
 *     imp_WdfDeviceSetPowerCapabilities
 *     imp_WdfDeviceSetSpecialFileSupport
 *     imp_WdfDeviceStopIdleActual
 *     imp_WdfDeviceWdmAssignPowerFrameworkSettings
 *     imp_WdfDmaEnablerConfigureSystemProfile
 *     imp_WdfDmaEnablerCreate
 *     imp_WdfDmaTransactionInitialize
 *     imp_WdfDmaTransactionInitializeUsingRequest
 *     imp_WdfDriverCreate
 *     imp_WdfFdoAddStaticChild
 *     imp_WdfFdoLockStaticChildListForIteration
 *     imp_WdfFdoQueryForInterface
 *     imp_WdfInterruptCreate
 *     imp_WdfIoQueueCreate
 *     imp_WdfIoTargetAllocAndQueryTargetProperty
 *     imp_WdfIoTargetOpen
 *     imp_WdfIoTargetQueryTargetProperty
 *     imp_WdfIoTargetSelfAssignDefaultIoQueue
 *     imp_WdfIoTargetSendInternalIoctlOthersSynchronously
 *     imp_WdfObjectAllocateContext
 *     imp_WdfObjectDelete
 *     imp_WdfRegistryAssignMemory
 *     imp_WdfRegistryAssignMultiString
 *     imp_WdfRegistryAssignString
 *     imp_WdfRegistryAssignULong
 *     imp_WdfRegistryAssignUnicodeString
 *     imp_WdfRegistryAssignValue
 *     imp_WdfRegistryQueryMemory
 *     imp_WdfRegistryQueryMultiString
 *     imp_WdfRegistryQueryString
 *     imp_WdfRegistryQueryULong
 *     imp_WdfRegistryQueryUnicodeString
 *     imp_WdfRegistryQueryValue
 *     imp_WdfRequestCreate
 *     imp_WdfRequestMarkCancelableEx
 *     imp_WdfRequestRequeue
 *     imp_WdfRequestRetrieveInputBuffer
 *     imp_WdfRequestRetrieveInputMemory
 *     imp_WdfRequestRetrieveInputWdmMdl
 *     imp_WdfRequestRetrieveOutputBuffer
 *     imp_WdfRequestRetrieveOutputMemory
 *     imp_WdfRequestRetrieveOutputWdmMdl
 *     imp_WdfRequestRetrieveUnsafeUserInputBuffer
 *     imp_WdfRequestRetrieveUnsafeUserOutputBuffer
 *     imp_WdfRequestSend
 *     imp_WdfRequestUnmarkCancelable
 *     imp_WdfRequestWdmGetIrp
 *     imp_WdfUsbInterfaceSelectSetting
 *     imp_WdfUsbTargetDeviceSelectConfig
 *     imp_WdfUsbTargetDeviceSendControlTransferSynchronously
 *     imp_WdfUsbTargetPipeAbortSynchronously
 *     imp_WdfUsbTargetPipeConfigContinuousReader
 *     imp_WdfUsbTargetPipeFormatRequestForUrb
 *     imp_WdfUsbTargetPipeResetSynchronously
 *     imp_WdfWmiInstanceCreate
 *     imp_WdfWorkItemCreate
 *     StopIdleWorker
 *     Vf_VerifyWdfDeviceWdmDispatchIrp
 *     Vf_VerifyWdfDeviceWdmDispatchIrpToIoQueue
 *     Vf_VerifyWdfRequestForwardToIoQueue
 *     Vf_VerifyWdfRequestForwardToParentDeviceIoQueue
 *     VfAddContextToHandle
 *     VfAllocateContext
 * Callees:
 *     FxIFR
 *     FxWmiTraceMessage
 */

void __fastcall WPP_IFR_SF_qd(
        _FX_DRIVER_GLOBALS *globals,
        unsigned __int8 level,
        unsigned int flags,
        unsigned __int16 id,
        const _GUID *traceGuid,
        const void *_a1,
        int _a2)
{
  unsigned int v11; // eax
  unsigned __int64 v12; // rbx

  v11 = WPP_GLOBAL_WDF_Control[(unsigned __int64)flags >> 16].Control.Flags[((flags - 1) >> 5) & 0x7FF];
  if ( _bittest((const int *)&v11, (flags - 1) & 0x1F) )
  {
    v12 = (unsigned __int64)flags >> 16 << 6;
    if ( *(&WPP_GLOBAL_WDF_Control[0].Control.Level + v12) >= level )
    {
      FxWmiTraceMessage(
        *(unsigned __int64 *)((char *)&WPP_GLOBAL_WDF_Control[0].Control.Logger + v12),
        43LL,
        traceGuid,
        id,
        &_a1,
        8LL,
        &_a2,
        4LL,
        0LL);
    }
  }
  FxIFR(globals, level, flags, traceGuid, id, &_a1, 8LL, &_a2, 4LL, 0LL);
}
