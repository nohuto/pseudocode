/*
 * XREFs of ?FxObjectHandleGetPtr@@YAXPEAU_FX_DRIVER_GLOBALS@@PEAXGPEAPEAX@Z
 * Callers:
 *     ?_Create@FxIoTargetRemote@@SAJPEAU_FX_DRIVER_GLOBALS@@PEAU_WDF_OBJECT_ATTRIBUTES@@PEAVFxDeviceBase@@PEAPEAV1@@Z
 *     ?_SearchForDevice@FxDeviceBase@@SAPEAV1@PEAU_FX_DRIVER_GLOBALS@@PEAU_WDF_OBJECT_ATTRIBUTES@@@Z
 *     ?CreateQueue@FxPkgIo@@QEAAJPEAU_WDF_IO_QUEUE_CONFIG@@PEAU_WDF_OBJECT_ATTRIBUTES@@PEAVFxDriver@@PEAPEAVFxIoQueue@@@Z
 *     ?CreateUrb@FxUsbDevice@@QEAAJPEAU_WDF_OBJECT_ATTRIBUTES@@PEAPEAUWDFMEMORY__@@PEAPEAU_URB@@@Z
 *     ?InitializeWorker@FxInterrupt@@QEAAJPEAVFxObject@@PEAU_WDF_INTERRUPT_CONFIG@@@Z
 *     ?NotifyPrePrepareHardware@FxCompanionTarget@@QEAAJPEAUWDFCMRESLIST__@@0@Z
 *     ?PerfEvtIoStopStart@@YAEPEAUWDFQUEUE__@@PEAU_GUID@@@Z
 *     ?PerfEvtIoStopStop@@YAXPEAUWDFQUEUE__@@PEAU_GUID@@@Z
 *     ?SelectConfigMulti@FxUsbDevice@@QEAAJPEAU_WDF_OBJECT_ATTRIBUTES@@PEAU_WDF_USB_DEVICE_SELECT_CONFIG_PARAMS@@@Z
 *     FxCmResourceListInsertDescriptor
 *     FxIoResourceRequirementsListInsertIoResList
 *     imp_VfWdfIoQueueRetrieveFoundRequest
 *     imp_VfWdfIoQueueRetrieveNextRequest
 *     imp_VfWdfIoQueueRetrieveRequestByFileObject
 *     imp_VfWdfRequestComplete
 *     imp_VfWdfRequestCompleteWithInformation
 *     imp_VfWdfRequestCompleteWithPriorityBoost
 *     imp_WdfCmResourceListGetCount
 *     imp_WdfCmResourceListGetDescriptor
 *     imp_WdfCollectionGetLastItem
 *     imp_WdfCommonBufferGetAlignedLogicalAddress
 *     imp_WdfCommonBufferGetAlignedVirtualAddress
 *     imp_WdfCommonBufferGetLength
 *     imp_WdfDeviceAddRemovalRelationsPhysicalDevice
 *     imp_WdfDeviceClearRemovalRelationsDevices
 *     imp_WdfDeviceConfigureRequestDispatching
 *     imp_WdfDeviceConfigureWdmIrpDispatchCallback
 *     imp_WdfDeviceGetAlignmentRequirement
 *     imp_WdfDeviceGetCharacteristics
 *     imp_WdfDeviceGetDevicePnpState
 *     imp_WdfDeviceGetDevicePowerPolicyState
 *     imp_WdfDeviceGetDevicePowerState
 *     imp_WdfDeviceGetDriver
 *     imp_WdfDeviceGetSelfIoTarget
 *     imp_WdfDeviceGetSystemPowerAction
 *     imp_WdfDeviceRemoveRemovalRelationsPhysicalDevice
 *     imp_WdfDeviceRetrieveCompanionTarget
 *     imp_WdfDeviceRetrieveDeviceInterfaceString
 *     imp_WdfDeviceRetrieveDeviceName
 *     imp_WdfDeviceSetAlignmentRequirement
 *     imp_WdfDeviceSetBusInformationForChildren
 *     imp_WdfDeviceSetCharacteristics
 *     imp_WdfDeviceSetSpecialFileSupport
 *     imp_WdfDeviceSetStaticStopRemove
 *     imp_WdfDeviceWdmGetPhysicalDevice
 *     imp_WdfDmaEnablerCreate
 *     imp_WdfDmaEnablerGetMaximumLength
 *     imp_WdfDmaEnablerGetMaximumScatterGatherElements
 *     imp_WdfDmaTransactionDmaCompleted
 *     imp_WdfDmaTransactionDmaCompletedFinal
 *     imp_WdfDmaTransactionGetBytesTransferred
 *     imp_WdfDmaTransactionGetDevice
 *     imp_WdfDmaTransactionGetRequest
 *     imp_WdfDmaTransactionInitializeUsingRequest
 *     imp_WdfDmaTransactionSetMaximumLength
 *     imp_WdfDpcWdmGetDpc
 *     imp_WdfDriverMiniportUnload
 *     imp_WdfDriverOpenParametersRegistryKey
 *     imp_WdfDriverOpenPersistentStateRegistryKey
 *     imp_WdfDriverRetrieveVersionString
 *     imp_WdfDriverWdmGetDriverObject
 *     imp_WdfFdoAddStaticChild
 *     imp_WdfFileObjectGetFlags
 *     imp_WdfFileObjectGetInitiatorProcessId
 *     imp_WdfInterruptCreate
 *     imp_WdfInterruptDisable
 *     imp_WdfInterruptEnable
 *     imp_WdfInterruptQueueWorkItemForIsr
 *     imp_WdfInterruptTryToAcquireLock
 *     imp_WdfInterruptWdmGetInterrupt
 *     imp_WdfIoQueueDrain
 *     imp_WdfIoQueueFindRequest
 *     imp_WdfIoQueuePurge
 *     imp_WdfIoQueueReadyNotify
 *     imp_WdfIoQueueRetrieveFoundRequest
 *     imp_WdfIoQueueRetrieveRequestByFileObject
 *     imp_WdfIoQueueStopAndPurge
 *     imp_WdfIoResourceListGetCount
 *     imp_WdfIoResourceListGetDescriptor
 *     imp_WdfIoResourceRequirementsListGetCount
 *     imp_WdfIoResourceRequirementsListGetIoResList
 *     imp_WdfIoResourceRequirementsListRemoveByIoResList
 *     imp_WdfIoResourceRequirementsListSetInterfaceType
 *     imp_WdfIoResourceRequirementsListSetSlotNumber
 *     imp_WdfIoTargetGetState
 *     imp_WdfIoTargetSelfAssignDefaultIoQueue
 *     imp_WdfIoTargetStart
 *     imp_WdfMemoryCopyToBuffer
 *     imp_WdfObjectQuery
 *     imp_WdfRegistryAssignMemory
 *     imp_WdfRegistryAssignMultiString
 *     imp_WdfRegistryAssignString
 *     imp_WdfRegistryQueryMultiString
 *     imp_WdfRegistryQueryString
 *     imp_WdfRegistryWdmGetHandle
 *     imp_WdfRequestChangeTarget
 *     imp_WdfRequestGetCompletionParams
 *     imp_WdfStringGetUnicodeString
 *     imp_WdfTimerGetParentObject
 *     imp_WdfUsbInterfaceGetNumConfiguredPipes
 *     imp_WdfUsbInterfaceGetNumEndpoints
 *     imp_WdfUsbInterfaceGetNumSettings
 *     imp_WdfUsbTargetDeviceFormatRequestForControlTransfer
 *     imp_WdfUsbTargetDeviceFormatRequestForCyclePort
 *     imp_WdfUsbTargetDeviceFormatRequestForString
 *     imp_WdfUsbTargetDeviceFormatRequestForUrb
 *     imp_WdfUsbTargetDeviceSelectConfig
 *     imp_WdfUsbTargetDeviceWdmGetConfigurationHandle
 *     imp_WdfUsbTargetPipeFormatRequestForAbort
 *     imp_WdfUsbTargetPipeFormatRequestForReset
 *     imp_WdfUsbTargetPipeIsInEndpoint
 *     imp_WdfUsbTargetPipeIsOutEndpoint
 *     imp_WdfWmiInstanceCreate
 *     imp_WdfWmiInstanceDeregister
 *     imp_WdfWmiInstanceFireEvent
 *     imp_WdfWmiInstanceGetDevice
 *     imp_WdfWmiInstanceGetProvider
 *     imp_WdfWmiInstanceRegister
 *     imp_WdfWmiProviderCreate
 *     imp_WdfWmiProviderGetDevice
 *     imp_WdfWmiProviderGetTracingHandle
 *     imp_WdfWmiProviderIsEnabled
 *     imp_WdfWorkItemFlush
 *     VfEvtIoDefault
 *     VfEvtIoDeviceControl
 *     VfEvtIoInternalDeviceControl
 *     VfEvtIoRead
 *     VfEvtIoWrite
 * Callees:
 *     ?FxVerifierBugCheckWorker@@YAXPEAU_FX_DRIVER_GLOBALS@@W4_WDF_BUGCHECK_CODES@@_K2@Z
 *     _guard_dispatch_icall
 *     WPP_IFR_SF_qDqD
 */

void __fastcall FxObjectHandleGetPtr(
        _FX_DRIVER_GLOBALS *FxDriverGlobals,
        unsigned __int64 Handle,
        unsigned __int16 Type,
        void **PPObject)
{
  ULONG_PTR level; // rsi
  __int64 v6; // rcx
  _FX_DRIVER_GLOBALS **flags; // rbx
  _FX_DRIVER_GLOBALS *v8; // rax
  unsigned __int8 v9; // dl
  unsigned int v10; // r8d
  unsigned __int16 v11; // r9
  const _GUID *v12; // [rsp+20h] [rbp-48h]
  void **v13; // [rsp+50h] [rbp-18h] BYREF
  unsigned __int16 v14; // [rsp+58h] [rbp-10h]
  __int16 v15; // [rsp+5Ah] [rbp-Eh]
  int v16; // [rsp+5Ch] [rbp-Ch]

  level = Type;
  if ( !Handle )
  {
    FxVerifierBugCheckWorker(FxDriverGlobals, WDF_INVALID_HANDLE, 0LL, Type);
  }
  LOWORD(v6) = 0;
  flags = (_FX_DRIVER_GLOBALS **)(~Handle & 0xFFFFFFFFFFFFFFF8uLL);
  if ( (Handle & 1) != 0 )
  {
    v6 = *(unsigned __int16 *)flags;
    flags = (_FX_DRIVER_GLOBALS **)((char *)flags - v6);
  }
  if ( *((_WORD *)flags + 4) == Type )
  {
    *PPObject = flags;
  }
  else
  {
    *PPObject = 0LL;
    v16 = 0;
    v8 = *flags;
    v15 = v6;
    v13 = PPObject;
    v14 = Type;
    if ( ((int (__fastcall *)(_FX_DRIVER_GLOBALS **, void ***))v8->DestroyEvent.m_Event.Header.WaitListHead.Blink)(
           flags,
           &v13) < 0 )
    {
      WPP_IFR_SF_qDqD(flags[2], v9, v10, v11, v12, (const void *)Handle, level, flags, *((unsigned __int16 *)flags + 4));
      FxVerifierBugCheckWorker(flags[2], WDF_INVALID_HANDLE, Handle, level);
    }
  }
}
