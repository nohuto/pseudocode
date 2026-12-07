/*
 * XREFs of ?ndisRequestDeviceLowPower@@YAJPEAU_NDIS_MINIPORT_BLOCK@@W4_DEVICE_POWER_STATE@@P6AXPEAU_DEVICE_OBJECT@@ET_POWER_STATE@@PEAXPEAU_IO_STATUS_BLOCK@@@Z4W4_NDIS_MINIPORT_EVENT@@@Z
 * Callers:
 *     ?ndisMediaDisconnectWorker@@YAXPEAX@Z
 *     ?ndisRequestNicQuiet@@YAJPEAU_NDIS_MINIPORT_BLOCK@@E@Z
 *     ?ndisSetSystemPower@@YAJPEAU_IRP@@PEAU_IO_STACK_LOCATION@@PEAU_NDIS_MINIPORT_BLOCK@@@Z
 *     NdisMIdleNotificationConfirm
 * Callees:
 *     ?ndisAoAcPauseRefTimeAccumulation@@YAXPEAU_NDIS_MINIPORT_AOAC@@@Z
 *     ?ndisLogMiniportEvent@@YAXPEAU_NDIS_MINIPORT_BLOCK@@W4_NDIS_MINIPORT_EVENT@@@Z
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
  unsigned __int32 v10; // edi
  KSPIN_LOCK *AoAc; // rcx
  PVOID Contexta; // [rsp+20h] [rbp-28h]
  PIRP *Irp; // [rsp+28h] [rbp-20h]

  ndisLogMiniportEvent(a1, a5);
  if ( (byte_140120103 & 4) != 0 )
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
  if ( (a1->Flags & 0x80u) != 0 )
  {
    v10 = 259;
  }
  else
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
  AoAc = (KSPIN_LOCK *)a1->AoAc;
  if ( AoAc )
  {
    ndisAoAcPauseRefTimeAccumulation(AoAc);
  }
  return v10;
}
