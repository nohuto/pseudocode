/*
 * XREFs of ?ndisNblTrackerTransferOwnershipInternal@@YAXPEAU_NET_BUFFER_LIST@@PEAUNDIS_NBL_TRACKER_HANDLE__@@1W4_NDIS_NBL_TRACKER_OWNERSHIP_EVENT@@K@Z
 * Callers:
 *     ?ndisDoLoopbackNetBufferList@@YAXPEAU_NDIS_MINIPORT_BLOCK@@PEAU_NET_BUFFER@@PEAU_NET_BUFFER_LIST@@KK@Z
 *     ?ndisFDoLoopbackNetBufferList@@YAXPEAU_NDIS_FILTER_BLOCK@@PEAU_NET_BUFFER@@PEAU_NET_BUFFER_LIST@@KK@Z
 *     ?ndisFilterIndicateReceiveNetBufferLists@@YAXPEAXPEAU_NET_BUFFER_LIST@@KKK@Z
 *     ?ndisInvokeNextReceiveCompleteHandler@@YAXPEAU_NET_BUFFER_LIST@@KPEAU_NDIS_OBJECT_HEADER@@1PEAXP6AX20K@Z@Z
 *     ?ndisInvokeNextSendCompleteHandler@@YAXPEAU_NET_BUFFER_LIST@@KPEAU_NDIS_OBJECT_HEADER@@1PEAXP6AX20K@Z@Z
 *     ?ndisMIndicateNetBufferListsToOpen@@YAXPEAU_NDIS_OPEN_BLOCK@@PEAU_NET_BUFFER_LIST@@KKK@Z
 *     ?ndisMIndicatePacketsToNetBufferLists@@YAXPEAXPEAPEAU_NDIS_PACKET@@I@Z
 *     ?ndisMSendCompleteNetBufferListsInternal@@YAXPEAXPEAU_NET_BUFFER_LIST@@K@Z
 *     ?ndisMSendCompleteNetBufferListsToOpen@@YAXPEAU_NDIS_OPEN_BLOCK@@PEAU_NET_BUFFER_LIST@@KPEAUNDIS_PCW_CONTEXT@@@Z
 *     ?ndisMSendNBLToMiniportInternal@@YAXPEAXPEAU_NET_BUFFER_LIST@@KKE@Z
 *     ?ndisMSendNetBufferListsCompleteInternal@@YAXPEAU_NDIS_MINIPORT_BLOCK@@PEAU_NET_BUFFER_LIST@@KE@Z
 *     ?ndisMSendNetBufferListsCompleteToNdisPackets@@YAXPEAXPEAU_NET_BUFFER_LIST@@K@Z
 *     ?ndisMSendPacketsToNetBufferLists@@YAXPEAXPEAPEAU_NDIS_PACKET@@I@Z
 *     ?ndisMTopReceiveNetBufferLists@@YAXPEAXPEAU_NET_BUFFER_LIST@@KKK@Z
 *     ?ndisPendWorkOnSetBusyAsyncLocked@@YAXPEAU_NDIS_SELECTIVE_SUSPEND@@W4_NDIS_SS_BUSY_REASON@@PEAXKPEAPEAU_NET_BUFFER_LIST@@PEAU_LIST_ENTRY@@PEAE@Z
 *     ?ndisQueueReceiveNblsOnMiniport@@YAXPEAU_NDIS_SELECTIVE_SUSPEND@@PEAU_NET_BUFFER_LIST@@@Z
 *     ?ndisQueueStackExpansionFallbackNbls@@YAXPEAU_NDIS_FILTER_BLOCK@@PEAU_NET_BUFFER_LIST@@E@Z
 *     ?ndisReplayRecvNbls@@YAXPEAU_NDIS_MINIPORT_BLOCK@@PEAU_NET_BUFFER_LIST@@@Z
 *     ?ndisReplaySendNbls@@YAXPEAU_NDIS_MINIPORT_BLOCK@@PEAU_NET_BUFFER_LIST@@E@Z
 *     ?ndisReturnNblWithPowerQueue@@YAXPEAXPEAU_NET_BUFFER_LIST@@K@Z
 *     ?ndisReturnNetBufferListsInternal@@YAXPEAXPEAU_NET_BUFFER_LIST@@KPEAU_NDIS_OPEN_BLOCK@@@Z
 *     ?ndisReturnQueuedLowPowerNbls@@YAXPEAU_NDIS_MINIPORT_BLOCK@@E@Z
 *     ?ndisSortNetBufferLists@@YAXPEAU_NDIS_NBL_RCV_TRACKER@@@Z
 *     ?ndisStackExpansionFallbackWorker@@YAXPEAX@Z
 *     ?ndisWdfAcquirePowerReferenceHelper@@YAXPEAU_NDIS_MINIPORT_BLOCK@@EE@Z
 *     ?ndisWdfSelectiveSuspendResumeOperations@@YAXPEAU_NDIS_MINIPORT_BLOCK@@EE@Z
 *     ?ndisWdfSetBusyAsync@@YAEPEAU_NDIS_MINIPORT_BLOCK@@KW4_NDIS_SS_BUSY_REASON@@PEAXK@Z
 *     NdisFIndicateReceiveNetBufferLists
 *     NdisFreeCloneNetBufferList
 *     NdisFreeFragmentNetBufferList
 *     NdisFReturnNetBufferLists
 *     NdisFSendNetBufferLists
 *     NdisFSendNetBufferListsComplete
 *     NdisMIndicateReceiveNetBufferLists
 *     NdisMSendNetBufferListsComplete
 *     NdisNblTrackerTransferOwnership
 *     NdisReturnNetBufferLists
 *     NdisSendNetBufferLists
 * Callees:
 *     ?ndisBugCheckEx@@YAX_K000@Z
 *     ?ndisNblTrackerRecordEventInternal@@YAXPEAU_NET_BUFFER_LIST@@PEAUNDIS_NBL_TRACKER_HANDLE__@@KPEAXK@Z
 *     WPP_RECORDER_SF_q
 *     WPP_RECORDER_SF_qD
 */

void __fastcall ndisNblTrackerTransferOwnershipInternal(
        struct _NET_BUFFER_LIST *a1,
        unsigned __int64 a2,
        unsigned __int64 a3,
        unsigned int a4,
        unsigned int a5)
{
  __int64 v6; // rbp
  __int64 v7; // rsi
  char v8; // r13
  struct _NET_BUFFER_LIST *Alignment; // r14
  __int64 v11; // r12
  __int64 v12; // r15
  unsigned __int64 v13; // rdi
  unsigned __int64 v14; // r8
  struct _NET_BUFFER_LIST *v15; // rsi
  ULONG_PTR SourceHandle; // rbx
  unsigned __int64 v17; // rax
  _BYTE *v18; // rcx
  __int64 v19; // rax
  unsigned __int64 v20; // r12
  unsigned __int64 v21; // rdx
  unsigned int v22; // eax
  unsigned __int64 v23; // rbp
  unsigned __int64 v24; // rdx
  unsigned int v25; // eax
  __int64 v26; // [rsp+30h] [rbp-48h]
  unsigned __int64 v27; // [rsp+80h] [rbp+8h]
  unsigned __int64 v28; // [rsp+88h] [rbp+10h]
  char v29; // [rsp+A0h] [rbp+28h]

  v28 = a2;
  v6 = 0LL;
  v7 = ndisNblTrackerEpoch;
  v8 = a5 & 1;
  v29 = 0;
  Alignment = a1;
  v11 = 0LL;
  v12 = 0LL;
  if ( *(int *)ndisNblTrackerMode >= 3 )
  {
    ndisNblTrackerRecordEventInternal(a1, a2, a4, a3, a5);
    a2 = v28;
  }
  v13 = a3 & 0xFFFFFFFFFFFFFFFDuLL;
  if ( (a3 & 1) != 0 )
  {
    v14 = *(_QWORD *)((a3 & 0xFFFFFFFFFFFFFFF8uLL) + 24);
    v13 = (2 * v7) ^ (a3 ^ (2 * v7)) & 0xFFFFFFFFFFFFFFFDuLL;
  }
  else
  {
    v14 = a3 & 0xFFFFFFFFFFFFFFFDuLL;
  }
  v27 = v14;
  v15 = Alignment;
  if ( !Alignment )
  {
    goto LABEL_45;
  }
  while ( 2 )
  {
    SourceHandle = (ULONG_PTR)v15->NetBufferListInfo[27];
    while ( v15->NetBufferListInfo[27] == (void *)SourceHandle )
    {
      if ( g_featureNdisDetectCircularNblChain && Alignment )
      {
        Alignment = (struct _NET_BUFFER_LIST *)Alignment->Link.Alignment;
        if ( Alignment )
        {
          Alignment = (struct _NET_BUFFER_LIST *)Alignment->Link.Alignment;
        }
        if ( v15 == Alignment )
        {
          if ( g_featureNdpQualityFall26 )
          {
            SourceHandle = (ULONG_PTR)v15->SourceHandle;
          }
          ndisBugCheckEx(0x32uLL, 5uLL, SourceHandle, (ULONG_PTR)v15);
        }
      }
      if ( SourceHandle )
      {
        if ( (SourceHandle & 4) != 0 )
        {
          goto LABEL_23;
        }
      }
      else if ( !v15->SourceHandle )
      {
        v17 = a2 & 0xFFFFFFFFFFFFFFFDuLL;
        if ( (a2 & 1) != 0 )
        {
          v17 = *(_QWORD *)((a2 & 0xFFFFFFFFFFFFFFF8uLL) + 24);
        }
        v15->SourceHandle = (void *)v17;
      }
      v18 = v15->SourceHandle;
      if ( v18 )
      {
        if ( (unsigned __int8)(*v18 - 17) <= 1u || *v18 == 5 )
        {
          if ( v18 != (_BYTE *)v14 || v15->ParentNetBufferList )
          {
            ++v6;
            v19 = v13;
          }
          else
          {
            ++v12;
            v19 = 24LL;
            ++v6;
          }
          goto LABEL_24;
        }
        if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
        {
          LODWORD(v26) = (unsigned __int8)*v18;
          WPP_RECORDER_SF_qD(
            WPP_GLOBAL_Control->AutoLogContext,
            3u,
            0x1Bu,
            0xCu,
            (LPGUID)&WPP_278df6429ffd39c618d812b2afa11737_Traceguids,
            v15,
            v26);
        }
      }
      else if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      {
        WPP_RECORDER_SF_q(
          WPP_GLOBAL_Control->AutoLogContext,
          3u,
          0x1Bu,
          0xBu,
          (LPGUID)&WPP_278df6429ffd39c618d812b2afa11737_Traceguids,
          v15);
      }
LABEL_23:
      v14 = v27;
      v19 = v13 | 4;
LABEL_24:
      v15->NetBufferListInfo[27] = (void *)v19;
      v15 = (struct _NET_BUFFER_LIST *)v15->Link.Alignment;
      a2 = v28;
      if ( !v15 )
      {
        break;
      }
    }
    v20 = v11 - v6;
    if ( (SourceHandle & 1) != 0 && v20 )
    {
      if ( v8 || v29 )
      {
        v21 = 16 * ((SourceHandle >> 1) & 1) + (SourceHandle & 0xFFFFFFFFFFFFFFF8uLL) + 40;
        if ( !v8 )
        {
          goto LABEL_40;
        }
LABEL_44:
        v22 = KeGetPcr()->Prcb.Number << 12;
        *(_QWORD *)(*(_QWORD *)v21 + v22) += v20;
      }
      else
      {
        v29 = 1;
        if ( KeGetCurrentIrql() == 2 )
        {
          v8 = 1;
          v21 = 16 * ((SourceHandle >> 1) & 1) + (SourceHandle & 0xFFFFFFFFFFFFFFF8uLL) + 40;
          goto LABEL_44;
        }
        v8 = 0;
        v21 = 16 * ((SourceHandle >> 1) & 1) + (SourceHandle & 0xFFFFFFFFFFFFFFF8uLL) + 40;
LABEL_40:
        _InterlockedAdd64((volatile signed __int64 *)(v21 + 8), v20);
      }
    }
    v11 = v6;
    if ( v15 )
    {
      v14 = v27;
      a2 = v28;
      continue;
    }
    break;
  }
LABEL_45:
  v23 = v6 - v12;
  if ( (v13 & 1) != 0 && v23 )
  {
    if ( v8 || v29 )
    {
      v24 = 16 * ((v13 >> 1) & 1) + (v13 & 0xFFFFFFFFFFFFFFF8uLL) + 40;
      if ( !v8 )
      {
        goto LABEL_52;
      }
LABEL_55:
      v25 = KeGetPcr()->Prcb.Number << 12;
      *(_QWORD *)(*(_QWORD *)v24 + v25) += v23;
    }
    else
    {
      if ( KeGetCurrentIrql() == 2 )
      {
        v24 = 16 * ((v13 >> 1) & 1) + (v13 & 0xFFFFFFFFFFFFFFF8uLL) + 40;
        goto LABEL_55;
      }
      v24 = 16 * ((v13 >> 1) & 1) + (v13 & 0xFFFFFFFFFFFFFFF8uLL) + 40;
LABEL_52:
      _InterlockedAdd64((volatile signed __int64 *)(v24 + 8), v23);
    }
  }
}
