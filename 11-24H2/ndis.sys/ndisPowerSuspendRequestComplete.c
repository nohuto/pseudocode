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
  KIRQL v7; // si
  bool v8; // zf
  int v9; // ecx
  __int64 v10; // rdx
  __int64 v11; // rcx
  KIRQL v12; // al
  KIRQL v13; // bl
  LPGUID MessageGuid; // [rsp+20h] [rbp-28h]
  char v15[8]; // [rsp+28h] [rbp-20h]
  __int64 v16; // [rsp+30h] [rbp-18h]
  int Status; // [rsp+30h] [rbp-18h]
  __int64 v18; // [rsp+38h] [rbp-10h]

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
  if ( IoStatus->Status >= 0 )
  {
    v7 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)SelectiveSuspend);
    *((_DWORD *)SelectiveSuspend + 126) = *((_DWORD *)SelectiveSuspend + 126) & 0xFFFFFFE7 | 0x10;
    KeClearEvent((PRKEVENT)((char *)SelectiveSuspend + 248));
    KeSetEvent((PRKEVENT)((char *)SelectiveSuspend + 176), 0, 0);
    ++*((_DWORD *)SelectiveSuspend + 161);
    v8 = *((_DWORD *)SelectiveSuspend + 157) == 0;
    *((_QWORD *)SelectiveSuspend + 81) = *(_QWORD *)&SharedUserData.SystemTime.LowPart;
    if ( !v8 )
    {
      v9 = *((_DWORD *)SelectiveSuspend + 157);
      if ( (unsigned int)v9 <= 0xF )
      {
LABEL_8:
        if ( v9 >= 0 && (unsigned __int64)v9 < 0x31 )
        {
          *((_QWORD *)SelectiveSuspend + 2 * v9 + 93) += (*(_QWORD *)&SharedUserData.SystemTime.LowPart
                                                        - *((_QWORD *)SelectiveSuspend + 82))
                                                       / 10000LL;
        }
        goto LABEL_11;
      }
      if ( (unsigned int)(v9 - 33) <= 0x20 )
      {
        v9 -= 17;
        goto LABEL_8;
      }
    }
LABEL_11:
    KeReleaseSpinLock((PKSPIN_LOCK)SelectiveSuspend, v7);
    NDIS_COUNT_POWER_TRANSITION(Context, *((_DWORD *)SelectiveSuspend + 174));
    if ( (byte_140120101 & 8) != 0 )
    {
      LODWORD(v18) = *((_DWORD *)SelectiveSuspend + 174);
      LODWORD(v16) = 1;
      LODWORD(MessageGuid) = Context->IfIndex;
      McTemplateK0jqxqq_EtwWriteTransfer(
        v11,
        &DevicePowerStateChange,
        &Context->InterfaceGuid,
        (__int64)&Context->InterfaceGuid,
        (__int64)MessageGuid,
        Context->NetLuid.Value,
        v16,
        v18);
    }
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      WPP_RECORDER_SF_qZ(
        WPP_GLOBAL_Control->AutoLogContext,
        v10,
        9u,
        0x16u,
        (LPGUID)&WPP_ead5d620792839d6c769c6a7d1e21f76_Traceguids,
        (char)Context,
        &Context->pAdapterInstanceName->Length);
    }
    return;
  }
  NdisUnexpectedSsError(Context, 5);
  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    *(_DWORD *)v15 = IoStatus->Status;
    WPP_RECORDER_SF_dq(
      WPP_GLOBAL_Control->AutoLogContext,
      2u,
      0xFu,
      0x17u,
      (LPGUID)&WPP_ead5d620792839d6c769c6a7d1e21f76_Traceguids,
      *(_QWORD *)v15,
      Context);
  }
  v12 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)SelectiveSuspend);
  *((_DWORD *)SelectiveSuspend + 126) &= ~8u;
  v13 = v12;
  KeSetEvent((PRKEVENT)((char *)SelectiveSuspend + 176), 0, 0);
  KeReleaseSpinLock((PKSPIN_LOCK)SelectiveSuspend, v13);
}
