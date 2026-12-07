/*
 * XREFs of ?ndisPowerSuspendRequestComplete@@YAXPEAU_DEVICE_OBJECT@@ET_POWER_STATE@@PEAXPEAU_IO_STATUS_BLOCK@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?NDIS_COUNT_POWER_TRANSITION@@YAXPEAU_NDIS_MINIPORT_BLOCK@@W4_NDIS_DEVICE_POWER_STATE@@@Z
 *     ?ndisLogMiniportEvent@@YAXPEAU_NDIS_MINIPORT_BLOCK@@W4_NDIS_MINIPORT_EVENT@@@Z
 *     ?NdisUnexpectedSsError@@YAXPEAU_NDIS_MINIPORT_BLOCK@@GJ@Z
 *     McTemplateK0jqxqq_EtwWriteTransfer
 *     WPP_RECORDER_SF_dq
 *     WPP_RECORDER_SF_qD
 *     WPP_RECORDER_SF_qZ
 */

void __fastcall ndisPowerSuspendRequestComplete(
        PDEVICE_OBJECT DeviceObject,
        UCHAR MinorFunction,
        POWER_STATE PowerState,
        struct _NDIS_MINIPORT_BLOCK *Context,
        PIO_STATUS_BLOCK IoStatus)
{
  struct _NDIS_SELECTIVE_SUSPEND *SelectiveSuspend; // rdi
  __int64 v7; // r8
  KIRQL v8; // si
  bool v9; // zf
  int v10; // ecx
  __int64 v11; // rdx
  __int64 v12; // rcx
  KIRQL v13; // al
  KIRQL v14; // bl
  LPGUID MessageGuid; // [rsp+20h] [rbp-28h]
  char v16[8]; // [rsp+28h] [rbp-20h]
  __int64 v17; // [rsp+30h] [rbp-18h]
  int Status; // [rsp+30h] [rbp-18h]
  __int64 v19; // [rsp+38h] [rbp-10h]

  SelectiveSuspend = Context->SelectiveSuspend;
  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    Status = IoStatus->Status;
    WPP_RECORDER_SF_qD(
      WPP_GLOBAL_Control->AutoLogContext,
      4u,
      0xEu,
      0x15u,
      (LPGUID)&WPP_ead5d620792839d6c769c6a7d1e21f76_Traceguids,
      Context,
      Status);
  }
  ndisLogMiniportEvent(Context, 0xFu);
  v7 = (unsigned int)IoStatus->Status;
  if ( (int)v7 >= 0 )
  {
    v8 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)SelectiveSuspend);
    *((_DWORD *)SelectiveSuspend + 126) = *((_DWORD *)SelectiveSuspend + 126) & 0xFFFFFFE7 | 0x10;
    KeClearEvent((PRKEVENT)((char *)SelectiveSuspend + 248));
    KeSetEvent((PRKEVENT)((char *)SelectiveSuspend + 176), 0, 0);
    ++*((_DWORD *)SelectiveSuspend + 161);
    v9 = *((_DWORD *)SelectiveSuspend + 157) == 0;
    *((_QWORD *)SelectiveSuspend + 81) = *(_QWORD *)&SharedUserData.SystemTime.LowPart;
    if ( !v9 )
    {
      v10 = *((_DWORD *)SelectiveSuspend + 157);
      if ( (unsigned int)v10 <= 0xF )
      {
LABEL_8:
        if ( v10 >= 0 && (unsigned __int64)v10 < 0x31 )
        {
          *((_QWORD *)SelectiveSuspend + 2 * v10 + 93) += (*(_QWORD *)&SharedUserData.SystemTime.LowPart
                                                         - *((_QWORD *)SelectiveSuspend + 82))
                                                        / 10000LL;
        }
        goto LABEL_11;
      }
      if ( (unsigned int)(v10 - 33) <= 0x20 )
      {
        v10 -= 17;
        goto LABEL_8;
      }
    }
LABEL_11:
    KeReleaseSpinLock((PKSPIN_LOCK)SelectiveSuspend, v8);
    NDIS_COUNT_POWER_TRANSITION(Context, *((_DWORD *)SelectiveSuspend + 174));
    if ( (byte_140120101 & 8) != 0 )
    {
      LODWORD(v19) = *((_DWORD *)SelectiveSuspend + 174);
      LODWORD(v17) = 1;
      LODWORD(MessageGuid) = Context->IfIndex;
      McTemplateK0jqxqq_EtwWriteTransfer(
        v12,
        &DevicePowerStateChange,
        &Context->InterfaceGuid,
        (__int64)&Context->InterfaceGuid,
        (__int64)MessageGuid,
        Context->NetLuid.Value,
        v17,
        v19);
    }
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      WPP_RECORDER_SF_qZ(
        WPP_GLOBAL_Control->AutoLogContext,
        v11,
        9u,
        0x16u,
        (LPGUID)&WPP_ead5d620792839d6c769c6a7d1e21f76_Traceguids,
        (char)Context,
        &Context->pAdapterInstanceName->Length);
    }
    return;
  }
  NdisUnexpectedSsError(Context, 5LL, v7);
  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    *(_DWORD *)v16 = IoStatus->Status;
    WPP_RECORDER_SF_dq(
      WPP_GLOBAL_Control->AutoLogContext,
      2u,
      0xFu,
      0x17u,
      (LPGUID)&WPP_ead5d620792839d6c769c6a7d1e21f76_Traceguids,
      *(_QWORD *)v16,
      Context);
  }
  v13 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)SelectiveSuspend);
  *((_DWORD *)SelectiveSuspend + 126) &= ~8u;
  v14 = v13;
  KeSetEvent((PRKEVENT)((char *)SelectiveSuspend + 176), 0, 0);
  KeReleaseSpinLock((PKSPIN_LOCK)SelectiveSuspend, v14);
}
