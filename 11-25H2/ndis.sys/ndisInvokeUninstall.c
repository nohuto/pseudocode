/*
 * XREFs of ?ndisInvokeUninstall@@YAXPEAU_NDIS_PROTOCOL_BLOCK@@@Z
 * Callers:
 *     ndisHandleProtocolUnloadNotification
 * Callees:
 *     _guard_dispatch_icall
 *     WPP_RECORDER_SF_q
 */

void __fastcall ndisInvokeUninstall(struct _NDIS_PROTOCOL_BLOCK *a1)
{
  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    WPP_RECORDER_SF_q(
      WPP_GLOBAL_Control->AutoLogContext,
      4u,
      1u,
      0x6Au,
      (LPGUID)&WPP_9d416d0b372b3a6021f45ff96d953a7d_Traceguids,
      a1);
  }
  a1->UninstallHandler();
  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    WPP_RECORDER_SF_q(
      WPP_GLOBAL_Control->AutoLogContext,
      4u,
      1u,
      0x6Bu,
      (LPGUID)&WPP_9d416d0b372b3a6021f45ff96d953a7d_Traceguids,
      a1);
  }
}
