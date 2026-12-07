/*
 * XREFs of NdisMNetPnPEvent
 * Callers:
 *     NdisIMNotifyPnPEvent
 * Callees:
 *     ?ndisBindRequest@@YAXPEAXAEAUBindEngine@Ndis@@AEAVBindState@2@PEBU_NET_PNP_EVENT_NOTIFICATION@@@Z
 *     ?ndisDevicePnPEventNotifyFiltersAndAllTransports@@YAHPEAU_NDIS_MINIPORT_BLOCK@@PEAU_NET_PNP_EVENT_NOTIFICATION@@@Z
 *     ?ndisInitializeNetPnPEvent@@YAXPEAU_NET_PNP_EVENT_NOTIFICATION@@PEAU_KEVENT@@@Z
 *     ?ndisPnPPortActivation@@YAHPEAU_NDIS_MINIPORT_BLOCK@@PEAU_NET_PNP_EVENT_NOTIFICATION@@@Z
 *     ?ndisPnPPortDeactivation@@YAHPEAU_NDIS_MINIPORT_BLOCK@@PEAU_NET_PNP_EVENT_NOTIFICATION@@@Z
 *     ?ndisShallowCopyNetPnPEvent@@YAXPEAU_NET_PNP_EVENT_NOTIFICATION@@PEBU1@@Z
 *     __security_check_cookie
 *     memset
 *     WPP_RECORDER_SF_qDL
 *     WPP_RECORDER_SF_qL
 */

NDIS_STATUS __stdcall NdisMNetPnPEvent(
        NDIS_HANDLE MiniportAdapterHandle,
        PNET_PNP_EVENT_NOTIFICATION NetPnPEventNotification)
{
  _NET_PNP_EVENT_CODE NetEvent; // ebx
  NDIS_STATUS v5; // edi
  NDIS_STATUS v6; // eax
  __int64 v7; // rdx
  __int64 v9; // [rsp+30h] [rbp-F8h]
  struct _NET_PNP_EVENT_NOTIFICATION v10; // [rsp+40h] [rbp-E8h] BYREF

  NetEvent = NetPnPEventNotification->NetPnPEvent.NetEvent;
  v5 = 0;
  memset(&v10, 0, sizeof(v10));
  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    WPP_RECORDER_SF_qL(
      WPP_GLOBAL_Control->AutoLogContext,
      4u,
      0xDu,
      0x3Bu,
      (LPGUID)&WPP_83a72efafb693954a314facf1d83b3b1_Traceguids,
      MiniportAdapterHandle,
      NetEvent);
  }
  if ( NetEvent == NetEventPortActivation )
  {
    v6 = ndisPnPPortActivation((struct _NDIS_MINIPORT_BLOCK *)MiniportAdapterHandle, NetPnPEventNotification);
LABEL_5:
    v5 = v6;
  }
  else
  {
    v7 = 0x140000000uLL;
    switch ( NetEvent )
    {
      case NetEventQueryPower:
      case NetEventQueryRemoveDevice:
      case NetEventCancelRemoveDevice:
      case NetEventPnPCapabilities:
      case NetEventNDKEnable:
      case NetEventNDKDisable:
      case NetEventSwitchActivate:
        ndisInitializeNetPnPEvent(&v10, 0LL);
        ndisShallowCopyNetPnPEvent(&v10, NetPnPEventNotification);
        v6 = ndisDevicePnPEventNotifyFiltersAndAllTransports((struct _NDIS_MINIPORT_BLOCK *)MiniportAdapterHandle, &v10);
        goto LABEL_5;
      case NetEventPortDeactivation:
        v6 = ndisPnPPortDeactivation((struct _NDIS_MINIPORT_BLOCK *)MiniportAdapterHandle, NetPnPEventNotification);
        goto LABEL_5;
      case NetEventAllowBindsAbove:
      case NetEventInhibitBindsAbove:
      case NetEventAllowStart:
      case NetEventRequirePause:
        if ( *((_BYTE *)MiniportAdapterHandle + 32) > 6u
          || *((_BYTE *)MiniportAdapterHandle + 32) == 6 && *((_BYTE *)MiniportAdapterHandle + 33) >= 0x32u )
        {
          ndisBindRequest(
            (ULONG_PTR)MiniportAdapterHandle,
            (Ndis::BindEngine *)((char *)MiniportAdapterHandle + 5120),
            (Ndis::BindState *)((char *)MiniportAdapterHandle + 5048),
            (ULONG_PTR)NetPnPEventNotification);
        }
        break;
      default:
        break;
    }
  }
  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    LODWORD(v9) = NetEvent;
    WPP_RECORDER_SF_qDL(
      WPP_GLOBAL_Control->AutoLogContext,
      v7,
      0xDu,
      0x3Cu,
      (LPGUID)&WPP_83a72efafb693954a314facf1d83b3b1_Traceguids,
      MiniportAdapterHandle,
      v9,
      v5);
  }
  return v5;
}
