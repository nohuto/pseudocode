/*
 * XREFs of ?ndisInitializeNetPnPEvent@@YAXPEAU_NET_PNP_EVENT_NOTIFICATION@@PEAU_KEVENT@@@Z
 * Callers:
 *     ?ndisIMCheckDeviceInstance@@YAEPEAU_NDIS_M_DRIVER_BLOCK@@PEAU_UNICODE_STRING@@PEAPEAX@Z
 *     ?ndisIssueNetEventSetPowerEvent@@YAXPEAU_NDIS_MINIPORT_BLOCK@@W4_DEVICE_POWER_STATE@@E@Z
 *     ?ndisNotifyBindFailure@@YAXPEAU_NDIS_MINIPORT_BLOCK@@PEAU_NDIS_PROTOCOL_BLOCK@@@Z
 *     ?ndisPauseProtocolInner@@YAXPEAU_NDIS_OPEN_BLOCK@@K@Z
 *     ?ndisPnPCancelRemoveDevice@@YAXPEAU_NDIS_MINIPORT_BLOCK@@@Z
 *     ?ndisPnPIrpSurpriseRemovalInner@@YAXPEAU_NDIS_MINIPORT_BLOCK@@@Z
 *     ?ndisPnPPortActivation@@YAHPEAU_NDIS_MINIPORT_BLOCK@@PEAU_NET_PNP_EVENT_NOTIFICATION@@@Z
 *     ?ndisPnPPortDeactivation@@YAHPEAU_NDIS_MINIPORT_BLOCK@@PEAU_NET_PNP_EVENT_NOTIFICATION@@@Z
 *     ?ndisPnPQueryRemoveDevice@@YAJPEAU_NDIS_MINIPORT_BLOCK@@PEAU_IRP@@@Z
 *     ?ndisQueryPower@@_Y2PAGENPNP@@AJPEAU_IRP@@PEAU_IO_STACK_LOCATION@@PEAU_NDIS_MINIPORT_BLOCK@@@Z
 *     ?ndisRestartProtocol@@YAXPEAU_NDIS_MINIPORT_BLOCK@@PEAUNDIS_BIND_PROTOCOL_LINK@@PEAUNDIS_RESTART_INFORMATION@@@Z
 *     ?ndisWmiChangeSingleInstance@@YAJPEAU_NDIS_MINIPORT_BLOCK@@PEAU_NDIS_GUID@@QEAUtagWNODE_SINGLE_INSTANCE@@@Z
 *     ?NotifyBindComplete@_NDIS_PROTOCOL_BLOCK@@QEAAXXZ
 *     ndisHandleProtocolReconfigNotification
 *     NdisIMNotifyPnPEvent
 *     NdisMNetPnPEvent
 * Callees:
 *     <none>
 */

void __fastcall ndisInitializeNetPnPEvent(struct _NET_PNP_EVENT_NOTIFICATION *a1, struct _KEVENT *a2)
{
  *(_QWORD *)&a1->NetPnPEvent.NetEvent = 23LL;
  *(_OWORD *)(&a1->NetPnPEvent.BufferLength + 1) = 0LL;
  *(_OWORD *)((char *)&a1->NetPnPEvent.NdisReserved[1] + 4) = 0LL;
  *(_OWORD *)((char *)&a1->NetPnPEvent.NdisReserved[3] + 4) = 0LL;
  *(_OWORD *)((char *)&a1->NetPnPEvent.TransportReserved[1] + 4) = 0LL;
  *(_OWORD *)((char *)&a1->NetPnPEvent.TransportReserved[3] + 4) = 0LL;
  *(_OWORD *)((char *)&a1->NetPnPEvent.TdiReserved[1] + 4) = 0LL;
  *(_OWORD *)((char *)&a1->NetPnPEvent.TdiReserved[3] + 4) = 0LL;
  *(_OWORD *)((char *)&a1->NetPnPEvent.TdiClientReserved[1] + 4) = 0LL;
  *(unsigned __int64 *)((char *)&a1->NetPnPEvent.TdiClientReserved[3] + 4) = 0LL;
  *(_QWORD *)&a1->VPortId = 0LL;
  *(_QWORD *)&a1->Header.Type = 11272832LL;
  a1->SwitchId = 0;
  a1->NetPnPEvent.Buffer = 0LL;
  a1->NetPnPEvent.BufferLength = 0;
  if ( a2 )
  {
    KeInitializeEvent(a2, NotificationEvent, 0);
    a1->NetPnPEvent.NdisReserved[0] = (unsigned __int64)a2;
  }
}
