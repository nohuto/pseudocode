/*
 * XREFs of ?ndisQueryPowerComplete@@YAXPEAU_DEVICE_OBJECT@@ET_POWER_STATE@@PEAXPEAU_IO_STATUS_BLOCK@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     McTemplateK0jqxd_EtwWriteTransfer
 *     WPP_RECORDER_SF_q
 *     WPP_RECORDER_SF_qL
 */

void __fastcall ndisQueryPowerComplete(
        __int64 DeviceObject,
        UCHAR MinorFunction,
        POWER_STATE PowerState,
        char *Context,
        PIO_STATUS_BLOCK IoStatus)
{
  int Status; // ebx
  _IRP *v7; // rdi
  LPGUID MessageGuid; // [rsp+20h] [rbp-28h]
  __int64 v9; // [rsp+30h] [rbp-18h]
  int v10; // [rsp+30h] [rbp-18h]

  Status = IoStatus->Status;
  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    v10 = IoStatus->Status;
    WPP_RECORDER_SF_qL(
      WPP_GLOBAL_Control->AutoLogContext,
      4u,
      0xEu,
      0x1Fu,
      (LPGUID)&WPP_a70882ce730732b45bbe07a76aab510a_Traceguids,
      Context,
      v10);
  }
  if ( Status < 0 )
  {
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      LODWORD(v9) = IoStatus->Status;
      WPP_RECORDER_SF_qL(
        WPP_GLOBAL_Control->AutoLogContext,
        4u,
        0xEu,
        0x20u,
        (LPGUID)&WPP_a70882ce730732b45bbe07a76aab510a_Traceguids,
        Context,
        v9);
    }
    if ( (byte_140123101 & 8) != 0 )
    {
      LODWORD(v9) = IoStatus->Status;
      LODWORD(MessageGuid) = *((_DWORD *)Context + 1014);
      McTemplateK0jqxd_EtwWriteTransfer(
        DeviceObject,
        &QueryPowerComplete,
        (const GUID *)(Context + 4008),
        (__int64)(Context + 4008),
        (__int64)MessageGuid,
        *((_QWORD *)Context + 503),
        v9);
    }
  }
  v7 = (_IRP *)*((_QWORD *)Context + 97);
  v7->IoStatus.Status = Status;
  IofCompleteRequest(v7, 0);
  IoReleaseRemoveLockEx((PIO_REMOVE_LOCK)(Context + 4120), v7, 0x20u);
  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    WPP_RECORDER_SF_q(
      WPP_GLOBAL_Control->AutoLogContext,
      4u,
      0xEu,
      0x21u,
      (LPGUID)&WPP_a70882ce730732b45bbe07a76aab510a_Traceguids,
      Context);
  }
}
