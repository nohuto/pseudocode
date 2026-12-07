/*
 * XREFs of ?ndisGenericWaitWakeCallback@@YAXPEAU_DEVICE_OBJECT@@ET_POWER_STATE@@PEAXPEAU_IO_STATUS_BLOCK@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?ndisCompleteWaitWake@@YAXPEAU_NDIS_MINIPORT_BLOCK@@@Z
 *     ?ndisRequestDevicePowerD0@@YAJPEAU_NDIS_MINIPORT_BLOCK@@W4_NDIS_MINIPORT_EVENT@@@Z
 *     McTemplateK0jqxd_EtwWriteTransfer
 *     McTemplateK0jqxddq_EtwWriteTransfer
 *     WPP_RECORDER_SF_q
 *     WPP_RECORDER_SF_qD
 *     WPP_RECORDER_SF_qql
 */

void __fastcall ndisGenericWaitWakeCallback(
        __int64 DeviceObject,
        UCHAR MinorFunction,
        POWER_STATE PowerState,
        struct _NDIS_MINIPORT_BLOCK *Context,
        PIO_STATUS_BLOCK IoStatus)
{
  int Status; // esi
  __int64 *p_NetLuid; // r14
  const GUID *p_InterfaceGuid; // rsi
  _NET_LUID_LH *v9; // rbp
  LPGUID MessageGuid; // [rsp+20h] [rbp-48h]
  __int64 v11; // [rsp+30h] [rbp-38h]
  int v12; // [rsp+38h] [rbp-30h]

  Status = IoStatus->Status;
  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    v12 = IoStatus->Status;
    WPP_RECORDER_SF_qql(
      WPP_GLOBAL_Control->AutoLogContext,
      4u,
      0xEu,
      0x1Au,
      (LPGUID)&WPP_a70882ce730732b45bbe07a76aab510a_Traceguids,
      Context,
      Context->WaitWakeIrp,
      v12);
  }
  if ( Status < 0 )
  {
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      LODWORD(v11) = Status;
      WPP_RECORDER_SF_qD(
        WPP_GLOBAL_Control->AutoLogContext,
        4u,
        0xEu,
        0x1Eu,
        (LPGUID)&WPP_a70882ce730732b45bbe07a76aab510a_Traceguids,
        Context,
        v11);
    }
    if ( (byte_140120102 & 0x40) != 0 )
    {
      McTemplateK0jqxddq_EtwWriteTransfer(
        DeviceObject,
        &WaitWakeIrpFailed,
        &Context->InterfaceGuid,
        (__int64)&Context->InterfaceGuid,
        Context->IfIndex,
        Context->NetLuid.Value,
        Status,
        1,
        0);
    }
  }
  else
  {
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      WPP_RECORDER_SF_q(
        WPP_GLOBAL_Control->AutoLogContext,
        4u,
        0xEu,
        0x1Bu,
        (LPGUID)&WPP_a70882ce730732b45bbe07a76aab510a_Traceguids,
        Context);
    }
    p_NetLuid = (__int64 *)&Context->NetLuid;
    p_InterfaceGuid = &Context->InterfaceGuid;
    if ( (byte_140120101 & 8) != 0 )
    {
      LODWORD(v11) = 65537;
      LODWORD(MessageGuid) = Context->IfIndex;
      McTemplateK0jqxd_EtwWriteTransfer(
        DeviceObject,
        &WaitWakeComplete,
        &Context->InterfaceGuid,
        (__int64)&Context->InterfaceGuid,
        (__int64)MessageGuid,
        *p_NetLuid,
        v11);
    }
    v9 = &Context->NetLuid;
    if ( (Context->PnPFlags & 0x800) == 0 )
    {
      if ( (unsigned int)(Context->CurrentDevicePowerState - 2) <= 2 )
      {
        if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
        {
          WPP_RECORDER_SF_q(
            WPP_GLOBAL_Control->AutoLogContext,
            4u,
            0xEu,
            0x1Cu,
            (LPGUID)&WPP_a70882ce730732b45bbe07a76aab510a_Traceguids,
            Context);
        }
        if ( (byte_140120101 & 8) != 0 )
        {
          LODWORD(v11) = 65537;
          LODWORD(MessageGuid) = Context->IfIndex;
          McTemplateK0jqxd_EtwWriteTransfer(
            DeviceObject,
            &MiniportPoweringUp,
            &Context->InterfaceGuid,
            (__int64)&Context->InterfaceGuid,
            (__int64)MessageGuid,
            Context->NetLuid.Value,
            v11);
        }
        ndisRequestDevicePowerD0(Context, NdisMEventD0_D3DWake);
        goto LABEL_24;
      }
      v9 = &Context->NetLuid;
      p_InterfaceGuid = &Context->InterfaceGuid;
    }
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      WPP_RECORDER_SF_q(
        WPP_GLOBAL_Control->AutoLogContext,
        4u,
        0xEu,
        0x1Du,
        (LPGUID)&WPP_a70882ce730732b45bbe07a76aab510a_Traceguids,
        Context);
      p_NetLuid = (__int64 *)v9;
    }
    if ( byte_140120103 < 0 )
    {
      LODWORD(v11) = 65537;
      LODWORD(MessageGuid) = Context->IfIndex;
      McTemplateK0jqxd_EtwWriteTransfer(
        DeviceObject,
        &WakeByMiniport,
        p_InterfaceGuid,
        (__int64)p_InterfaceGuid,
        (__int64)MessageGuid,
        *p_NetLuid,
        v11);
    }
  }
LABEL_24:
  ndisCompleteWaitWake(Context);
}
