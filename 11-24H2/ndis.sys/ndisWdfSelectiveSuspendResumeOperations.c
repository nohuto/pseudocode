/*
 * XREFs of ?ndisWdfSelectiveSuspendResumeOperations@@YAXPEAU_NDIS_MINIPORT_BLOCK@@EE@Z
 * Callers:
 *     ?ndisSelectiveSuspendStop@@YAXPEAU_NDIS_MINIPORT_BLOCK@@W4_NDIS_SS_STOP_REASON@@@Z
 *     ?ndisWdfAcquireAsyncPowerRefAndResume@@YAXPEAU_NDIS_MINIPORT_BLOCK@@@Z
 *     NdisWdfAsyncPowerReferenceCompleteNotification
 * Callees:
 *     ?ndisCancelDequeuedDirectOidRequests@@YAXPEAU_NDIS_MINIPORT_BLOCK@@PEAU_LIST_ENTRY@@@Z
 *     ?ndisMDoDirectOidRequest@@YAHPEAU_NDIS_MINIPORT_BLOCK@@PEAU_NDIS_OID_REQUEST@@E@Z
 *     ?ndisMOidRequestCompleteInternal@@YAXPEAXPEAU_NDIS_OID_REQUEST@@H1@Z
 *     ?ndisMSendNBLToMiniportInternal@@YAXPEAXPEAU_NET_BUFFER_LIST@@KKE@Z
 *     ?ndisMSendNetBufferListsCompleteInternal@@YAXPEAU_NDIS_MINIPORT_BLOCK@@PEAU_NET_BUFFER_LIST@@KE@Z
 *     ?ndisNblTrackerTransferOwnershipInternal@@YAXPEAU_NET_BUFFER_LIST@@PEAUNDIS_NBL_TRACKER_HANDLE__@@1W4_NDIS_NBL_TRACKER_OWNERSHIP_EVENT@@K@Z
 *     ?ndisReplayRecvNbls@@YAXPEAU_NDIS_MINIPORT_BLOCK@@PEAU_NET_BUFFER_LIST@@@Z
 *     ?NdisSetStatusInNblChain@@YAXPEAU_NET_BUFFER_LIST@@H@Z
 *     PktMonClientNblDropNdis
 */

void __fastcall ndisWdfSelectiveSuspendResumeOperations(struct _NDIS_FILTER_BLOCK *a1, __int64 a2, char a3)
{
  struct _NDIS_SELECTIVE_SUSPEND *PendingOidRequest; // rbx
  KIRQL v6; // r8
  __int64 v7; // rdx
  __int64 v8; // rdx
  __int64 v9; // rdi
  struct _NET_BUFFER_LIST *v10; // rbp
  struct _LIST_ENTRY *v11; // rax
  __int64 v12; // r8
  _LIST_ENTRY *Flink; // rax
  struct _NET_BUFFER_LIST *v14; // rbx
  _QWORD *v15; // r12
  unsigned int v16; // r14d
  unsigned int v17; // r15d
  struct _NET_BUFFER_LIST *v18; // rdx
  _LIST_ENTRY *v19; // rcx
  struct _NDIS_OID_REQUEST *p_Blink; // rbx
  int v21; // eax
  struct _LIST_ENTRY v22; // [rsp+30h] [rbp-38h] BYREF

  PendingOidRequest = (struct _NDIS_SELECTIVE_SUSPEND *)a1[3].PendingOidRequest;
  v22 = 0LL;
  KeSetEvent((PRKEVENT)((char *)PendingOidRequest + 272), 0, 0);
  v6 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)PendingOidRequest);
  v7 = (*(_QWORD *)&SharedUserData.SystemTime.LowPart - *((_QWORD *)PendingOidRequest + 82)) / 10000LL;
  *((_QWORD *)PendingOidRequest + 84) += v7;
  *((_QWORD *)PendingOidRequest + 83) = v7;
  v8 = (*(_QWORD *)&SharedUserData.SystemTime.LowPart - *((_QWORD *)PendingOidRequest + 81)) / 10000LL;
  *((_QWORD *)PendingOidRequest + 86) += v8;
  *((_QWORD *)PendingOidRequest + 85) = v8;
  v9 = *((_QWORD *)PendingOidRequest + 68);
  *((_QWORD *)PendingOidRequest + 68) = 0LL;
  *((_QWORD *)PendingOidRequest + 69) = (char *)PendingOidRequest + 544;
  v10 = (struct _NET_BUFFER_LIST *)*((_QWORD *)PendingOidRequest + 70);
  *((_QWORD *)PendingOidRequest + 70) = 0LL;
  *((_QWORD *)PendingOidRequest + 71) = (char *)PendingOidRequest + 560;
  v11 = (struct _LIST_ENTRY *)((char *)PendingOidRequest + 584);
  if ( v11->Flink == v11 )
  {
    v22.Blink = &v22;
    v22.Flink = &v22;
  }
  else
  {
    v22 = *v11;
    *((_QWORD *)PendingOidRequest + 74) = (char *)PendingOidRequest + 584;
    v11->Flink = v11;
    v22.Flink->Blink = &v22;
    v22.Blink->Flink = &v22;
  }
  KeReleaseSpinLock((PKSPIN_LOCK)PendingOidRequest, v6);
  if ( v9 )
  {
    if ( a3 )
    {
      if ( byte_140122870 && ((__int64)a1[4].PendingOidRequest & 2) != 0 )
      {
        PktMonClientNblDropNdis((__int64)&a1[4].HigherFilter, v9, v12, 2LL, -1071448017, -536866806);
      }
      NdisSetStatusInNblChain((struct _NET_BUFFER_LIST *)v9, -1073676271);
      ndisMSendNetBufferListsCompleteInternal(a1, (struct _NET_BUFFER_LIST *)v9, 0, 0);
    }
    else
    {
      v14 = 0LL;
      v15 = 0LL;
      v16 = 0;
      if ( *(_DWORD *)ndisNblTrackerMode )
      {
        ndisNblTrackerTransferOwnershipInternal(
          (struct _NET_BUFFER_LIST *)v9,
          0LL,
          *(_QWORD *)&a1[2].NicSwitchCurrentCapabilities.MaxNumRssCapableNonDefaultPFVPorts,
          0x92u,
          0);
      }
      do
      {
        v17 = *(_DWORD *)(v9 + 112);
        if ( v14 && v17 != v16 )
        {
          *v15 = 0LL;
          ndisMSendNBLToMiniportInternal(a1, v14, v16, 0, 1u);
          v14 = 0LL;
        }
        v18 = (struct _NET_BUFFER_LIST *)v9;
        v15 = (_QWORD *)v9;
        v9 = *(_QWORD *)v9;
        if ( v14 )
        {
          v18 = v14;
          v17 = v16;
        }
        v16 = v17;
        v14 = v18;
      }
      while ( v9 );
      ndisMSendNBLToMiniportInternal(a1, v18, v17, 0, 1u);
    }
  }
  if ( v10 )
  {
    ndisReplayRecvNbls((struct _NDIS_MINIPORT_BLOCK *)a1, v10);
  }
  if ( a3 )
  {
    ndisCancelDequeuedDirectOidRequests((struct _NDIS_MINIPORT_BLOCK *)a1, &v22);
  }
  else
  {
    while ( 1 )
    {
      Flink = v22.Flink;
      if ( v22.Flink == &v22 )
      {
        break;
      }
      if ( v22.Flink->Blink != &v22 || (v19 = v22.Flink->Flink, v22.Flink->Flink->Blink != v22.Flink) )
      {
        __fastfail(3u);
      }
      v22.Flink = v22.Flink->Flink;
      v19->Blink = &v22;
      p_Blink = (struct _NDIS_OID_REQUEST *)&Flink[-5].Blink;
      v21 = ndisMDoDirectOidRequest((struct _NDIS_MINIPORT_BLOCK *)a1, (struct _NDIS_OID_REQUEST *)&Flink[-5].Blink, 1);
      if ( v21 != 259 )
      {
        ndisMOidRequestCompleteInternal((struct _NDIS_MINIPORT_BLOCK *)a1, p_Blink, v21, 0LL);
      }
    }
  }
}
