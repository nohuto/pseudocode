/*
 * XREFs of ?ndisWdfAcquirePowerReferenceHelper@@YAXPEAU_NDIS_MINIPORT_BLOCK@@EE@Z
 * Callers:
 *     ?ndisMDoOidRequest@@YAXPEAU_NDIS_MINIPORT_BLOCK@@@Z
 *     ?ndisSelectiveSuspendStop@@YAXPEAU_NDIS_MINIPORT_BLOCK@@W4_NDIS_SS_STOP_REASON@@@Z
 *     ?ndisSelectiveSuspendStopWdf@@YAXPEAU_NDIS_MINIPORT_BLOCK@@W4_NDIS_SS_STOP_REASON@@@Z
 *     ?ndisWdfAcquireAsyncPowerRefAndResume@@YAXPEAU_NDIS_MINIPORT_BLOCK@@@Z
 *     ?ndisWdfSetBusyAsync@@YAEPEAU_NDIS_MINIPORT_BLOCK@@KW4_NDIS_SS_BUSY_REASON@@PEAXK@Z
 *     ?ndisWdfSetBusySync@@YAXPEAU_NDIS_MINIPORT_BLOCK@@W4_NDIS_SS_BUSY_REASON@@K@Z
 * Callees:
 *     ?ndisCancelDequeuedDirectOidRequests@@YAXPEAU_NDIS_MINIPORT_BLOCK@@PEAU_LIST_ENTRY@@@Z
 *     ?ndisMDoDirectOidRequest@@YAHPEAU_NDIS_MINIPORT_BLOCK@@PEAU_NDIS_OID_REQUEST@@E@Z
 *     ?ndisMOidRequestCompleteInternal@@YAXPEAXPEAU_NDIS_OID_REQUEST@@H1@Z
 *     ?ndisMSendNBLToMiniportInternal@@YAXPEAXPEAU_NET_BUFFER_LIST@@KKE@Z
 *     ?ndisMSendNetBufferListsCompleteInternal@@YAXPEAU_NDIS_MINIPORT_BLOCK@@PEAU_NET_BUFFER_LIST@@KE@Z
 *     ?ndisNblTrackerTransferOwnershipInternal@@YAXPEAU_NET_BUFFER_LIST@@PEAUNDIS_NBL_TRACKER_HANDLE__@@1W4_NDIS_NBL_TRACKER_OWNERSHIP_EVENT@@K@Z
 *     ?ndisReplayRecvNbls@@YAXPEAU_NDIS_MINIPORT_BLOCK@@PEAU_NET_BUFFER_LIST@@@Z
 *     ?NdisSetStatusInNblChain@@YAXPEAU_NET_BUFFER_LIST@@H@Z
 *     _guard_dispatch_icall
 *     PktMonClientNblDropNdis
 *     WPP_RECORDER_SF_qD
 *     WPP_RECORDER_SF_sq
 */

void __fastcall ndisWdfAcquirePowerReferenceHelper(struct _NDIS_FILTER_BLOCK *a1, __int64 a2, unsigned __int8 a3)
{
  char v4; // si
  int v6; // eax
  unsigned int v7; // ebx
  struct _NDIS_SELECTIVE_SUSPEND *PendingOidRequest; // rbp
  unsigned int v9; // ebx
  KIRQL v10; // r8
  __int64 v11; // rdx
  __int64 v12; // rdx
  __int64 v13; // rsi
  struct _NET_BUFFER_LIST *v14; // r14
  struct _LIST_ENTRY *v15; // rax
  __int64 v16; // r8
  _LIST_ENTRY *Flink; // rax
  KSPIN_LOCK *p_Type; // rbx
  KIRQL v19; // al
  KSPIN_LOCK v20; // rdx
  struct _NET_BUFFER_LIST *v21; // rbp
  _QWORD *v22; // r13
  unsigned int v23; // r15d
  unsigned int v24; // r12d
  __int64 CurrentProcess; // rax
  const char *ProcessImageFileName; // rax
  __int64 v27; // rdx
  __int64 v28; // r8
  __int64 v29; // r9
  _LIST_ENTRY *v30; // rcx
  struct _NDIS_OID_REQUEST *p_Blink; // rbx
  int v32; // eax
  int MessageGuid; // [rsp+20h] [rbp-58h]
  struct _LIST_ENTRY v34; // [rsp+40h] [rbp-38h] BYREF

  v4 = a2;
  if ( (LODWORD(a1->HigherFilter) & 0x80u) == 0 )
  {
    __int2c();
  }
  v6 = (*((__int64 (__fastcall **)(void *, __int64, _QWORD))a1[2].PktMonEdgeUpper.CompContext[5].CompHandle + 5))(
         a1->FilterModuleContext,
         a2,
         a3);
  v7 = v6;
  if ( v6 < 0 )
  {
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      WPP_RECORDER_SF_qD(
        WPP_GLOBAL_Control->AutoLogContext,
        2u,
        0xFu,
        0x20u,
        (LPGUID)&WPP_ead5d620792839d6c769c6a7d1e21f76_Traceguids,
        a1,
        v6);
    }
    goto LABEL_5;
  }
  if ( v6 != 259 )
  {
LABEL_5:
    if ( !v4 && !a3 )
    {
      return;
    }
    PendingOidRequest = (struct _NDIS_SELECTIVE_SUSPEND *)a1[3].PendingOidRequest;
    v9 = v7 >> 31;
    v34 = 0LL;
    KeSetEvent((PRKEVENT)((char *)PendingOidRequest + 272), 0, 0);
    v10 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)PendingOidRequest);
    v11 = (*(_QWORD *)&SharedUserData.SystemTime.LowPart - *((_QWORD *)PendingOidRequest + 82)) / 10000LL;
    *((_QWORD *)PendingOidRequest + 84) += v11;
    *((_QWORD *)PendingOidRequest + 83) = v11;
    v12 = (*(_QWORD *)&SharedUserData.SystemTime.LowPart - *((_QWORD *)PendingOidRequest + 81)) / 10000LL;
    *((_QWORD *)PendingOidRequest + 86) += v12;
    *((_QWORD *)PendingOidRequest + 85) = v12;
    v13 = *((_QWORD *)PendingOidRequest + 68);
    *((_QWORD *)PendingOidRequest + 68) = 0LL;
    *((_QWORD *)PendingOidRequest + 69) = (char *)PendingOidRequest + 544;
    v14 = (struct _NET_BUFFER_LIST *)*((_QWORD *)PendingOidRequest + 70);
    *((_QWORD *)PendingOidRequest + 70) = 0LL;
    *((_QWORD *)PendingOidRequest + 71) = (char *)PendingOidRequest + 560;
    v15 = (struct _LIST_ENTRY *)((char *)PendingOidRequest + 584);
    if ( v15->Flink == v15 )
    {
      v34.Blink = &v34;
      v34.Flink = &v34;
    }
    else
    {
      v34 = *v15;
      *((_QWORD *)PendingOidRequest + 74) = (char *)PendingOidRequest + 584;
      v15->Flink = v15;
      v34.Flink->Blink = &v34;
      v34.Blink->Flink = &v34;
    }
    KeReleaseSpinLock((PKSPIN_LOCK)PendingOidRequest, v10);
    if ( !v13 )
    {
      goto LABEL_10;
    }
    if ( (_BYTE)v9 )
    {
      if ( byte_140133A10 && ((__int64)a1[4].PendingOidRequest & 2) != 0 )
      {
        PktMonClientNblDropNdis((__int64)&a1[4].HigherFilter, v13, v16, 2LL, -1071448017, -536866806);
      }
      NdisSetStatusInNblChain((struct _NET_BUFFER_LIST *)v13, -1073676271);
      ndisMSendNetBufferListsCompleteInternal(a1, (struct _NET_BUFFER_LIST *)v13, 0, 0);
LABEL_10:
      if ( v14 )
      {
        ndisReplayRecvNbls((struct _NDIS_MINIPORT_BLOCK *)a1, v14);
      }
      if ( (_BYTE)v9 )
      {
        ndisCancelDequeuedDirectOidRequests((struct _NDIS_MINIPORT_BLOCK *)a1, &v34);
      }
      else
      {
        while ( 1 )
        {
          Flink = v34.Flink;
          if ( v34.Flink == &v34 )
          {
            break;
          }
          if ( v34.Flink->Blink != &v34 || (v30 = v34.Flink->Flink, v34.Flink->Flink->Blink != v34.Flink) )
          {
            __fastfail(3u);
          }
          v34.Flink = v34.Flink->Flink;
          v30->Blink = &v34;
          p_Blink = (struct _NDIS_OID_REQUEST *)&Flink[-5].Blink;
          v32 = ndisMDoDirectOidRequest(
                  (struct _NDIS_MINIPORT_BLOCK *)a1,
                  (struct _NDIS_OID_REQUEST *)&Flink[-5].Blink,
                  1);
          if ( v32 != 259 )
          {
            ndisMOidRequestCompleteInternal((struct _NDIS_MINIPORT_BLOCK *)a1, p_Blink, v32, 0LL);
          }
        }
      }
      return;
    }
    v21 = 0LL;
    v22 = 0LL;
    v23 = 0;
    if ( *(_DWORD *)ndisNblTrackerMode )
    {
      ndisNblTrackerTransferOwnershipInternal(
        (struct _NET_BUFFER_LIST *)v13,
        0LL,
        *(_QWORD *)&a1[2].NicSwitchCurrentCapabilities.MaxNumRssCapableNonDefaultPFVPorts,
        0x92u,
        0);
    }
    while ( 1 )
    {
      v24 = *(_DWORD *)(v13 + 112);
      if ( v21 )
      {
        if ( v24 == v23 )
        {
          goto LABEL_25;
        }
        *v22 = 0LL;
        ndisMSendNBLToMiniportInternal(a1, v21, v23, 0, 1u);
      }
      v21 = (struct _NET_BUFFER_LIST *)v13;
      v23 = v24;
LABEL_25:
      v22 = (_QWORD *)v13;
      v13 = *(_QWORD *)v13;
      if ( !v13 )
      {
        ndisMSendNBLToMiniportInternal(a1, v21, v23, 0, 1u);
        goto LABEL_10;
      }
    }
  }
  p_Type = (KSPIN_LOCK *)&a1[3].PendingOidRequest->Header.Type;
  v19 = KeAcquireSpinLockRaiseToDpc(p_Type);
  v20 = p_Type[68];
  if ( v20 )
  {
    *(_DWORD *)(v20 + 128) |= 0x20000u;
  }
  KeReleaseSpinLock(p_Type, v19);
  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    CurrentProcess = PsGetCurrentProcess();
    ProcessImageFileName = (const char *)PsGetProcessImageFileName(CurrentProcess);
    WPP_RECORDER_SF_sq(WPP_GLOBAL_Control->AutoLogContext, v27, v28, v29, MessageGuid, ProcessImageFileName);
  }
}
