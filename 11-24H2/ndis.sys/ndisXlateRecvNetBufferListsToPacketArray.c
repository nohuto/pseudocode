/*
 * XREFs of ?ndisXlateRecvNetBufferListsToPacketArray@@YAEPEAU_NDIS_NBLS_TO_PKT_ARRAY@@@Z
 * Callers:
 *     ?ndisCoIndicatePromiscNetBuffer@@YAXPEAXPEAU_NDIS_MINIPORT_BLOCK@@PEAU_NDIS_OPEN_BLOCK@@PEAU_NET_BUFFER_LIST@@KKE@Z
 *     ?ndisIndicateXlatedPacketsToNdis5Protocols@@YAXPEAU_NDIS_NBL_RCV_TRACKER@@@Z
 *     ?ndisMCoIndicateReceiveNetBufferListsToNdisPacket@@YAXPEAXPEAU_NET_BUFFER_LIST@@KK@Z
 * Callees:
 *     ?ndisNblTrackerRecordEventInternal@@YAXPEAU_NET_BUFFER_LIST@@PEAUNDIS_NBL_TRACKER_HANDLE__@@KPEAXK@Z
 *     NdisAllocatePacket
 */

unsigned __int8 __fastcall ndisXlateRecvNetBufferListsToPacketArray(struct _NDIS_NBLS_TO_PKT_ARRAY *a1)
{
  struct _NET_BUFFER_LIST *Alignment; // rbx
  unsigned int v2; // eax
  unsigned int v3; // esi
  int v4; // edi
  __int64 v6; // r13
  _NET_BUFFER *FirstNetBuffer; // rbp
  __int64 v8; // r15
  unsigned __int64 *v9; // r14
  PNDIS_PACKET v10; // r9
  _MDL *CurrentMdl; // rcx
  __int64 CurrentMdlOffset; // rdx
  unsigned int DataLength; // r8d
  unsigned int v14; // edx
  unsigned int ByteCount; // eax
  unsigned int v16; // r10d
  unsigned __int64 v17; // rdx
  __int64 v18; // r8
  unsigned __int64 v19; // r9
  unsigned int *v20; // rcx
  int v21; // eax
  unsigned int *v22; // rdx
  unsigned int v23; // eax
  unsigned __int64 v25; // rax
  int v26; // r10d
  int v27; // ecx
  int Status; // [rsp+70h] [rbp+8h] BYREF
  unsigned int v29; // [rsp+78h] [rbp+10h]
  PNDIS_PACKET Packet; // [rsp+80h] [rbp+18h] BYREF

  Alignment = (struct _NET_BUFFER_LIST *)*((_QWORD *)a1 + 2);
  v2 = *((_DWORD *)a1 + 2);
  v3 = 0;
  v4 = 0;
  v6 = *(_QWORD *)a1;
  v29 = v2;
  *((_QWORD *)a1 + 2) = 0LL;
  *((_QWORD *)a1 + 3) = 0LL;
  if ( Alignment )
  {
    while ( 1 )
    {
      v4 = 0;
      if ( v3 >= v2 )
      {
        break;
      }
      if ( (Alignment->Flags & 0x10) != 0 && (Alignment->NblFlags & 2) != 0 )
      {
        v25 = (unsigned __int64)Alignment->NdisReserved[0];
        v8 = v3;
        v9 = (unsigned __int64 *)(v6 + 8LL * v3);
        *v9 = v25;
        *(_DWORD *)(v25 + 36) |= 0x4000u;
        if ( *(int *)ndisNblTrackerMode >= 3 )
        {
          ndisNblTrackerRecordEventInternal(Alignment, 0LL, 0x1Du, *v9, 0);
        }
        v4 = 0;
      }
      else
      {
        FirstNetBuffer = Alignment->FirstNetBuffer;
        v8 = v3;
        Status = 0;
        v9 = (unsigned __int64 *)(v6 + 8LL * v3);
        *v9 = 0LL;
        if ( !ndisRecvPacketPool )
        {
          v4 = -1073741670;
          break;
        }
        Packet = 0LL;
        NdisAllocatePacket(&Status, &Packet, ndisRecvPacketPool);
        v4 = Status;
        if ( Status )
        {
          break;
        }
        v10 = Packet;
        Packet->Private.Head = 0LL;
        *(_DWORD *)v10->MiniportReserved = 0;
        *(_QWORD *)&v10->MacReserved[8] = 0LL;
        CurrentMdl = FirstNetBuffer->CurrentMdl;
        CurrentMdlOffset = FirstNetBuffer->CurrentMdlOffset;
        CurrentMdl->ByteOffset += CurrentMdlOffset;
        CurrentMdl->ByteCount -= CurrentMdlOffset;
        if ( (CurrentMdl->MdlFlags & 5) != 0 )
        {
          CurrentMdl->MappedSystemVa = (char *)CurrentMdl->MappedSystemVa + CurrentMdlOffset;
        }
        DataLength = FirstNetBuffer->DataLength;
        v14 = 0;
        if ( DataLength )
        {
          v10->Private.Head = CurrentMdl;
        }
        while ( v14 < DataLength && CurrentMdl )
        {
          ByteCount = CurrentMdl->ByteCount;
          v16 = DataLength - v14;
          if ( ByteCount >= DataLength - v14 )
          {
            *(_DWORD *)v10->MiniportReserved = ByteCount;
            v14 = DataLength;
            *(_QWORD *)&v10->MacReserved[8] = CurrentMdl->Next;
            CurrentMdl->ByteCount = v16;
            CurrentMdl->Next = 0LL;
            break;
          }
          CurrentMdl = CurrentMdl->Next;
          v14 += ByteCount;
        }
        v4 = 0;
        v10->Private.Head = FirstNetBuffer->CurrentMdl;
        v10->Private.Tail = CurrentMdl;
        v10->Private.TotalLength = v14;
        v10->Private.ValidCounts = 0;
        *v9 = (unsigned __int64)v10;
        if ( *(int *)ndisNblTrackerMode >= 3 )
        {
          ndisNblTrackerRecordEventInternal(Alignment, 0LL, 0x19u, (unsigned __int64)v10, 0);
        }
      }
      v17 = *v9;
      *(_DWORD *)(*(unsigned __int16 *)(*v9 + 42) + v17 + 32) = *((_DWORD *)a1 + 3);
      *(_DWORD *)(*(unsigned __int16 *)(v17 + 42) + v17 + 16) = 14;
      *(_QWORD *)(*(unsigned __int16 *)(*v9 + 42) + *v9 + 72) = 0LL;
      *(_QWORD *)(*(unsigned __int16 *)(v17 + 42) + v17 + 40) = Alignment->NetBufferListInfo[0];
      *(_QWORD *)(*(unsigned __int16 *)(v17 + 42) + v17 + 64) = Alignment->NetBufferListInfo[3];
      *(_QWORD *)(*(unsigned __int16 *)(v17 + 42) + v17 + 88) = Alignment->NetBufferListInfo[4];
      *(_WORD *)(*(unsigned __int16 *)(v17 + 42) + v17 + 90) = 0;
      *(_QWORD *)(*(unsigned __int16 *)(v17 + 42) + v17 + 104) = Alignment->NetBufferListInfo[5];
      v18 = *(unsigned __int16 *)(v17 + 42);
      if ( Alignment->NetBufferListInfo[1] )
      {
        v19 = v17 + 128;
        v26 = *(_DWORD *)(v17 + 128) ^ ((unsigned __int8)*(_DWORD *)(v17 + 128) ^ (unsigned __int8)Alignment->NetBufferListInfo[1]) & 1;
        *(_DWORD *)(v17 + 128) = v26;
        v27 = v26 ^ ((unsigned __int8)v26 ^ (unsigned __int8)LOWORD(Alignment->NetBufferListInfo[1])) & 2;
        *(_DWORD *)(v17 + 128) = v27;
        *(_DWORD *)(v17 + 128) = v27 ^ ((unsigned __int8)v27 ^ (unsigned __int8)LOWORD(Alignment->NetBufferListInfo[1])) & 4;
        *(_DWORD *)(v17 + 132) = WORD1(Alignment->NetBufferListInfo[1]);
      }
      else
      {
        v19 = 0LL;
      }
      *(_QWORD *)(v18 + v17 + 48) = v19;
      if ( (Alignment->Flags & 0x80u) != 0 )
      {
        *(_DWORD *)(v17 + 36) |= 0x100u;
        *(_BYTE *)(v17 + 41) |= 2u;
        *(_QWORD *)(*(unsigned __int16 *)(v17 + 42) + v17 + 72) = Alignment->SourceHandle;
      }
      v20 = (unsigned int *)(v17 + 36);
      v21 = *(_DWORD *)(v17 + 36);
      v22 = (unsigned int *)(v17 + 36);
      if ( (Alignment->Flags & 0x200) != 0 )
      {
        v23 = v21 & 0xFFFFFF7F;
      }
      else
      {
        v23 = v21 | 0x80;
      }
      *v22 = v23;
      ++v3;
      *v20 = v23 | 0x20000;
      *(_QWORD *)(*(unsigned __int16 *)(*(_QWORD *)(v6 + 8 * v8) + 42LL) + *(_QWORD *)(v6 + 8 * v8) + 112LL) = Alignment;
      Alignment = (struct _NET_BUFFER_LIST *)Alignment->Link.Alignment;
      if ( !Alignment )
      {
        break;
      }
      v2 = v29;
    }
  }
  *((_DWORD *)a1 + 8) = v3;
  *((_QWORD *)a1 + 2) = Alignment;
  if ( Alignment )
  {
    *((_QWORD *)a1 + 3) = Alignment->FirstNetBuffer;
  }
  if ( v4 )
  {
    if ( v3 )
    {
      return 1;
    }
  }
  else if ( Alignment )
  {
    return 1;
  }
  return 0;
}
