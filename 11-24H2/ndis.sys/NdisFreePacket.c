/*
 * XREFs of NdisFreePacket
 * Callers:
 *     ?NDIS_FREE_XFER_DATA_PACKET@@YAXPEAU_NDIS_PACKET@@@Z
 *     ?ndisXlateReturnPacketToNetBufferList@@YAPEAU_NET_BUFFER_LIST@@PEAU_NDIS_PACKET@@@Z
 *     ?ndisXlateSendCompletePacketToNetBufferList@@YAPEAU_NET_BUFFER_LIST@@PEAU_NDIS_PACKET@@H@Z
 *     NdisAllocatePacketPoolEx
 *     ndisLWM5IndicateReceive
 *     NdisMTransferDataComplete
 * Callees:
 *     ?ndisFreePacketPoolHdr@@YAXPEAU_NDIS_PKT_POOL_HDR@@PEAU_NDIS_PKT_POOL@@@Z
 */

void __stdcall NdisFreePacket(PNDIS_PACKET Packet)
{
  struct _NDIS_PKT_POOL *Pool; // rdi
  unsigned __int64 Flink; // rbx
  KIRQL v3; // bp
  __int64 v4; // rcx
  _QWORD *v5; // rax
  struct _NDIS_PKT_POOL **Blink; // rcx
  _LIST_ENTRY *p_AgingBlocks; // rsi
  __int64 v8; // rax
  _QWORD *v9; // rcx
  struct _NDIS_PKT_POOL **v10; // rcx
  KIRQL v11; // bp
  _LIST_ENTRY *v12; // r14
  LONGLONG v13; // rcx
  _LIST_ENTRY *v14; // rax
  _LIST_ENTRY *v15; // rcx
  _LIST_ENTRY *p_FreeBlocks; // rax

  Pool = (struct _NDIS_PKT_POOL *)Packet->Private.Pool;
  Flink = (unsigned __int64)Packet & 0xFFFFFFFFFFFFF000uLL;
  Packet->Private.NdisPacketFlags = 0;
  if ( Pool->BlockSize != 4096 )
  {
    Flink = (unsigned __int64)Pool->FreeBlocks.Flink;
  }
  ExpInterlockedPushEntrySList((PSLIST_HEADER)(Flink + 32), (PSLIST_ENTRY)Packet);
  if ( Pool->MaxBlocks > 1u )
  {
    if ( Pool->BlocksAllocated > 1 && ExQueryDepthSList((PSLIST_HEADER)(Flink + 32)) == Pool->PktsPerBlock
      || *(_DWORD *)(Flink + 48) == 1 )
    {
      v3 = KeAcquireSpinLockRaiseToDpc(&Pool->Lock);
      if ( ExQueryDepthSList((PSLIST_HEADER)(Flink + 32)) == Pool->PktsPerBlock )
      {
        *(_QWORD *)(Flink + 16) = SharedUserData.TickCountQuad;
        v4 = *(_QWORD *)Flink;
        if ( *(_QWORD *)(*(_QWORD *)Flink + 8LL) != Flink )
        {
          goto LABEL_10;
        }
        v5 = *(_QWORD **)(Flink + 8);
        if ( *v5 != Flink )
        {
          goto LABEL_10;
        }
        *v5 = v4;
        *(_QWORD *)(v4 + 8) = v5;
        Blink = (struct _NDIS_PKT_POOL **)Pool->AgingBlocks.Blink;
        if ( *Blink != (struct _NDIS_PKT_POOL *)&Pool->AgingBlocks )
        {
          goto LABEL_10;
        }
        *(_QWORD *)Flink = &Pool->AgingBlocks;
        *(_QWORD *)(Flink + 8) = Blink;
        *Blink = (struct _NDIS_PKT_POOL *)Flink;
        Pool->AgingBlocks.Blink = (_LIST_ENTRY *)Flink;
        *(_DWORD *)(Flink + 48) = 2;
      }
      else if ( *(_DWORD *)(Flink + 48) == 1 )
      {
        v8 = *(_QWORD *)Flink;
        if ( *(_QWORD *)(*(_QWORD *)Flink + 8LL) != Flink
          || (v9 = *(_QWORD **)(Flink + 8), *v9 != Flink)
          || (*v9 = v8,
              *(_QWORD *)(v8 + 8) = v9,
              v10 = (struct _NDIS_PKT_POOL **)Pool->FreeBlocks.Blink,
              *v10 != (struct _NDIS_PKT_POOL *)&Pool->FreeBlocks) )
        {
LABEL_10:
          __fastfail(3u);
        }
        *(_QWORD *)Flink = &Pool->FreeBlocks;
        *(_QWORD *)(Flink + 8) = v10;
        *v10 = (struct _NDIS_PKT_POOL *)Flink;
        Pool->FreeBlocks.Blink = (_LIST_ENTRY *)Flink;
        *(_DWORD *)(Flink + 48) = 0;
      }
      KeReleaseSpinLock(&Pool->Lock, v3);
    }
    p_AgingBlocks = &Pool->AgingBlocks;
    if ( p_AgingBlocks->Flink != p_AgingBlocks
      && (__int64)SharedUserData.TickCountQuad > Pool->NextScavengeTick.QuadPart )
    {
      v11 = KeAcquireSpinLockRaiseToDpc(&Pool->Lock);
      while ( 1 )
      {
        v12 = p_AgingBlocks->Flink;
        if ( p_AgingBlocks->Flink == p_AgingBlocks )
        {
          break;
        }
        v13 = (LONGLONG)v12[1].Flink + PoolAgingTicks.QuadPart;
        if ( (__int64)SharedUserData.TickCountQuad <= v13 )
        {
          Pool->NextScavengeTick.QuadPart = v13;
          break;
        }
        if ( v12->Blink != p_AgingBlocks )
        {
          goto LABEL_10;
        }
        v14 = v12->Flink;
        if ( v12->Flink->Blink != v12 )
        {
          goto LABEL_10;
        }
        p_AgingBlocks->Flink = v14;
        v14->Blink = p_AgingBlocks;
        if ( ExQueryDepthSList((PSLIST_HEADER)&v12[2]) == Pool->PktsPerBlock )
        {
          ndisFreePacketPoolHdr((char *)v12, Pool);
        }
        else
        {
          v15 = Pool->FreeBlocks.Flink;
          p_FreeBlocks = &Pool->FreeBlocks;
          if ( v15->Blink != &Pool->FreeBlocks )
          {
            goto LABEL_10;
          }
          v12->Flink = v15;
          v12->Blink = p_FreeBlocks;
          v15->Blink = v12;
          p_FreeBlocks->Flink = v12;
          LODWORD(v12[3].Flink) = 0;
        }
      }
      KeReleaseSpinLock(&Pool->Lock, v11);
    }
  }
}
