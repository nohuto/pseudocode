/*
 * XREFs of _lambda_b620d5060cec3b68d836340d92a5e127_::_lambda_invoker_cdecl_
 * Callers:
 *     <none>
 * Callees:
 *     ?ndisDeliverBindCompleteEvent@@YAXPEAUNDIS_BIND_PROTOCOL_DRIVER@@@Z
 *     ?unref@?$KRef@UNDIS_BIND_PROTOCOL_DRIVER@@@@AEAAXXZ
 */

void __fastcall lambda_b620d5060cec3b68d836340d92a5e127_::_lambda_invoker_cdecl_(
        __int64 a1,
        struct NDIS_BIND_PROTOCOL_DRIVER **a2)
{
  if ( (*a2)->NeedsBindCompleteEvent )
  {
    (*a2)->NeedsBindCompleteEvent = 0;
    ndisDeliverBindCompleteEvent(*a2);
  }
  KRef<NDIS_BIND_PROTOCOL_DRIVER>::unref((KRef<NDIS_BIND_PROTOCOL_DRIVER> *)a2);
}
