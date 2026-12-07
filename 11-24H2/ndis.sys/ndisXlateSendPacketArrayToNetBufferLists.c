/*
 * XREFs of ?ndisXlateSendPacketArrayToNetBufferLists@@YAEPEAU_NDIS_PKT_ARRAY_TO_NBLS@@@Z
 * Callers:
 *     ?ndisCoSendPacketsToNetBufferLists@@YAXPEAXPEAPEAU_NDIS_PACKET@@I@Z
 *     ?ndisMSendPacketsToNetBufferLists@@YAXPEAXPEAPEAU_NDIS_PACKET@@I@Z
 * Callees:
 *     ?ndisCopyPacketInfoToNBL@@YAXPEAU_NDIS_PACKET@@PEAU_NET_BUFFER_LIST@@W4_NDIS_XLATE_TYPE@@@Z
 *     ?ndisNblTrackerRecordEventInternal@@YAXPEAU_NET_BUFFER_LIST@@PEAUNDIS_NBL_TRACKER_HANDLE__@@KPEAXK@Z
 *     ?ndisPacketToNetBuffer@@YAXPEAU_NDIS_PACKET@@PEAU_NET_BUFFER@@@Z
 *     NdisAllocateNetBufferAndNetBufferList
 *     NdisFreeNetBufferList
 */

bool __fastcall ndisXlateSendPacketArrayToNetBufferLists(struct _NDIS_PKT_ARRAY_TO_NBLS *a1)
{
  unsigned int v2; // ecx
  char v3; // r8
  struct _NET_BUFFER_LIST *v4; // r14
  __int64 v5; // r15
  _QWORD *p_Alignment; // r12
  unsigned int v7; // ebp
  int v8; // edi
  int v9; // edx
  struct _NDIS_PACKET **v10; // rbx
  struct _NDIS_PACKET *v11; // rax
  int v12; // eax
  bool result; // al
  PNET_BUFFER_LIST NetBufferAndNetBufferList; // rax
  struct _NET_BUFFER_LIST *v15; // rsi
  int v16; // edx
  unsigned int v17; // eax
  int v18; // edx
  struct _NET_BUFFER_LIST *Alignment; // rbx
  char v20; // [rsp+70h] [rbp+8h]
  unsigned int v21; // [rsp+78h] [rbp+10h]

  v2 = *((_DWORD *)a1 + 4);
  v3 = 1;
  v21 = v2;
  v4 = 0LL;
  v20 = 1;
  v5 = *((_QWORD *)a1 + 1);
  p_Alignment = 0LL;
  v7 = *((_DWORD *)a1 + 8);
  v8 = 0;
  while ( 1 )
  {
    v9 = v8;
    if ( v7 >= v2 )
    {
LABEL_9:
      *((_DWORD *)a1 + 10) = v8;
      *((_DWORD *)a1 + 8) = v7;
      result = v7 != v2;
      *((_QWORD *)a1 + 3) = v4;
      return result;
    }
    v10 = (struct _NDIS_PACKET **)(v5 + 8LL * v7);
    v11 = *v10;
    if ( v3 == 1 )
    {
      v8 |= 2u;
      v20 = 0;
      if ( SLOBYTE(v11->Private.Flags) < 0 )
      {
        v8 = v9;
      }
    }
    else
    {
      v12 = v11->Private.Flags & 0x80;
      if ( (v8 & 2) != 0 )
      {
        if ( v12 )
        {
          goto LABEL_9;
        }
      }
      else if ( !v12 )
      {
        goto LABEL_9;
      }
    }
    NetBufferAndNetBufferList = NdisAllocateNetBufferAndNetBufferList(ndisNetBufferListPool, 0, 0, 0LL, 0, 0LL);
    v15 = NetBufferAndNetBufferList;
    if ( !NetBufferAndNetBufferList )
    {
      break;
    }
    ndisPacketToNetBuffer(*v10, NetBufferAndNetBufferList->FirstNetBuffer);
    if ( !v4 )
    {
      v4 = v15;
    }
    if ( p_Alignment )
    {
      *p_Alignment = v15;
    }
    v15->SourceHandle = *(void **)a1;
    p_Alignment = &v15->Link.Alignment;
    v15->NdisReserved[0] = *v10;
    ndisCopyPacketInfoToNBL((__int64)*v10, (__int64)v15, 0);
    LOBYTE(v4->NetBufferListInfo[7]) = (*v10)->Private.Flags & 0xF;
    v4->NetBufferListInfo[5] = *(void **)((char *)&(*v10)[1].Private.PhysicalCount + (*v10)->Private.NdisPacketOobOffset);
    v16 = v15->Flags | 0x10;
    v15->Flags = v16;
    v17 = v16 & 0xFFFFF7FF;
    v18 = v16 | 0x800;
    if ( ((*v10)->Private.NdisPacketFlags & 0x20) == 0 )
    {
      v18 = v17;
    }
    v15->Flags = v18;
    if ( *(int *)ndisNblTrackerMode >= 3 )
    {
      ndisNblTrackerRecordEventInternal(v15, 0LL, 0x15u, (unsigned __int64)*v10, 0);
    }
    v2 = v21;
    ++v7;
    v3 = v20;
  }
  if ( v4 )
  {
    do
    {
      if ( *(int *)ndisNblTrackerMode >= 3 )
      {
        ndisNblTrackerRecordEventInternal(v4, 0LL, 0x16u, 0LL, 0);
      }
      *(_QWORD *)(v4->Link.Region + 32) = 0LL;
      Alignment = (struct _NET_BUFFER_LIST *)v4->Link.Alignment;
      NdisFreeNetBufferList(v4);
      v4 = Alignment;
    }
    while ( Alignment );
  }
  *((_QWORD *)a1 + 3) = 0LL;
  return 0;
}
