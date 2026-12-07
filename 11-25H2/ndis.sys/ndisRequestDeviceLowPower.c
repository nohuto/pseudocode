/*
 * XREFs of ?ndisRequestDeviceLowPower@@YAJPEAU_NDIS_MINIPORT_BLOCK@@W4_DEVICE_POWER_STATE@@P6AXPEAU_DEVICE_OBJECT@@ET_POWER_STATE@@PEAXPEAU_IO_STATUS_BLOCK@@@Z4W4_NDIS_MINIPORT_EVENT@@@Z
 * Callers:
 *     ?ndisMediaDisconnectWorker@@YAXPEAX@Z
 *     ?ndisRequestNicQuiet@@YAJPEAU_NDIS_MINIPORT_BLOCK@@E@Z
 *     ?ndisSetSystemPower@@YAJPEAU_IRP@@PEAU_IO_STACK_LOCATION@@PEAU_NDIS_MINIPORT_BLOCK@@@Z
 *     NdisMIdleNotificationConfirm
 * Callees:
 *     ?ndisLogMiniportEvent@@YAXPEAU_NDIS_MINIPORT_BLOCK@@W4_NDIS_MINIPORT_EVENT@@@Z
 *     ?NdisTraceLoggingRequestDxState@@YAXPEAU_NDIS_MINIPORT_BLOCK@@W4_DEVICE_POWER_STATE@@W4_NDIS_MINIPORT_EVENT@@J@Z
 *     McTemplateK0jqx_EtwWriteTransfer
 *     WPP_RECORDER_SF_Lq
 */

__int64 __fastcall ndisRequestDeviceLowPower(
        struct _NDIS_MINIPORT_BLOCK *a1,
        POWER_STATE PowerState,
        PREQUEST_POWER_COMPLETE CompletionFunction,
        PVOID Context,
        enum _NDIS_MINIPORT_EVENT a5)
{
  __int64 v9; // rcx
  unsigned __int32 v10; // esi
  KSPIN_LOCK *AoAc; // rdi
  KIRQL v12; // cl
  _QWORD *v13; // rdx
  __int64 v14; // r9
  PVOID Contexta; // [rsp+20h] [rbp-28h]
  PIRP *Irp; // [rsp+28h] [rbp-20h]

  ndisLogMiniportEvent(a1, a5);
  if ( (byte_140123103 & 4) != 0 )
  {
    LODWORD(Contexta) = a1->IfIndex;
    McTemplateK0jqx_EtwWriteTransfer(
      v9,
      &DevicePowerDownRequested,
      &a1->InterfaceGuid,
      (__int64)&a1->InterfaceGuid,
      (__int64)Contexta,
      a1->NetLuid.Value);
  }
  _InterlockedOr((volatile signed __int32 *)&a1->InterlockedFlags, 4u);
  if ( (a1->Flags & 0x80u) == 0 )
  {
    v10 = PoRequestPowerIrp(a1->PhysicalDeviceObject, 2u, PowerState, CompletionFunction, Context, 0LL);
    if ( v10 != 259 && WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      LODWORD(Irp) = v10;
      WPP_RECORDER_SF_Lq(
        WPP_GLOBAL_Control->AutoLogContext,
        2u,
        0xEu,
        0x97u,
        (LPGUID)&WPP_a70882ce730732b45bbe07a76aab510a_Traceguids,
        Irp,
        a1);
    }
  }
  else
  {
    v10 = 259;
  }
  AoAc = (KSPIN_LOCK *)a1->AoAc;
  if ( AoAc )
  {
    v12 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)a1->AoAc);
    if ( AoAc[105] )
    {
      AoAc[103] += *(_QWORD *)&SharedUserData.InterruptTime.LowPart - AoAc[105];
      AoAc[105] = 0LL;
    }
    v13 = AoAc + 68;
    v14 = 17LL;
    do
    {
      if ( *v13 )
      {
        *(v13 - 1) += *(_QWORD *)&SharedUserData.InterruptTime.LowPart - *v13;
        *v13 = 0LL;
      }
      v13 += 2;
      --v14;
    }
    while ( v14 );
    KeReleaseSpinLock(AoAc, v12);
  }
  NdisTraceLoggingRequestDxState(a1, PowerState.DeviceState, a5, v10);
  return v10;
}
