/*
 * XREFs of ?ndisDereferenceProtocol@@YAXPEAU_NDIS_PROTOCOL_BLOCK@@EW4_NDIS_PT_REFTAG@@@Z
 * Callers:
 *     ?ndisBindLegacyProtocol@@YAHPEAU_NDIS_MINIPORT_BLOCK@@PEAU_NDIS_PROTOCOL_BLOCK@@PEAUNDIS_BIND_PROTOCOL_LINK@@@Z
 *     ?ndisBindNdis6Protocol@@YAHPEAU_NDIS_MINIPORT_BLOCK@@PEAU_NDIS_PROTOCOL_BLOCK@@@Z
 *     ?ndisDeliverBindCompleteEvent@@YAXPEAUNDIS_BIND_PROTOCOL_DRIVER@@@Z
 *     ?ndisMQueuedFinishClose@@YAXPEAX@Z
 *     ?ndisNotifyBindFailureOnUnboundProtocols@@YAXPEAU_NDIS_MINIPORT_BLOCK@@@Z
 *     ?ndisOpenAdapterLegacyProtocol@@YAXPEAH0PEAPEAXPEAIPEAW4_NDIS_MEDIUM@@IPEAX4PEAU_UNICODE_STRING@@IPEAU_STRING@@0@Z
 *     ?ndisPDDereferenceClientDriver@@YAXPEAX@Z
 *     ?ndisUnbindProtocolOpen@@YAXPEAU_NDIS_MINIPORT_BLOCK@@PEAU_NDIS_OPEN_BLOCK@@@Z
 *     ?NotifyBindComplete@_NDIS_PROTOCOL_BLOCK@@QEAAXXZ
 *     NdisDeregisterProtocol
 *     ndisEtwRundownProtocolDrivers
 *     ndisHandleProtocolReconfigNotification
 *     ndisHandleProtocolUnloadNotification
 *     NdisOpenAdapterEx
 *     NdisReEnumerateProtocolBindings
 * Callees:
 *     ??1_NDIS_PROTOCOL_BLOCK@@QEAA@XZ
 *     ?ndisDereferenceRef@@YAEPEAU_REFERENCE_EX@@E@Z
 *     WPP_RECORDER_SF_Dql
 *     WPP_RECORDER_SF_q
 */

void __fastcall ndisDereferenceProtocol(_NDIS_PROTOCOL_BLOCK *this, __int64 a2, __int64 a3, __int64 a4)
{
  unsigned __int8 v4; // di
  char v5; // si
  KIRQL v7; // di
  _NDIS_PROTOCOL_BLOCK **i; // rdx
  _NDIS_PROTOCOL_BLOCK *v9; // rcx
  PVOID v10; // rcx
  wchar_t *Buffer; // rcx
  _KEVENT *DeregEvent; // rcx
  int MessageGuid; // [rsp+20h] [rbp-28h]

  v4 = a3;
  v5 = a2;
  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    WPP_RECORDER_SF_Dql(WPP_GLOBAL_Control->AutoLogContext, a2, a3, a4, MessageGuid);
  }
  if ( (unsigned __int8)ndisDereferenceRef(&this->Ref.SpinLock, v4) )
  {
    v7 = 0;
    if ( !v5 )
    {
      v7 = KeAcquireSpinLockRaiseToDpc(&ndisProtocolListLock);
    }
    for ( i = &ndisProtocolList; ; i = &v9->NextProtocol )
    {
      v9 = *i;
      if ( !*i )
      {
        break;
      }
      if ( v9 == this )
      {
        v10 = ndisDriverObject;
        *i = this->NextProtocol;
        ObfDereferenceObject(v10);
        break;
      }
    }
    if ( !v5 )
    {
      KeReleaseSpinLock(&ndisProtocolListLock, v7);
    }
    Buffer = this->ImageName.Buffer;
    if ( Buffer )
    {
      ExFreePoolWithTag(Buffer, 0);
      this->ImageName.Buffer = 0LL;
    }
    DeregEvent = this->DeregEvent;
    if ( DeregEvent )
    {
      KeSetEvent(DeregEvent, 0, 0);
    }
    _NDIS_PROTOCOL_BLOCK::~_NDIS_PROTOCOL_BLOCK(this);
    ExFreePoolWithTag(this, 0);
    this = 0LL;
  }
  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    WPP_RECORDER_SF_q(
      WPP_GLOBAL_Control->AutoLogContext,
      4u,
      5u,
      0x2Bu,
      (LPGUID)&WPP_3a0dafc56b033ca8f87f426f9a312580_Traceguids,
      this);
  }
}
