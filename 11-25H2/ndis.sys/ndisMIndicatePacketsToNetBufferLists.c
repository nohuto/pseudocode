/*
 * XREFs of ?ndisMIndicatePacketsToNetBufferLists@@YAXPEAXPEAPEAU_NDIS_PACKET@@I@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?NDIS_ACQUIRE_MINIPORT_RECV_SPIN_LOCK@@YAXPEAU_NDIS_MINIPORT_BLOCK@@PEAE@Z
 *     ?NDIS_FREE_XFER_DATA_PACKET@@YAXPEAU_NDIS_PACKET@@@Z
 *     ?ndisInvokeNextReceiveHandler@@YAXPEAU_NET_BUFFER_LIST@@KKKPEAU_NDIS_OBJECT_HEADER@@PEAXP6AX20KKK@Z@Z
 *     ?ndisNblTrackerTransferOwnershipInternal@@YAXPEAU_NET_BUFFER_LIST@@PEAUNDIS_NBL_TRACKER_HANDLE__@@1W4_NDIS_NBL_TRACKER_OWNERSHIP_EVENT@@K@Z
 *     ?ndisXlateRecvPacketArrayToNetBufferLists@@YAEPEAU_NDIS_PKT_ARRAY_TO_NBLS@@@Z
 *     ?ndisXlateReturnNetBufferListToPacket@@YAPEAU_NDIS_PACKET@@PEAU_NET_BUFFER_LIST@@@Z
 *     _guard_dispatch_icall
 *     NdisMPauseComplete
 *     PktMonClientNblLogNdis
 */

void __fastcall ndisMIndicatePacketsToNetBufferLists(
        struct _NDIS_MINIPORT_BLOCK *a1,
        struct _NDIS_PACKET **a2,
        unsigned int a3)
{
  int v3; // ebx
  bool v6; // al
  struct _NET_BUFFER_LIST *v7; // r14
  int v8; // esi
  unsigned int v9; // r15d
  KIRQL v10; // dl
  __int64 v11; // r8
  unsigned int v12; // ebx
  struct _NET_BUFFER_LIST *v13; // rsi
  _PKTMON_COMPONENT_CONTEXT *CompContext; // rax
  unsigned int v15; // r14d
  struct _NET_BUFFER_LIST *Alignment; // rbx
  struct _NDIS_PACKET *v17; // rdx
  __int64 NdisPacketOobOffset; // rax
  unsigned int v19; // eax
  bool v20; // zf
  KIRQL v21; // dl
  unsigned int v22; // esi
  unsigned int v23; // esi
  __int64 v24; // r14
  struct _NDIS_PACKET **v25; // rbx
  struct _NDIS_PACKET *v26; // rcx
  __int64 v27; // rax
  KIRQL v28; // dl
  struct _NET_BUFFER_LIST *v29; // rbx
  _QWORD v30[2]; // [rsp+40h] [rbp-38h] BYREF
  unsigned int v31; // [rsp+50h] [rbp-28h]
  __int128 v32; // [rsp+54h] [rbp-24h]
  unsigned int v33[2]; // [rsp+64h] [rbp-14h]
  int v34; // [rsp+6Ch] [rbp-Ch]
  bool v35; // [rsp+C0h] [rbp+48h]
  KIRQL NewIrql; // [rsp+D0h] [rbp+58h] BYREF
  int v38; // [rsp+D8h] [rbp+60h]

  v31 = a3;
  v32 = 0uLL;
  v3 = 0;
  *(_QWORD *)v33 = 0LL;
  v34 = 0;
  NewIrql = 0;
  v30[1] = a2;
  v30[0] = a1;
  while ( 1 )
  {
    v6 = ndisXlateRecvPacketArrayToNetBufferLists((struct _NDIS_PKT_ARRAY_TO_NBLS *)v30);
    v7 = *(struct _NET_BUFFER_LIST **)((char *)&v32 + 4);
    v35 = v6;
    if ( !*(_QWORD *)((char *)&v32 + 4) )
    {
      goto LABEL_28;
    }
    v8 = HIDWORD(v32);
    v38 = HIDWORD(v32);
    v9 = HIDWORD(v32) - v3;
    NDIS_ACQUIRE_MINIPORT_RECV_SPIN_LOCK(a1, &NewIrql);
    v10 = NewIrql;
    if ( (unsigned int)(a1->RecvState - 5) <= 1 )
    {
      break;
    }
    a1->OutstandingReceives += v9;
    a1->MiniportRecvLockThread = 0LL;
    KeReleaseSpinLock(&a1->RecvLock, v10);
    v12 = v33[1];
    if ( (a1->Flags & 0x8000) != 0 && (v33[1] & 2) == 0 )
    {
      _InterlockedAdd((volatile signed __int32 *)&a1->IndicatedPacketsCount, v9);
      v12 = v33[1];
    }
    v13 = *(struct _NET_BUFFER_LIST **)((char *)&v32 + 4);
    if ( *(_DWORD *)ndisNblTrackerMode )
    {
      ndisNblTrackerTransferOwnershipInternal(
        *(struct _NET_BUFFER_LIST **)((char *)&v32 + 4),
        (unsigned __int64)a1->NblTracker,
        (unsigned __int64)a1->Next.IndicateNetBufferListsTracker,
        (v12 & 2 | 0x100) >> 1,
        0);
    }
    if ( byte_140133A10 )
    {
      CompContext = a1->PktMonEdge.CompContext;
      if ( CompContext )
      {
        if ( (*((_DWORD *)CompContext + 14) & 1) != 0 )
        {
          PktMonClientNblLogNdis((__int64)&a1->PktMonEdge, (__int64)v13, v11, 1);
        }
      }
    }
    ndisInvokeNextReceiveHandler(
      v13,
      0,
      v33[0],
      v12,
      (struct _NDIS_FILTER_BLOCK *)a1->Next.IndicateNetBufferListsObject,
      a1->Next.IndicateNetBufferListsContext,
      (void (*)(void *, struct _NET_BUFFER_LIST *, unsigned int, unsigned int, unsigned int))a1->Next.IndicateNetBufferListsHandler);
    if ( (v12 & 2) != 0 )
    {
      v15 = a1->Flags & 0x40000;
      if ( *(_DWORD *)ndisNblTrackerMode )
      {
        ndisNblTrackerTransferOwnershipInternal(
          *(struct _NET_BUFFER_LIST **)((char *)&v32 + 4),
          (unsigned __int64)a1->Next.IndicateNetBufferListsTracker,
          (unsigned __int64)a1->NblTracker,
          0x8Eu,
          0);
      }
      do
      {
        Alignment = (struct _NET_BUFFER_LIST *)v13->Link.Alignment;
        v17 = ndisXlateReturnNetBufferListToPacket(v13);
        NdisPacketOobOffset = v17->Private.NdisPacketOobOffset;
        if ( *(unsigned int *)((char *)&v17->Private.Count + NdisPacketOobOffset) != -1073741670 )
        {
          if ( v15 )
          {
            if ( (v17[-1].Reserved[1] & 1) != 0 && *(_DWORD *)&v17[-1].ProtocolReserved[4] == -1 )
            {
              NDIS_FREE_XFER_DATA_PACKET(v17);
            }
            else
            {
              ((void (__fastcall *)(void *))a1->MiniportReturnPacketHandler)(a1->MiniportAdapterContext);
            }
          }
          else
          {
            *(unsigned int *)((char *)&v17->Private.Count + NdisPacketOobOffset) = 0;
          }
        }
        v13 = Alignment;
      }
      while ( Alignment );
      NDIS_ACQUIRE_MINIPORT_RECV_SPIN_LOCK(a1, &NewIrql);
      v19 = a1->OutstandingReceives - v9;
      v20 = a1->RecvState == NdisMiniportPausing;
      a1->OutstandingReceives = v19;
      if ( v20 && !v19 )
      {
        v28 = NewIrql;
        a1->RecvState = NdisMiniportPaused;
        a1->MiniportRecvLockThread = 0LL;
        KeReleaseSpinLock(&a1->RecvLock, v28);
        NdisMPauseComplete(a1);
LABEL_29:
        v22 = HIDWORD(v32);
        goto LABEL_30;
      }
      v21 = NewIrql;
      a1->MiniportRecvLockThread = 0LL;
      KeReleaseSpinLock(&a1->RecvLock, v21);
    }
    v6 = v35;
    v3 = v38;
    *(_QWORD *)((char *)&v32 + 4) = 0LL;
LABEL_28:
    if ( !v6 )
    {
      goto LABEL_29;
    }
  }
  a1->MiniportRecvLockThread = 0LL;
  KeReleaseSpinLock(&a1->RecvLock, v10);
  do
  {
    v29 = (struct _NET_BUFFER_LIST *)v7->Link.Alignment;
    ndisXlateReturnNetBufferListToPacket(v7);
    v7 = v29;
  }
  while ( v29 );
  v22 = v8 - v9;
  HIDWORD(v32) = v22;
LABEL_30:
  if ( v22 < a3 )
  {
    v23 = a1->Flags & 0x40000;
    v24 = a3 - HIDWORD(v32);
    v25 = &a2[HIDWORD(v32)];
    do
    {
      v26 = *v25++;
      v27 = v26->Private.NdisPacketOobOffset;
      if ( *(unsigned int *)((char *)&v26->Private.Count + v27) != -1073741670 )
      {
        if ( v23 )
        {
          if ( (v26[-1].Reserved[1] & 1) != 0 && *(_DWORD *)&v26[-1].ProtocolReserved[4] == -1 )
          {
            NDIS_FREE_XFER_DATA_PACKET(v26);
          }
          else
          {
            a1->MiniportReturnPacketHandler(a1->MiniportAdapterContext, v26);
          }
        }
        else
        {
          *(unsigned int *)((char *)&v26->Private.Count + v27) = 0;
        }
      }
      --v24;
    }
    while ( v24 );
  }
}
