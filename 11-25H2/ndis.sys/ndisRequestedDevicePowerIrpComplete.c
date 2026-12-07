/*
 * XREFs of ?ndisRequestedDevicePowerIrpComplete@@YAXPEAU_DEVICE_OBJECT@@ET_POWER_STATE@@PEAXPEAU_IO_STATUS_BLOCK@@@Z
 * Callers:
 *     ?ndisSetSystemPower@@YAJPEAU_IRP@@PEAU_IO_STACK_LOCATION@@PEAU_NDIS_MINIPORT_BLOCK@@@Z
 * Callees:
 *     ?NdisTraceLoggingCompletedDxState@@YAXPEAU_NDIS_MINIPORT_BLOCK@@JW4_DEVICE_POWER_STATE@@E@Z
 *     ?Release@?$KNeutralLock@W4NDIS_MINIPORT_POLICY_OWNER@@@Rtl@@QEAAXW4NDIS_MINIPORT_POLICY_OWNER@@@Z
 *     McTemplateK0qq_EtwWriteTransfer
 *     McTemplateK0qqq_EtwWriteTransfer
 *     WPP_RECORDER_SF_q
 *     WPP_RECORDER_SF_qL
 */

void __fastcall ndisRequestedDevicePowerIrpComplete(
        PDEVICE_OBJECT DeviceObject,
        UCHAR MinorFunction,
        POWER_STATE PowerState,
        _IO_STATUS_BLOCK *Context,
        PIO_STATUS_BLOCK IoStatus)
{
  unsigned __int64 Information; // rbp
  struct _NDIS_MINIPORT_BLOCK *v9; // r15
  __int64 v10; // rcx
  unsigned __int64 v11; // rax
  __int64 v12; // rcx
  LPGUID MessageGuid; // [rsp+20h] [rbp-48h]
  char v14[4]; // [rsp+30h] [rbp-38h]

  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    WPP_RECORDER_SF_q(
      WPP_GLOBAL_Control->AutoLogContext,
      4u,
      0xEu,
      0x38u,
      (LPGUID)&WPP_a70882ce730732b45bbe07a76aab510a_Traceguids,
      DeviceObject);
  }
  Information = Context[11].Information;
  v9 = *(struct _NDIS_MINIPORT_BLOCK **)(*(_QWORD *)(Information + 40) + 64LL);
  Context[3] = *IoStatus;
  NdisTraceLoggingCompletedDxState(v9, IoStatus->Status, PowerState.DeviceState, 0);
  if ( IoStatus->Status < 0 )
  {
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      WPP_RECORDER_SF_q(
        WPP_GLOBAL_Control->AutoLogContext,
        2u,
        0xEu,
        0x3Au,
        (LPGUID)&WPP_a70882ce730732b45bbe07a76aab510a_Traceguids,
        DeviceObject);
    }
    Rtl::KNeutralLock<enum NDIS_MINIPORT_POLICY_OWNER>::Release((__int64)&v9->MiniportOwner);
    if ( (byte_140123102 & 0x40) != 0 )
    {
      McTemplateK0qqq_EtwWriteTransfer(
        v12,
        &IrpSetPowerFailed,
        (const GUID *)&NDIS_PROVIDER_ID,
        IoStatus->Status,
        1,
        (char)DeviceObject);
    }
    IofCompleteRequest((PIRP)Context, 0);
  }
  else
  {
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      *(_DWORD *)v14 = *(_DWORD *)(Information + 24);
      WPP_RECORDER_SF_qL(
        WPP_GLOBAL_Control->AutoLogContext,
        4u,
        0xEu,
        0x39u,
        (LPGUID)&WPP_a70882ce730732b45bbe07a76aab510a_Traceguids,
        DeviceObject,
        *(_DWORD *)v14);
    }
    if ( (byte_140123101 & 8) != 0 )
    {
      LODWORD(MessageGuid) = *(_DWORD *)(Information + 24);
      McTemplateK0qq_EtwWriteTransfer(
        v10,
        &PowerIrpComplete,
        (const GUID *)&NDIS_PROVIDER_ID,
        (int)DeviceObject,
        (__int64)MessageGuid);
    }
    PoSetPowerState(*(PDEVICE_OBJECT *)(Information + 40), SystemPowerState, *(POWER_STATE *)(Information + 24));
    v11 = Context[11].Information;
    *(_OWORD *)(v11 - 72) = *(_OWORD *)v11;
    *(_OWORD *)(v11 - 56) = *(_OWORD *)(v11 + 16);
    *(_OWORD *)(v11 - 40) = *(_OWORD *)(v11 + 32);
    *(_QWORD *)(v11 - 24) = *(_QWORD *)(v11 + 48);
    *(_BYTE *)(v11 - 69) = 0;
    IofCallDriver(v9->NextDeviceObject, (PIRP)Context);
  }
  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    WPP_RECORDER_SF_q(
      WPP_GLOBAL_Control->AutoLogContext,
      4u,
      0xEu,
      0x3Bu,
      (LPGUID)&WPP_a70882ce730732b45bbe07a76aab510a_Traceguids,
      DeviceObject);
  }
}
