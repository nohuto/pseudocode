/*
 * XREFs of ?ndisMInvokeCheckForHang@@YAEPEAU_NDIS_MINIPORT_BLOCK@@@Z
 * Callers:
 *     ?ndisQueuedCheckForHang@@YAXPEAX@Z
 * Callees:
 *     _guard_dispatch_icall
 *     WPP_RECORDER_SF_q
 *     WPP_RECORDER_SF_qD
 */

__int64 __fastcall ndisMInvokeCheckForHang(struct _NDIS_MINIPORT_BLOCK *a1)
{
  _NDIS_M_DRIVER_BLOCK *DriverHandle; // rdi
  unsigned __int8 v3; // al
  unsigned __int8 v4; // di
  char v6[4]; // [rsp+30h] [rbp-18h]

  DriverHandle = a1->DriverHandle;
  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    WPP_RECORDER_SF_q(
      WPP_GLOBAL_Control->AutoLogContext,
      4u,
      0x11u,
      0xF2u,
      (LPGUID)&WPP_4e3a1d252147367e336140ea5d9d8397_Traceguids,
      a1);
  }
  v3 = DriverHandle->MiniportDriverCharacteristics.CheckForHangHandlerEx(a1->MiniportAdapterContext);
  v4 = v3;
  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    *(_DWORD *)v6 = v3;
    WPP_RECORDER_SF_qD(
      WPP_GLOBAL_Control->AutoLogContext,
      4u,
      0x11u,
      0xF3u,
      (LPGUID)&WPP_4e3a1d252147367e336140ea5d9d8397_Traceguids,
      a1,
      *(_DWORD *)v6);
  }
  return v4;
}
