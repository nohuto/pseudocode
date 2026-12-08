/*
 * XREFs of WPP_IFR_SF_qdd
 * Callers:
 *     ?_PnpQueryDeviceText@FxPkgPdo@@CAJPEAVFxPkgPnp@@PEAVFxIrp@@@Z
 *     ?_QueryAllData@FxWmiIrpHandler@@CAJPEAV1@PEAU_IRP@@PEAVFxWmiProvider@@PEAVFxWmiInstance@@@Z
 *     ?DispatchStep1@FxPkgIo@@QEAAJPEAU_IRP@@PEAX@Z
 *     ?DispatchStep2@FxPkgIo@@QEAAJPEAU_IRP@@PEAVFxIoInCallerContext@@PEAVFxIoQueue@@@Z
 *     ?FxValidateObjectAttributes@@YAJPEAU_FX_DRIVER_GLOBALS@@PEAU_WDF_OBJECT_ATTRIBUTES@@K@Z
 *     ?FxValidateRequestOptions@@YAJPEAU_FX_DRIVER_GLOBALS@@PEAU_WDF_REQUEST_SEND_OPTIONS@@PEAVFxRequestBase@@@Z
 *     ?FxValidateUnicodeString@@YAJPEAU_FX_DRIVER_GLOBALS@@PEBU_UNICODE_STRING@@@Z
 *     ?GetMdl@FxRequest@@QEAAJPEAPEAU_MDL@@@Z
 *     ?GetReservedRequest@FxIoQueue@@QEAAJPEAU_IRP@@PEAPEAVFxRequest@@@Z
 *     ?HandleQueryDeviceRelations@FxPkgPnp@@IEAAJPEAVFxIrp@@PEAVFxRelatedDeviceList@@@Z
 *     ?PowerPolicyCompleteSystemPowerIrp@FxPkgPnp@@IEAAXXZ
 *     ?ProbeAndLockForRead@FxRequest@@QEAAJPEAXKPEAPEAVFxRequestMemory@@@Z
 *     ?ProbeAndLockForWrite@FxRequest@@QEAAJPEAXKPEAPEAVFxRequestMemory@@@Z
 *     ?ProcessModificationsLocked@FxChildList@@IEAAXPEAU_LIST_ENTRY@@@Z
 *     ?ResubmitRepeater@FxUsbPipeContinuousReader@@QEAAKPEAUFxUsbPipeRepeatReader@@PEAJ@Z
 *     ?Reuse@FxRequest@@QEAAJPEAU_WDF_REQUEST_REUSE_PARAMS@@@Z
 *     ?SelectConfigSingle@FxUsbDevice@@QEAAJPEAU_WDF_OBJECT_ATTRIBUTES@@PEAU_WDF_USB_DEVICE_SELECT_CONFIG_PARAMS@@@Z
 *     FxIoTargetSendIo
 *     FxIoTargetSendIoctl
 *     imp_WdfCmResourceListRemove
 *     imp_WdfCompanionTargetSendTaskSynchronously
 *     imp_WdfDeviceAllocAndQueryProperty
 *     imp_WdfDeviceGetDeviceState
 *     imp_WdfDeviceInitSetRemoveLockOptions
 *     imp_WdfDeviceQueryProperty
 *     imp_WdfDeviceSetDeviceState
 *     imp_WdfDeviceSetPnpCapabilities
 *     imp_WdfDeviceSetPowerCapabilities
 *     imp_WdfDeviceStopIdleActual
 *     imp_WdfDeviceWdmDispatchIrpToIoQueue
 *     imp_WdfInterruptGetInfo
 *     imp_WdfInterruptSetExtendedPolicy
 *     imp_WdfIoResourceListRemove
 *     imp_WdfIoResourceListUpdateDescriptor
 *     imp_WdfIoResourceRequirementsListRemove
 *     imp_WdfIoTargetAllocAndQueryTargetProperty
 *     imp_WdfIoTargetQueryTargetProperty
 *     imp_WdfIoTargetSendInternalIoctlOthersSynchronously
 *     imp_WdfRegistryQueryString
 *     imp_WdfRequestSend
 *     imp_WdfUsbTargetDeviceGetInterface
 *     imp_WdfUsbTargetDeviceSendControlTransferSynchronously
 *     StopIdleWorker
 * Callees:
 *     FxIFR
 *     FxWmiTraceMessage
 */

void __fastcall WPP_IFR_SF_qdd(
        _FX_DRIVER_GLOBALS *globals,
        unsigned __int8 level,
        unsigned int flags,
        unsigned __int16 id,
        const _GUID *traceGuid,
        const void *_a1,
        int _a2,
        int _a3)
{
  unsigned int v12; // eax
  unsigned __int64 v13; // rbx

  v12 = WPP_GLOBAL_WDF_Control[(unsigned __int64)flags >> 16].Control.Flags[((flags - 1) >> 5) & 0x7FF];
  if ( _bittest((const int *)&v12, (flags - 1) & 0x1F) )
  {
    v13 = (unsigned __int64)flags >> 16 << 6;
    if ( *(&WPP_GLOBAL_WDF_Control[0].Control.Level + v13) >= level )
    {
      FxWmiTraceMessage(
        *(unsigned __int64 *)((char *)&WPP_GLOBAL_WDF_Control[0].Control.Logger + v13),
        43LL,
        traceGuid,
        id,
        &_a1,
        8LL,
        &_a2,
        4LL,
        &_a3,
        4LL,
        0LL);
    }
  }
  FxIFR(globals, level, flags, traceGuid, id, &_a1, 8LL, &_a2, 4LL, &_a3, 4LL, 0LL);
}
