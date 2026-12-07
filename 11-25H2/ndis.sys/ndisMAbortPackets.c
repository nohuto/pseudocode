/*
 * XREFs of ?ndisMAbortPackets@@YAXPEAU_NDIS_MINIPORT_BLOCK@@PEAU_NDIS_OPEN_BLOCK@@PEAX@Z
 * Callers:
 *     ?ndisMCommonHaltMiniport@@YAXPEAU_NDIS_MINIPORT_BLOCK@@K@Z
 *     ?ndisMResetCompleteStage1@@YAHPEAU_NDIS_MINIPORT_BLOCK@@HE@Z
 * Callees:
 *     ?NDIS_ACQUIRE_MINIPORT_SPIN_LOCK_DPC@@YAXPEAU_NDIS_MINIPORT_BLOCK@@@Z
 *     ?ndisFreePaddedMdl@@YAXPEAU_NDIS_PACKET@@@Z
 *     ?ndisMFreeSGList@@YAXPEAU_NDIS_MINIPORT_BLOCK@@PEAU_NDIS_PACKET@@@Z
 *     ?ndisMSendCompletePacketToNetBufferLists@@YAXPEAXPEAU_NDIS_PACKET@@H@Z
 *     _guard_dispatch_icall
 *     WPP_RECORDER_SF_qq
 */

void __fastcall ndisMAbortPackets(struct _NDIS_MINIPORT_BLOCK *a1, struct _NDIS_OPEN_BLOCK *a2, void *a3)
{
  _SINGLE_LIST_ENTRY *Next; // rcx
  _LIST_ENTRY *p_PacketList; // rax
  _LIST_ENTRY *Flink; // rcx
  __int64 *v7; // rax
  __int64 *v8; // rcx
  struct _NDIS_PACKET *v9; // rdi
  unsigned int v10; // eax
  __int64 v11; // rax
  __int64 v12; // rbp
  __int64 v13; // r8
  unsigned __int16 *p_NdisPacketOobOffset; // rsi
  __int64 v15; // rax
  _LIST_ENTRY *v16; // rdx
  _LIST_ENTRY **p_Flink; // rdx
  __int64 *v18; // [rsp+40h] [rbp-38h] BYREF
  _LIST_ENTRY *v19; // [rsp+48h] [rbp-30h]
  _QWORD v20[5]; // [rsp+50h] [rbp-28h] BYREF

  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    WPP_RECORDER_SF_qq(
      WPP_GLOBAL_Control->AutoLogContext,
      4u,
      3u,
      0x45u,
      (LPGUID)&WPP_62d423a1877631231abd418d50b8bb49_Traceguids,
      a1,
      0LL);
  }
  Next = a1->WorkQueue[1].Next;
  if ( Next )
  {
    a1->WorkQueue[1] = (_SINGLE_LIST_ENTRY)Next->Next;
    Next->Next = (_SINGLE_LIST_ENTRY *)a1->SingleWorkItems[1];
    a1->SingleWorkItems[1].Next = Next;
  }
  v20[1] = v20;
  v20[0] = v20;
  v19 = (_LIST_ENTRY *)&v18;
  v18 = (__int64 *)&v18;
  p_PacketList = &a1->PacketList;
  a1->FirstPendingPacket = 0LL;
  while ( 1 )
  {
    Flink = p_PacketList->Flink;
    if ( p_PacketList->Flink == p_PacketList )
    {
      break;
    }
    if ( Flink->Blink != p_PacketList
      || (v16 = Flink->Flink, Flink->Flink->Blink != Flink)
      || (p_PacketList->Flink = v16, v16->Blink = p_PacketList, p_Flink = &v19->Flink, (__int64 **)v19->Flink != &v18) )
    {
LABEL_24:
      __fastfail(3u);
    }
    Flink->Blink = v19;
    Flink->Flink = (_LIST_ENTRY *)&v18;
    *p_Flink = Flink;
    v19 = Flink;
  }
  a1->FirstPendingPacket = 0LL;
  while ( 1 )
  {
    v7 = v18;
    if ( v18 == (__int64 *)&v18 )
    {
      break;
    }
    if ( (__int64 **)v18[1] != &v18 )
    {
      goto LABEL_24;
    }
    v8 = (__int64 *)*v18;
    if ( *(__int64 **)(*v18 + 8) != v18 )
    {
      goto LABEL_24;
    }
    v18 = (__int64 *)*v18;
    v9 = (struct _NDIS_PACKET *)(v7 - 8);
    v8[1] = (__int64)&v18;
    v10 = *((_DWORD *)v7 - 17);
    if ( v10 >= ndisPacketStackSize )
    {
      v11 = 16LL;
    }
    else
    {
      v11 = (__int64)v9 + 48 * (v10 - (unsigned __int64)ndisPacketStackSize);
    }
    v12 = *(_QWORD *)v11;
    *(_QWORD *)v11 = 1297040183LL;
    a1->MiniportThread = 0LL;
    KeReleaseSpinLockFromDpcLevel(&a1->Lock);
    p_NdisPacketOobOffset = &v9->Private.NdisPacketOobOffset;
    if ( (a1->Flags & 0x40) != 0 && *(unsigned __int64 *)((char *)v9->Reserved + *p_NdisPacketOobOffset) )
    {
      ndisMFreeSGList(a1, v9, v13);
    }
    if ( (a1->SendFlags & 8) != 0 && *(void **)((char *)&v9[1].Private.Pool + *p_NdisPacketOobOffset) )
    {
      ndisFreePaddedMdl(v9);
    }
    v15 = *p_NdisPacketOobOffset;
    v9->Private.NdisPacketFlags &= 0xC0u;
    if ( *(_MDL **)((char *)&v9[1].Private.Head + v15) )
    {
      ndisMSendCompletePacketToNetBufferLists((struct _NDIS_FILTER_BLOCK *)a1, v9, 0xC001000C);
    }
    else
    {
      (*(void (__fastcall **)(__int64, struct _NDIS_PACKET *, __int64))(v12 + 112))(v12, v9, 3221291020LL);
    }
    NDIS_ACQUIRE_MINIPORT_SPIN_LOCK_DPC(a1);
  }
  _InterlockedOr((volatile signed __int32 *)&a1->Flags, 0x400000u);
  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    WPP_RECORDER_SF_qq(
      WPP_GLOBAL_Control->AutoLogContext,
      4u,
      3u,
      0x46u,
      (LPGUID)&WPP_62d423a1877631231abd418d50b8bb49_Traceguids,
      a1,
      0LL);
  }
}
