/*
 * XREFs of WPP_IFR_SF_dd
 * Callers:
 *     ?_AllocAndQueryProperty@FxDevice@@SAJPEAU_FX_DRIVER_GLOBALS@@PEAUWDFDEVICE_INIT@@PEAV1@PEAU_DEVICE_OBJECT@@W4DEVICE_REGISTRY_PROPERTY@@W4_POOL_TYPE@@PEAU_WDF_OBJECT_ATTRIBUTES@@PEAPEAUWDFMEMORY__@@@Z
 *     ?_AllocAndQueryPropertyEx@FxDevice@@SAJPEAU_FX_DRIVER_GLOBALS@@PEAUWDFDEVICE_INIT@@PEAV1@PEAXW4FxPropertyType@@W4_POOL_TYPE@@PEAU_WDF_OBJECT_ATTRIBUTES@@PEAPEAUWDFMEMORY__@@PEAK@Z
 *     ?_ComputeTotalDescriptionSize@FxChildList@@SAJPEAU_FX_DRIVER_GLOBALS@@PEAU_WDF_CHILD_LIST_CONFIG@@PEA_K@Z
 *     ?AssignIoType@WDFDEVICE_INIT@@QEAAXPEAU_WDF_IO_TYPE_CONFIG@@@Z
 *     ?CompleteWmiRequest@FxWmiIrpHandler@@AEAAJPEAU_IRP@@JK@Z
 *     ?CreateInterfaces@FxUsbDevice@@QEAAJXZ
 *     ?CreateSettings@FxUsbInterface@@QEAAJXZ
 *     ?FormatInternalIoctlOthersRequest@FxIoTarget@@QEAAJPEAVFxRequestBase@@KPEAUFxRequestBuffer@@@Z
 *     ?FxVerifierCheckIrqlLevel@@YAJPEAU_FX_DRIVER_GLOBALS@@E@Z
 *     ?InitDevice@FxUsbDevice@@QEAAJK@Z
 *     ?Initialize@FxDmaEnabler@@QEAAJPEAU_WDF_DMA_ENABLER_CONFIG@@PEAVFxDeviceBase@@@Z
 *     ?PowerPolCancelingWakeForSystemSleepWakeCanceled@FxPkgPnp@@KA?AW4_WDF_DEVICE_POWER_POLICY_STATE@@PEAV1@@Z
 *     ?PowerPolicySendDevicePowerRequest@FxPkgPnp@@IEAAJW4_DEVICE_POWER_STATE@@W4SendDeviceRequestAction@@W4RequestDIrpReason@@@Z
 *     ?PowerPolicySendWaitWakeRequest@FxPkgPnp@@IEAAJW4_SYSTEM_POWER_STATE@@@Z
 *     ?SelectConfig@FxUsbDevice@@QEAAJPEAU_WDF_OBJECT_ATTRIBUTES@@PEAU_URB@@W4_FX_URB_TYPE@@PEAE@Z
 *     FxIoTargetSendIo
 *     FxIoTargetSendIoctl
 *     FxIoTargetValidateOpenParams
 *     imp_WdfChildListRetrievePdo
 *     imp_WdfCxDeviceInitSetFileObjectConfig
 *     imp_WdfCxDeviceInitSetPowerPolicyEventCallbacks
 *     imp_WdfDeviceInitSetFileObjectConfig
 *     imp_WdfDeviceInitSetPnpPowerEventCallbacks
 *     imp_WdfDeviceInitSetPowerPolicyEventCallbacks
 *     imp_WdfDeviceStopIdleActual
 *     imp_WdfDmaEnablerCreate
 *     imp_WdfFdoInitSetEventCallbacks
 *     imp_WdfIoQueueFindRequest
 *     imp_WdfIoTargetClose
 *     imp_WdfIoTargetCreate
 *     imp_WdfIoTargetFormatRequestForInternalIoctlOthers
 *     imp_WdfIoTargetOpen
 *     imp_WdfIoTargetSendInternalIoctlOthersSynchronously
 *     imp_WdfMemoryCreate
 *     imp_WdfPdoInitSetEventCallbacks
 *     imp_WdfRequestGetParameters
 *     imp_WdfUsbTargetDeviceSelectConfig
 *     imp_WdfUsbTargetDeviceSendControlTransferSynchronously
 *     imp_WdfWaitLockAcquire
 *     StopIdleWorker
 * Callees:
 *     FxIFR
 *     FxWmiTraceMessage
 */

void __fastcall WPP_IFR_SF_dd(
        _FX_DRIVER_GLOBALS *globals,
        unsigned __int8 level,
        unsigned int flags,
        unsigned __int16 id,
        const _GUID *traceGuid,
        int _a1,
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
        4LL,
        &_a2,
        4LL,
        0LL);
    }
  }
  FxIFR(globals, level, flags, traceGuid, id, &_a1, 4LL, &_a2, 4LL, 0LL);
}
