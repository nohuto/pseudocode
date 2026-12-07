/*
 * XREFs of NdisFreeNetBufferList
 * Callers:
 *     ?ndisDoLoopbackNetBufferList@@YAXPEAU_NDIS_MINIPORT_BLOCK@@PEAU_NET_BUFFER@@PEAU_NET_BUFFER_LIST@@KK@Z
 *     ?ndisFDoLoopbackNetBufferList@@YAXPEAU_NDIS_FILTER_BLOCK@@PEAU_NET_BUFFER@@PEAU_NET_BUFFER_LIST@@KK@Z
 *     ?ndisFreePacketPoolHdr@@YAXPEAU_NDIS_PKT_POOL_HDR@@PEAU_NDIS_PKT_POOL@@@Z
 *     ?ndisMIndicateNetBufferListsToOpen@@YAXPEAU_NDIS_OPEN_BLOCK@@PEAU_NET_BUFFER_LIST@@KKK@Z
 *     ?ndisMTopReceiveNetBufferLists@@YAXPEAXPEAU_NET_BUFFER_LIST@@KKK@Z
 *     ?ndisReturnNetBufferListsInternal@@YAXPEAXPEAU_NET_BUFFER_LIST@@KPEAU_NDIS_OPEN_BLOCK@@@Z
 *     ?ndisSortNetBufferLists@@YAXPEAU_NDIS_NBL_RCV_TRACKER@@@Z
 *     ?ndisXlateReturnNetBufferListToPacket@@YAPEAU_NDIS_PACKET@@PEAU_NET_BUFFER_LIST@@@Z
 *     ?ndisXlateSendCompleteNetBufferListToPacket@@YAXPEAU_NET_BUFFER_LIST@@PEAPEAU_NDIS_PACKET@@PEAH@Z
 *     ?ndisXlateSendPacketArrayToNetBufferLists@@YAEPEAU_NDIS_PKT_ARRAY_TO_NBLS@@@Z
 *     NdisAllocateNetBufferAndNetBufferList
 *     ndisCopyPeriodicReceiveNbl
 *     NdisFreeFragmentNetBufferList
 *     ndisFreePeriodicReceives
 *     NdisFreeReassembledNetBufferList
 *     NdisReturnNetBufferLists
 * Callees:
 *     ?ndisBugCheckEx@@YAX_K000@Z
 *     ?ndisNblTrackerRecordEventInternal@@YAXPEAU_NET_BUFFER_LIST@@PEAUNDIS_NBL_TRACKER_HANDLE__@@KPEAXK@Z
 *     _guard_dispatch_icall
 *     ndisIsCurrentNblContextBlockPreallocated
 *     ndisPplLazyInitializeLookaside
 */

void __stdcall NdisFreeNetBufferList(PNET_BUFFER_LIST NetBufferList)
{
  __int64 v1; // rdx
  _DWORD *NdisPoolHandle; // rsi
  _NET_BUFFER_LIST_CONTEXT *Context; // rcx
  unsigned __int64 v5; // rax
  char *v6; // rdi
  _SLIST_HEADER *v7; // r14
  volatile signed __int32 *v8; // rsi
  _SLIST_HEADER *v9; // rcx
  unsigned __int16 v10; // di
  __int64 v11; // r8
  unsigned __int16 v12; // di
  unsigned __int16 v13; // ax
  int v14; // ecx
  unsigned __int16 *v15; // rcx

  NdisPoolHandle = NetBufferList->NdisPoolHandle;
  Context = NetBufferList->Context;
  if ( Context )
  {
    if ( (NetBufferList->Flags & 0x400) != 0 )
    {
      v10 = Context->Size - Context->Offset;
      while ( v10 )
      {
        NetBufferList->Context->Offset += v10;
        if ( ndisIsCurrentNblContextBlockPreallocated((__int64)NetBufferList) )
        {
          break;
        }
        if ( v10 >= *(_WORD *)(v11 + 8) )
        {
          v10 = *(_WORD *)(v11 + 8);
        }
        LOWORD(NetBufferList->NdisReserved[1]) -= v10;
        v12 = *(_WORD *)(v11 + 10);
        v13 = *(_WORD *)(v11 + 8);
        if ( v12 < v13 )
        {
          break;
        }
        v10 = v12 - v13;
        NetBufferList->Context = *(_NET_BUFFER_LIST_CONTEXT **)v11;
        v14 = *(unsigned __int16 *)(v11 + 8);
        *(_WORD *)(v11 + 10) = v14;
        *(_QWORD *)v11 = 0LL;
        v1 = LOWORD(NetBufferList->NdisReserved[1]);
        if ( (int)v1 + v14 > ndisMaxCachedNblContextSize )
        {
          ExFreePoolWithTag((PVOID)v11, 0);
        }
        else if ( v14 < WORD1(NetBufferList->NdisReserved[1]) - (int)v1 )
        {
          ExFreePoolWithTag((PVOID)v11, 0);
          v15 = (unsigned __int16 *)NetBufferList->NetBufferListInfo[28];
          if ( v15 )
          {
            v1 = WORD1(NetBufferList->NdisReserved[1]) - (unsigned int)LOWORD(NetBufferList->NdisReserved[1]);
            if ( v15[4] < (int)v1 )
            {
              ExFreePoolWithTag(v15, 0);
              NetBufferList->NetBufferListInfo[28] = 0LL;
            }
          }
        }
        else
        {
          NetBufferList->NetBufferListInfo[28] = (void *)v11;
        }
      }
    }
  }
  NetBufferList->Flags &= ~0x100u;
  if ( ((unsigned __int64)NetBufferList->NetBufferListInfo[10] & 0xFFFFFFFFFFFFFFFCuLL) != 0 )
  {
    LOBYTE(v1) = 1;
    WfpNblInfoCleanup((__int64)NetBufferList, v1);
  }
  if ( *(int *)ndisNblTrackerMode >= 3 )
  {
    ndisNblTrackerRecordEventInternal(NetBufferList, 0LL, 4u, 0LL, 0);
  }
  if ( (NdisPoolHandle[1] & 1) != 0 )
  {
    if ( (unsigned __int64)NetBufferList < 0x20 )
    {
      ndisBugCheckEx(0x31uLL, 3uLL, (ULONG_PTR)NetBufferList, 0LL);
    }
    ExFreePoolWithTag(&NetBufferList[-1].NetBufferListInfo[26], 0);
  }
  else
  {
    if ( ndisMaxNumberOfProcessors != 1 )
    {
      v5 = (unsigned __int64)LODWORD(NetBufferList[-1].NetBufferListInfo[29]) << 8;
      v6 = (char *)NdisPoolHandle + v5 + 384;
      if ( !v6[216] )
      {
        ndisPplLazyInitializeLookaside(
          (PLOOKASIDE_LIST_EX)((char *)NdisPoolHandle + v5 + 384),
          (__int64)(NdisPoolHandle + 32));
      }
      if ( LODWORD(NetBufferList[-1].NetBufferListInfo[29]) == KeGetPcr()->Prcb.Number )
      {
        v7 = (_SLIST_HEADER *)*((_QWORD *)v6 + 24);
      }
      else
      {
        v7 = (_SLIST_HEADER *)*((_QWORD *)v6 + 25);
      }
      _InterlockedIncrement((volatile signed __int32 *)v6 + 7);
      if ( ExQueryDepthSList(v7) < *((_WORD *)v6 + 8) )
      {
        v9 = v7;
        goto LABEL_17;
      }
      _InterlockedIncrement((volatile signed __int32 *)v6 + 8);
    }
    v8 = NdisPoolHandle + 32;
    _InterlockedIncrement(v8 + 7);
    if ( ExQueryDepthSList((PSLIST_HEADER)v8) < *((_WORD *)v8 + 8) )
    {
      v9 = (_SLIST_HEADER *)v8;
LABEL_17:
      ExpInterlockedPushEntrySList(v9, (PSLIST_ENTRY)NetBufferList);
      return;
    }
    _InterlockedIncrement(v8 + 8);
    (*((void (__fastcall **)(PNET_BUFFER_LIST, volatile signed __int32 *))v8 + 7))(NetBufferList, v8);
  }
}
