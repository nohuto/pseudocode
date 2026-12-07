/*
 * XREFs of ?ndisMediaDisconnectComplete@@YAXPEAU_DEVICE_OBJECT@@ET_POWER_STATE@@PEAXPEAU_IO_STATUS_BLOCK@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?NDIS_ACQUIRE_MINIPORT_SPIN_LOCK@@YAXPEAU_NDIS_MINIPORT_BLOCK@@PEAE@Z
 *     ?ndisRequestDevicePowerD0@@YAJPEAU_NDIS_MINIPORT_BLOCK@@W4_NDIS_MINIPORT_EVENT@@@Z
 *     ?NdisTraceLoggingCompletedDxState@@YAXPEAU_NDIS_MINIPORT_BLOCK@@JW4_DEVICE_POWER_STATE@@E@Z
 *     WPP_RECORDER_SF_q
 */

void __fastcall ndisMediaDisconnectComplete(
        PDEVICE_OBJECT DeviceObject,
        UCHAR MinorFunction,
        POWER_STATE PowerState,
        struct _NDIS_MINIPORT_BLOCK *Context)
{
  unsigned int PnPFlags; // eax
  KIRQL v7; // dl
  KIRQL NewIrql; // [rsp+58h] [rbp+20h] BYREF

  NewIrql = 0;
  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    WPP_RECORDER_SF_q(
      WPP_GLOBAL_Control->AutoLogContext,
      4u,
      0xEu,
      0x11u,
      (LPGUID)&WPP_a70882ce730732b45bbe07a76aab510a_Traceguids,
      Context);
  }
  NdisTraceLoggingCompletedDxState(Context, 0, PowerState.DeviceState, 0);
  NDIS_ACQUIRE_MINIPORT_SPIN_LOCK(Context, &NewIrql);
  PnPFlags = Context->PnPFlags;
  if ( (PnPFlags & 0x200) != 0 )
  {
    v7 = NewIrql;
    Context->MiniportThread = 0LL;
    Context->PnPFlags = PnPFlags & 0xFFFFFDFF;
    KeReleaseSpinLock(&Context->Lock, v7);
    if ( (Context->PnPFlags & 0x800) == 0 )
    {
      if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      {
        WPP_RECORDER_SF_q(
          WPP_GLOBAL_Control->AutoLogContext,
          4u,
          0xEu,
          0x13u,
          (LPGUID)&WPP_a70882ce730732b45bbe07a76aab510a_Traceguids,
          Context);
      }
      ndisRequestDevicePowerD0(Context, NdisMEventD0_D3DCancel);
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
        0x12u,
        (LPGUID)&WPP_a70882ce730732b45bbe07a76aab510a_Traceguids,
        Context);
    }
    Context->MiniportThread = 0LL;
    KeReleaseSpinLock(&Context->Lock, NewIrql);
  }
  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    WPP_RECORDER_SF_q(
      WPP_GLOBAL_Control->AutoLogContext,
      4u,
      0xEu,
      0x14u,
      (LPGUID)&WPP_a70882ce730732b45bbe07a76aab510a_Traceguids,
      Context);
  }
}
