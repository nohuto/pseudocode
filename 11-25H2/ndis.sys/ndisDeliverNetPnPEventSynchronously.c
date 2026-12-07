/*
 * XREFs of ?ndisDeliverNetPnPEventSynchronously@@YAHPEAU_NDIS_PROTOCOL_BLOCK@@PEAU_NDIS_OPEN_BLOCK@@PEAU_NET_PNP_EVENT_NOTIFICATION@@@Z
 * Callers:
 *     ?ndisIMCheckDeviceInstance@@YAEPEAU_NDIS_M_DRIVER_BLOCK@@PEAU_UNICODE_STRING@@PEAPEAX@Z
 *     ?ndisNotifyBindFailure@@YAXPEAU_NDIS_MINIPORT_BLOCK@@PEAU_NDIS_PROTOCOL_BLOCK@@@Z
 *     ?ndisPnPNotifyBinding@@_Y2PAGENPNP@@AHPEAU_NDIS_OPEN_BLOCK@@PEAU_NET_PNP_EVENT_NOTIFICATION@@@Z
 *     ?NotifyBindComplete@_NDIS_PROTOCOL_BLOCK@@QEAAXXZ
 *     ndisHandleProtocolReconfigNotification
 * Callees:
 *     ?ndisAllocateWatchdog@@YAPEAUNDISWATCHDOG__@@XZ
 *     ?ndisArmWatchdog@@YAXPEAUNDISWATCHDOG__@@PEAXK1K_K@Z
 *     ?ndisFreeWatchdog@@YAXPEAUNDISWATCHDOG__@@@Z
 *     ?ndisInvokeNetPnPEvent@@YAHPEAU_NDIS_PROTOCOL_BLOCK@@PEAU_NDIS_OPEN_BLOCK@@PEAU_NET_PNP_EVENT_NOTIFICATION@@@Z
 *     ?ndisWaitForEventThenDisarmWatchdog@@YAXPEAUNDISWATCHDOG__@@PEAU_KEVENT@@@Z
 *     _guard_dispatch_icall
 *     WPP_RECORDER_SF_qqL
 *     WPP_RECORDER_SF_qqLd
 */

__int64 __fastcall ndisDeliverNetPnPEventSynchronously(
        struct _NDIS_PROTOCOL_BLOCK *a1,
        struct _NDIS_OPEN_BLOCK *a2,
        struct _NET_PNP_EVENT_NOTIFICATION *a3)
{
  unsigned int v3; // edi
  _NET_PNP_EVENT *p_NetPnPEvent; // r15
  unsigned __int64 NetEvent; // r13
  int (__fastcall *PnPEventHandler)(void *, _NET_PNP_EVENT *); // r12
  struct NDISWATCHDOG__ *Watchdog; // rbp
  unsigned int *p_Type; // rdx
  int v12; // eax
  int (__fastcall *v14)(void *, _NET_PNP_EVENT *); // rax
  __int64 v15; // [rsp+38h] [rbp-50h]
  unsigned int v16; // [rsp+90h] [rbp+8h]
  void *ProtocolBindingContext; // [rsp+98h] [rbp+10h]

  v3 = 0;
  if ( a2 )
  {
    ProtocolBindingContext = a2->ProtocolBindingContext;
  }
  else
  {
    ProtocolBindingContext = 0LL;
  }
  p_NetPnPEvent = &a3->NetPnPEvent;
  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    WPP_RECORDER_SF_qqL(
      WPP_GLOBAL_Control->AutoLogContext,
      4u,
      0xDu,
      0xEu,
      (LPGUID)&WPP_83a72efafb693954a314facf1d83b3b1_Traceguids,
      a1,
      a2,
      p_NetPnPEvent->NetEvent);
  }
  NetEvent = p_NetPnPEvent->NetEvent;
  v16 = ndisWatchdogPnPTimeout;
  if ( a1->MajorNdisVersion < 6u )
  {
    PnPEventHandler = 0LL;
  }
  else
  {
    PnPEventHandler = a1->PnPEventHandler;
  }
  Watchdog = (struct NDISWATCHDOG__ *)ndisAllocateWatchdog();
  p_Type = (unsigned int *)a2;
  if ( !a2 )
  {
    p_Type = (unsigned int *)&a1->Header.Type;
  }
  ndisArmWatchdog(Watchdog, p_Type, 2, PnPEventHandler, v16, NetEvent);
  if ( a1->MajorNdisVersion < 6u )
  {
    v14 = a1->PnPEventHandler;
    if ( !v14 )
    {
      goto LABEL_13;
    }
    v12 = v14(ProtocolBindingContext, p_NetPnPEvent);
  }
  else
  {
    v12 = ndisInvokeNetPnPEvent(a1, a2, a3);
  }
  v3 = v12;
  if ( v12 == 259 )
  {
    ndisWaitForEventThenDisarmWatchdog(Watchdog, (struct _KEVENT *)a3->NetPnPEvent.NdisReserved[0]);
    v3 = a3->NetPnPEvent.NdisReserved[1];
  }
LABEL_13:
  if ( Watchdog != (struct NDISWATCHDOG__ *)-1LL )
  {
    ndisFreeWatchdog(Watchdog);
  }
  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    LODWORD(v15) = a3->NetPnPEvent.NetEvent;
    WPP_RECORDER_SF_qqLd(
      WPP_GLOBAL_Control->AutoLogContext,
      4u,
      0xDu,
      0xFu,
      (LPGUID)&WPP_83a72efafb693954a314facf1d83b3b1_Traceguids,
      a1,
      a2,
      v15,
      v3);
  }
  return v3;
}
