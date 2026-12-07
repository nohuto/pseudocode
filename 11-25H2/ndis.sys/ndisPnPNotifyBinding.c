/*
 * XREFs of ?ndisPnPNotifyBinding@@_Y2PAGENPNP@@AHPEAU_NDIS_OPEN_BLOCK@@PEAU_NET_PNP_EVENT_NOTIFICATION@@@Z
 * Callers:
 *     ?ndisPnPNotifyAllTransports@@YAHPEAU_NDIS_MINIPORT_BLOCK@@PEAU_NET_PNP_EVENT_NOTIFICATION@@@Z
 *     ?ndisPnPNotifyBindingUnlocked@@YAHPEAU_NDIS_OPEN_BLOCK@@PEAU_NET_PNP_EVENT_NOTIFICATION@@@Z
 *     ?ndisRestartProtocol@@YAXPEAU_NDIS_MINIPORT_BLOCK@@PEAUNDIS_BIND_PROTOCOL_LINK@@PEAUNDIS_RESTART_INFORMATION@@@Z
 * Callees:
 *     ?BeginPolicyUpdates@BindEngine@Ndis@@QEAAXXZ
 *     ?EndPolicyUpdates@BindEngine@Ndis@@QEAAXXZ
 *     ?ndisDeliverNetPnPEventSynchronously@@YAHPEAU_NDIS_PROTOCOL_BLOCK@@PEAU_NDIS_OPEN_BLOCK@@PEAU_NET_PNP_EVENT_NOTIFICATION@@@Z
 *     ?ndisGetBindLinkNameForTracing@@YAXPEAUNDIS_BIND_PROTOCOL_LINK@@PEAUNDIS_PNPTRACE_LOCALS@@@Z
 *     ?ndisLegacyProtocolPauseRestartHandler@@YAXPEAU_NDIS_OPEN_BLOCK@@PEAU_NET_PNP_EVENT@@@Z
 *     ?ndisShallowCopyNetPnPEvent@@YAXPEAU_NET_PNP_EVENT_NOTIFICATION@@PEBU1@@Z
 *     ?SetBinding@BindState@Ndis@@QEAA_NW4BINDING_ENABLED_OR_DISABLED@@W4NDIS_DO_NOT_BIND_REASON@@@Z
 *     __security_check_cookie
 *     memset
 *     WPP_RECORDER_SF_LqqZZ
 *     WPP_RECORDER_SF_qDL
 *     WPP_RECORDER_SF_qL
 *     WPP_RECORDER_SF_qqZZ
 *     WPP_RECORDER_SF_Zq
 */

__int64 __fastcall ndisPnPNotifyBinding(struct _NDIS_OPEN_BLOCK *a1, struct _NET_PNP_EVENT_NOTIFICATION *a2)
{
  _NDIS_MINIPORT_BLOCK *MiniportHandle; // r14
  unsigned int v5; // esi
  __int64 v6; // rdx
  _NDIS_PROTOCOL_BLOCK *ProtocolHandle; // rax
  _NDIS_PROTOCOL_BLOCK *v8; // rbx
  __int64 v9; // rdx
  __int64 v10; // r8
  __int64 v11; // r9
  _NET_PNP_EVENT_CODE NetEvent; // eax
  unsigned int v13; // eax
  struct _NDIS_MINIPORT_BLOCK *v15; // rdx
  int MessageGuid; // [rsp+20h] [rbp-E0h]
  char v17[8]; // [rsp+30h] [rbp-D0h]
  char v18[8]; // [rsp+38h] [rbp-C8h]
  _KEVENT Event; // [rsp+50h] [rbp-B0h] BYREF
  char v20[160]; // [rsp+70h] [rbp-90h] BYREF
  struct _NET_PNP_EVENT_NOTIFICATION v21; // [rsp+110h] [rbp+10h] BYREF

  MiniportHandle = a1->MiniportHandle;
  v5 = -1073741637;
  memset(&Event, 0, sizeof(Event));
  memset(&v21, 0, sizeof(v21));
  ndisShallowCopyNetPnPEvent(&v21, a2);
  ProtocolHandle = a1->ProtocolHandle;
  if ( ProtocolHandle->MajorNdisVersion > 6u
    || ProtocolHandle->MajorNdisVersion == 6 && ProtocolHandle->MinorNdisVersion >= 0x32u )
  {
    v21.Header.Revision = 2;
    v21.Header.Size = 172;
  }
  else
  {
    v21.Header.Revision = 1;
    v21.Header.Size = 164;
    if ( (v21.Flags & 4) == 0 )
    {
      v21.Flags |= 4u;
    }
  }
  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    WPP_RECORDER_SF_qL(
      WPP_GLOBAL_Control->AutoLogContext,
      4u,
      0xDu,
      0x18u,
      (LPGUID)&WPP_83a72efafb693954a314facf1d83b3b1_Traceguids);
  }
  v8 = a1->ProtocolHandle;
  if ( v8->MajorNdisVersion >= 6u || v8->PnPEventHandler )
  {
    KeInitializeEvent(&Event, NotificationEvent, 0);
    v21.NetPnPEvent.NdisReserved[0] = (unsigned __int64)&Event;
    NetEvent = v21.NetPnPEvent.NetEvent;
    if ( v21.NetPnPEvent.NetEvent == NetEventPause && WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      WPP_RECORDER_SF_LqqZZ(
        WPP_GLOBAL_Control->AutoLogContext,
        v9,
        v10,
        v11,
        MessageGuid,
        *((_DWORD *)v21.NetPnPEvent.Buffer + 2),
        (char)MiniportHandle,
        (char)a1,
        &v8->Name.Length,
        &MiniportHandle->pAdapterInstanceName->Length);
      NetEvent = v21.NetPnPEvent.NetEvent;
    }
    if ( NetEvent == NetEventRestart && WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      WPP_RECORDER_SF_qqZZ(
        WPP_GLOBAL_Control->AutoLogContext,
        v9,
        v10,
        0x1Au,
        (LPGUID)&WPP_83a72efafb693954a314facf1d83b3b1_Traceguids,
        (char)MiniportHandle,
        (char)a1,
        &v8->Name.Length,
        &MiniportHandle->pAdapterInstanceName->Length);
    }
    MiniportHandle->ProcessingOpen = a1;
    v13 = ndisDeliverNetPnPEventSynchronously(v8, a1, &v21);
    MiniportHandle->ProcessingOpen = 0LL;
    v5 = v13;
    if ( v21.NetPnPEvent.NetEvent == NetEventQueryPower && v13 && v13 != -1073741637 )
    {
      DbgPrint("***NDIS***: Protocol %wZ failed QueryPower %lx\n", &v8->Name, v13);
    }
  }
  else if ( (unsigned int)(v21.NetPnPEvent.NetEvent - 1) <= 2 )
  {
LABEL_31:
    v5 = 0;
    goto LABEL_14;
  }
  if ( (a1->OpenFlags & 0x10000000) != 0 && (unsigned int)(v21.NetPnPEvent.NetEvent - 8) <= 1 )
  {
    ndisLegacyProtocolPauseRestartHandler(a1, &v21.NetPnPEvent);
  }
  if ( v5 == -1073741637
    && v21.NetPnPEvent.NetEvent == NetEventSetPower
    && (*(_DWORD *)v21.NetPnPEvent.Buffer == 4 || (unsigned int)(*(_DWORD *)v21.NetPnPEvent.Buffer - 2) <= 1) )
  {
    Ndis::BindEngine::BeginPolicyUpdates(&MiniportHandle->BindEngine);
    if ( Ndis::BindState::SetBinding(&a1->Bind->BindState, BindingDisabled, Reason_MiniportLowPower) )
    {
      memset(v20, 0, sizeof(v20));
      if ( (unsigned __int8)byte_140132DC3 >= 4u )
      {
        ndisGetBindLinkNameForTracing(a1->Bind, (struct NDIS_PNPTRACE_LOCALS *)v20);
        if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
        {
          WPP_RECORDER_SF_Zq(
            WPP_GLOBAL_Control->AutoLogContext,
            (__int64)v15,
            0x1Cu,
            0x1Bu,
            (LPGUID)&WPP_83a72efafb693954a314facf1d83b3b1_Traceguids,
            *(unsigned __int16 **)&v20[8],
            *(_QWORD *)v20);
        }
      }
    }
    Ndis::BindEngine::EndPolicyUpdates(&MiniportHandle->BindEngine, v15);
    goto LABEL_31;
  }
LABEL_14:
  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    *(_DWORD *)v18 = v5;
    *(_DWORD *)v17 = v21.NetPnPEvent.NetEvent;
    WPP_RECORDER_SF_qDL(
      WPP_GLOBAL_Control->AutoLogContext,
      v6,
      0xDu,
      0x1Cu,
      (LPGUID)&WPP_83a72efafb693954a314facf1d83b3b1_Traceguids,
      a1,
      *(_QWORD *)v17,
      *(_QWORD *)v18);
  }
  return v5;
}
