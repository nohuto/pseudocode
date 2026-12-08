/*
 * XREFs of WPP_IFR_SF_DDd
 * Callers:
 *     ?_AllocAndQueryProperty@FxDevice@@SAJPEAU_FX_DRIVER_GLOBALS@@PEAUWDFDEVICE_INIT@@PEAV1@PEAU_DEVICE_OBJECT@@W4DEVICE_REGISTRY_PROPERTY@@W4_POOL_TYPE@@PEAU_WDF_OBJECT_ATTRIBUTES@@PEAPEAUWDFMEMORY__@@@Z
 *     ?_Create@FxWmiProvider@@SAJPEAU_FX_DRIVER_GLOBALS@@PEAUWDFDEVICE__@@PEAU_WDF_OBJECT_ATTRIBUTES@@PEAU_WDF_WMI_PROVIDER_CONFIG@@PEAPEAUWDFWMIPROVIDER__@@PEAPEAV1@@Z
 *     ?_ValidateConfig@FxChildList@@SAJPEAU_FX_DRIVER_GLOBALS@@PEAU_WDF_CHILD_LIST_CONFIG@@PEA_K@Z
 *     ?InitDevice@FxUsbDevice@@QEAAJK@Z
 *     ?Initialize@FxDmaEnabler@@QEAAJPEAU_WDF_DMA_ENABLER_CONFIG@@PEAVFxDeviceBase@@@Z
 *     ?QueryForDsfInterface@FxPkgFdo@@AEAAJXZ
 *     ?SelectSetting@FxUsbInterface@@QEAAJPEAU_WDF_OBJECT_ATTRIBUTES@@PEAU_URB@@@Z
 *     FxGetDevicePropertyString
 *     imp_WdfChildListAddOrUpdateChildDescriptionAsPresent
 *     imp_WdfChildListBeginIteration
 *     imp_WdfChildListEndIteration
 *     imp_WdfChildListRetrieveAddressDescription
 *     imp_WdfChildListRetrieveNextDevice
 *     imp_WdfChildListUpdateChildDescriptionAsMissing
 *     imp_WdfCommonBufferCreateWithConfig
 *     imp_WdfCxDeviceInitSetPnpPowerEventCallbacks
 *     imp_WdfDeviceAllocAndQueryPropertyEx
 *     imp_WdfDeviceAssignProperty
 *     imp_WdfDeviceAssignS0IdleSettings
 *     imp_WdfDeviceAssignSxWakeSettings
 *     imp_WdfDeviceInitSetIoTypeEx
 *     imp_WdfDeviceQueryPropertyEx
 *     imp_WdfDmaEnablerConfigureSystemProfile
 *     imp_WdfDmaEnablerCreate
 *     imp_WdfDpcCreate
 *     imp_WdfDriverCreate
 *     imp_WdfDriverIsVersionAvailable
 *     imp_WdfFdoInitAllocAndQueryPropertyEx
 *     imp_WdfFdoInitQueryPropertyEx
 *     imp_WdfIoQueueAssignForwardProgressPolicy
 *     imp_WdfIoTargetOpen
 *     imp_WdfRequestReuse
 *     imp_WdfTimerCreate
 *     imp_WdfUsbInterfaceGetConfiguredPipe
 *     imp_WdfUsbInterfaceGetEndpointInformation
 *     imp_WdfUsbInterfaceSelectSetting
 *     imp_WdfUsbTargetDeviceCreateWithParameters
 *     imp_WdfUsbTargetDeviceRetrieveInformation
 *     imp_WdfUsbTargetDeviceSelectConfig
 *     imp_WdfWmiInstanceCreate
 *     imp_WdfWorkItemCreate
 * Callees:
 *     FxIFR
 *     FxWmiTraceMessage
 */

void __fastcall WPP_IFR_SF_DDd(
        _FX_DRIVER_GLOBALS *globals,
        unsigned __int8 flags,
        unsigned int id,
        unsigned __int16 traceGuid,
        const _GUID *_a1,
        unsigned int _a2,
        unsigned int _a3,
        int globals_0)
{
  unsigned int v11; // eax
  unsigned __int64 v12; // r11

  v11 = WPP_GLOBAL_WDF_Control[(unsigned __int64)id >> 16].Control.Flags[((id - 1) >> 5) & 0x7FF];
  if ( _bittest((const int *)&v11, ((_BYTE)id - 1) & 0x1F) )
  {
    v12 = (unsigned __int64)id >> 16 << 6;
    if ( *(&WPP_GLOBAL_WDF_Control[0].Control.Level + v12) >= 2u )
    {
      FxWmiTraceMessage(
        *(unsigned __int64 *)((char *)&WPP_GLOBAL_WDF_Control[0].Control.Logger + v12),
        43LL,
        _a1,
        traceGuid,
        &_a2,
        4LL,
        &_a3,
        4LL,
        &globals_0,
        4LL,
        0LL);
    }
  }
  FxIFR(globals, 2u, id, _a1, traceGuid, &_a2, 4LL, &_a3, 4LL, &globals_0, 4LL, 0LL);
}
