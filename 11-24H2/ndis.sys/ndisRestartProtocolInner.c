/*
 * XREFs of ?ndisRestartProtocolInner@@YAXPEAU_NDIS_OPEN_BLOCK@@PEAUNDIS_RESTART_INFORMATION@@@Z
 * Callers:
 *     ?ndisRestartProtocol@@YAXPEAU_NDIS_MINIPORT_BLOCK@@PEAUNDIS_BIND_PROTOCOL_LINK@@PEAUNDIS_RESTART_INFORMATION@@@Z
 * Callees:
 *     ?ndisInitializeNetPnPEvent@@YAXPEAU_NET_PNP_EVENT_NOTIFICATION@@PEAU_KEVENT@@@Z
 *     ?ndisPnPNotifyBindingUnlocked@@YAHPEAU_NDIS_OPEN_BLOCK@@PEAU_NET_PNP_EVENT_NOTIFICATION@@@Z
 *     __security_check_cookie
 *     memset
 */

void __fastcall ndisRestartProtocolInner(struct _NDIS_OPEN_BLOCK *a1, struct NDIS_RESTART_INFORMATION *a2)
{
  struct _NET_PNP_EVENT_NOTIFICATION v4; // [rsp+20h] [rbp-C8h] BYREF

  memset(&v4, 0, sizeof(v4));
  ndisInitializeNetPnPEvent(&v4, 0LL);
  v4.NetPnPEvent.NetEvent = NetEventRestart;
  v4.NetPnPEvent.Buffer = &a2->ProtocolParameters;
  v4.NetPnPEvent.BufferLength = 56;
  ndisPnPNotifyBindingUnlocked(a1, &v4);
}
