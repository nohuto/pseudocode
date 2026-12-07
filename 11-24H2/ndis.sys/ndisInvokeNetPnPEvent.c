/*
 * XREFs of ?ndisInvokeNetPnPEvent@@YAHPEAU_NDIS_PROTOCOL_BLOCK@@PEAU_NDIS_OPEN_BLOCK@@PEAU_NET_PNP_EVENT_NOTIFICATION@@@Z
 * Callers:
 *     ?ndisDeliverNetPnPEventSynchronously@@YAHPEAU_NDIS_PROTOCOL_BLOCK@@PEAU_NDIS_OPEN_BLOCK@@PEAU_NET_PNP_EVENT_NOTIFICATION@@@Z
 * Callees:
 *     _guard_dispatch_icall
 *     WPP_RECORDER_SF_qqL
 *     WPP_RECORDER_SF_qqLd
 */

__int64 __fastcall ndisInvokeNetPnPEvent(
        struct _NDIS_PROTOCOL_BLOCK *a1,
        struct _NDIS_OPEN_BLOCK *a2,
        struct _NET_PNP_EVENT_NOTIFICATION *a3)
{
  _NET_PNP_EVENT_CODE NetEvent; // ebp
  void *ProtocolBindingContext; // rcx
  __int64 result; // rax
  unsigned int v9; // edi
  __int64 v10; // [rsp+38h] [rbp-30h]

  NetEvent = a3->NetPnPEvent.NetEvent;
  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    WPP_RECORDER_SF_qqL(
      WPP_GLOBAL_Control->AutoLogContext,
      4u,
      0xDu,
      0x66u,
      (LPGUID)&WPP_3a0dafc56b033ca8f87f426f9a312580_Traceguids,
      a1,
      a2,
      a3->NetPnPEvent.NetEvent);
  }
  if ( a2 )
  {
    ProtocolBindingContext = a2->ProtocolBindingContext;
  }
  else
  {
    ProtocolBindingContext = 0LL;
  }
  result = ((__int64 (__fastcall *)(void *, struct _NET_PNP_EVENT_NOTIFICATION *))a1->PnPEventHandler)(
             ProtocolBindingContext,
             a3);
  v9 = result;
  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    LODWORD(v10) = NetEvent;
    WPP_RECORDER_SF_qqLd(
      WPP_GLOBAL_Control->AutoLogContext,
      4u,
      0xDu,
      0x67u,
      (LPGUID)&WPP_3a0dafc56b033ca8f87f426f9a312580_Traceguids,
      a1,
      a2,
      v10,
      result);
    return v9;
  }
  return result;
}
