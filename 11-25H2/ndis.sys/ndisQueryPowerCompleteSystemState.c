/*
 * XREFs of ?ndisQueryPowerCompleteSystemState@@YAJPEAU_DEVICE_OBJECT@@PEAU_IRP@@PEAX@Z
 * Callers:
 *     <none>
 * Callees:
 *     McTemplateK0jqxd_EtwWriteTransfer
 *     WPP_RECORDER_SF_q
 *     WPP_RECORDER_SF_qL
 */

__int64 __fastcall ndisQueryPowerCompleteSystemState(struct _DEVICE_OBJECT *a1, struct _IRP *a2, char *a3)
{
  _IO_STATUS_BLOCK *p_IoStatus; // rbx
  NTSTATUS v6; // eax
  __int64 v7; // rcx
  unsigned int v8; // ebp
  PVOID Context; // [rsp+20h] [rbp-38h]
  PVOID Contexta; // [rsp+20h] [rbp-38h]
  __int64 v12; // [rsp+30h] [rbp-28h]
  int Status; // [rsp+30h] [rbp-28h]

  p_IoStatus = &a2->IoStatus;
  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    Status = p_IoStatus->Status;
    WPP_RECORDER_SF_qL(
      WPP_GLOBAL_Control->AutoLogContext,
      4u,
      0xEu,
      0x22u,
      (LPGUID)&WPP_a70882ce730732b45bbe07a76aab510a_Traceguids,
      a3,
      Status);
  }
  if ( p_IoStatus->Status < 0 )
  {
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      LODWORD(v12) = p_IoStatus->Status;
      WPP_RECORDER_SF_qL(
        WPP_GLOBAL_Control->AutoLogContext,
        4u,
        0xEu,
        0x23u,
        (LPGUID)&WPP_a70882ce730732b45bbe07a76aab510a_Traceguids,
        a3,
        v12);
    }
    if ( (byte_140123101 & 8) != 0 )
    {
      LODWORD(v12) = p_IoStatus->Status;
      LODWORD(Context) = *((_DWORD *)a3 + 1014);
      McTemplateK0jqxd_EtwWriteTransfer(
        (__int64)a1,
        &QueryPowerCompleteSystemState,
        (const GUID *)(a3 + 4008),
        (__int64)(a3 + 4008),
        (__int64)Context,
        *((_QWORD *)a3 + 503),
        v12);
    }
    IoReleaseRemoveLockEx((PIO_REMOVE_LOCK)(a3 + 4120), a2, 0x20u);
    return (unsigned int)p_IoStatus->Status;
  }
  else
  {
    v6 = PoRequestPowerIrp(
           *((PDEVICE_OBJECT *)a3 + 479),
           3u,
           *(POWER_STATE *)(a3 + 3144),
           (PREQUEST_POWER_COMPLETE)ndisQueryPowerComplete,
           a3,
           0LL);
    v8 = v6;
    if ( v6 < 0 )
    {
      if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      {
        LODWORD(v12) = v6;
        WPP_RECORDER_SF_qL(
          WPP_GLOBAL_Control->AutoLogContext,
          4u,
          0xEu,
          0x24u,
          (LPGUID)&WPP_a70882ce730732b45bbe07a76aab510a_Traceguids,
          a3,
          v12);
        p_IoStatus = &a2->IoStatus;
      }
      if ( (byte_140123101 & 8) != 0 )
      {
        LODWORD(v12) = v8;
        LODWORD(Contexta) = *((_DWORD *)a3 + 1014);
        McTemplateK0jqxd_EtwWriteTransfer(
          v7,
          &QueryPowerCompleteSystemStatePoRequest,
          (const GUID *)(a3 + 4008),
          (__int64)(a3 + 4008),
          (__int64)Contexta,
          *((_QWORD *)a3 + 503),
          v12);
      }
      p_IoStatus->Status = v8;
      IoReleaseRemoveLockEx((PIO_REMOVE_LOCK)(a3 + 4120), a2, 0x20u);
    }
    else
    {
      *((_QWORD *)a3 + 97) = a2;
      v8 = -1073741802;
    }
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      WPP_RECORDER_SF_q(
        WPP_GLOBAL_Control->AutoLogContext,
        4u,
        0xEu,
        0x25u,
        (LPGUID)&WPP_a70882ce730732b45bbe07a76aab510a_Traceguids,
        a3);
    }
    return v8;
  }
}
