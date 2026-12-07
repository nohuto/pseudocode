/*
 * XREFs of ?ndisMDeferredSendPacketsSG@@YAEPEAU_NDIS_MINIPORT_BLOCK@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?NDIS_ACQUIRE_MINIPORT_SPIN_LOCK_DPC@@YAXPEAU_NDIS_MINIPORT_BLOCK@@@Z
 *     ?NDIS_STACK_RESERVED_FROM_PACKET@@YAXPEAU_NDIS_PACKET@@PEAPEAU_NDIS_STACK_RESERVED@@@Z
 *     ?ndisFreePaddedMdl@@YAXPEAU_NDIS_PACKET@@@Z
 *     ?ndisMFreeSGList@@YAXPEAU_NDIS_MINIPORT_BLOCK@@PEAU_NDIS_PACKET@@@Z
 *     ?ndisMLoopbackPacketX@@YAEPEAU_NDIS_MINIPORT_BLOCK@@PEAU_NDIS_PACKET@@@Z
 *     ?ndisMSendCompletePacketToNetBufferLists@@YAXPEAXPEAU_NDIS_PACKET@@H@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall
 *     memset
 */

unsigned __int8 __fastcall ndisMDeferredSendPacketsSG(struct _NDIS_MINIPORT_BLOCK *a1)
{
  struct _NDIS_PACKET **p_FirstPendingPacket; // rsi
  unsigned int Flags; // eax
  unsigned int MaxSendPackets; // ecx
  unsigned int v5; // r14d
  struct _NDIS_PACKET **v6; // r12
  struct _NDIS_PACKET *v7; // rbx
  __int64 v8; // rax
  __int64 v9; // r10
  __int64 v10; // rdx
  __int64 v11; // r13
  struct _NDIS_PACKET **v12; // rax
  struct _NDIS_STACK_RESERVED *v13; // r15
  __int64 v14; // r8
  __int64 NdisPacketOobOffset; // rax
  __int64 *v16; // rbx
  __int64 v17; // r15
  __int64 v18; // rbx
  unsigned int v19; // r12d
  _QWORD *v20; // rax
  __int64 v21; // rdx
  _QWORD *v22; // rcx
  struct _NDIS_STACK_RESERVED *v23; // r13
  __int64 v24; // r8
  __int64 v25; // rax
  __int64 *v26; // rcx
  __int64 v27; // rdx
  __int64 v28; // rax
  unsigned int v30; // [rsp+28h] [rbp-89h]
  struct _NDIS_STACK_RESERVED *v31; // [rsp+30h] [rbp-81h] BYREF
  _QWORD *v32; // [rsp+38h] [rbp-79h]
  void (__fastcall *WSendPacketsHandler)(void *, _NDIS_PACKET **, unsigned int); // [rsp+40h] [rbp-71h]
  __int64 v34; // [rsp+48h] [rbp-69h]
  _QWORD v35[16]; // [rsp+58h] [rbp-59h] BYREF

  v31 = 0LL;
  memset(v35, 0, sizeof(v35));
  p_FirstPendingPacket = &a1->FirstPendingPacket;
  Flags = a1->Flags;
  MaxSendPackets = a1->MaxSendPackets;
  v30 = MaxSendPackets;
  WSendPacketsHandler = a1->WSendPacketsHandler;
  if ( (Flags & 0x400000) == 0 && !*p_FirstPendingPacket )
  {
    _InterlockedOr((volatile signed __int32 *)&a1->Flags, 0x400000u);
  }
  if ( a1->PacketList.Flink == &a1->PacketList )
  {
    *p_FirstPendingPacket = 0LL;
  }
LABEL_6:
  while ( *p_FirstPendingPacket )
  {
    if ( (a1->Flags & 0x400000) == 0 )
    {
      break;
    }
    v5 = 0;
    v6 = (struct _NDIS_PACKET **)v35;
    if ( !MaxSendPackets )
    {
      break;
    }
    do
    {
      v7 = *p_FirstPendingPacket;
      if ( !*p_FirstPendingPacket )
      {
        break;
      }
      NDIS_STACK_RESERVED_FROM_PACKET(*p_FirstPendingPacket, &v31);
      *p_FirstPendingPacket = 0LL;
      v8 = *(_QWORD *)&v7->MacReserved[16];
      if ( v8 != v9 )
      {
        *p_FirstPendingPacket = (struct _NDIS_PACKET *)(v8 - 64);
      }
      if ( ((a1->Flags & 0x4000) != 0 || (v7->Private.Flags & 0x80u) == 0 && (a1->Flags & 0x8800000) != 0)
        && ndisMLoopbackPacketX(a1, v7) )
      {
        v10 = *(_QWORD *)&v7->MacReserved[16];
        v11 = *(_QWORD *)v31;
        if ( *(struct _NDIS_PACKET **)(v10 + 8) != (struct _NDIS_PACKET *)&v7->MacReserved[16]
          || (v12 = *(struct _NDIS_PACKET ***)&v7->MacReserved[24], *v12 != (struct _NDIS_PACKET *)&v7->MacReserved[16]) )
        {
LABEL_50:
          __fastfail(3u);
        }
        *v12 = (struct _NDIS_PACKET *)v10;
        *(_QWORD *)(v10 + 8) = v12;
        *(_QWORD *)&v7->MacReserved[24] = &v7->MacReserved[16];
        *(_QWORD *)&v7->MacReserved[16] = &v7->MacReserved[16];
        _InterlockedOr((volatile signed __int32 *)&a1->Flags, 0x400000u);
        v13 = v31;
        *(_QWORD *)v31 = 1297040178LL;
        a1->MiniportThread = 0LL;
        KeReleaseSpinLockFromDpcLevel(&a1->Lock);
        if ( *(unsigned __int64 *)((char *)v7->Reserved + v7->Private.NdisPacketOobOffset) )
        {
          ndisMFreeSGList(a1, v7, v14);
        }
        *((_DWORD *)v13 + 2) = 0;
        if ( (a1->SendFlags & 8) != 0 && *(void **)((char *)&v7[1].Private.Pool + v7->Private.NdisPacketOobOffset) )
        {
          ndisFreePaddedMdl(v7);
        }
        NdisPacketOobOffset = v7->Private.NdisPacketOobOffset;
        v7->Private.NdisPacketFlags &= 0xC0u;
        if ( *(_MDL **)((char *)&v7[1].Private.Head + NdisPacketOobOffset) )
        {
          ndisMSendCompletePacketToNetBufferLists((struct _NDIS_FILTER_BLOCK *)a1, v7, 0);
        }
        else
        {
          (*(void (__fastcall **)(__int64, struct _NDIS_PACKET *))(v11 + 112))(v11, v7);
        }
        NDIS_ACQUIRE_MINIPORT_SPIN_LOCK_DPC(a1);
      }
      else
      {
        *v6 = v7;
        ++v5;
        v7->Private.NdisPacketFlags |= 0x18u;
        *(unsigned int *)((char *)&v7->Private.Count + v7->Private.NdisPacketOobOffset) = 0;
        ++v6;
      }
    }
    while ( v5 < v30 );
    if ( !v5 )
    {
      break;
    }
    a1->MiniportThread = 0LL;
    v16 = v35;
    v32 = v35;
    KeReleaseSpinLockFromDpcLevel(&a1->Lock);
    WSendPacketsHandler(a1->MiniportAdapterContext, (_NDIS_PACKET **)v35, v5);
    NDIS_ACQUIRE_MINIPORT_SPIN_LOCK_DPC(a1);
    v17 = 0LL;
    while ( 1 )
    {
      MaxSendPackets = v30;
      if ( (unsigned int)v17 >= v5 )
      {
        break;
      }
      v18 = *v16;
      v19 = *(_DWORD *)(*(unsigned __int16 *)(v18 + 42) + v18 + 32);
      *(_BYTE *)(v18 + 41) &= ~8u;
      if ( v19 != 259 )
      {
        if ( v19 == -1073741670 )
        {
          *p_FirstPendingPacket = (struct _NDIS_PACKET *)v18;
          _InterlockedAnd((volatile signed __int32 *)&a1->Flags, 0xFFBFFFFF);
          v26 = &v35[v17];
          v27 = v5 - (unsigned int)v17;
          do
          {
            v28 = *v26++;
            *(_BYTE *)(v28 + 41) &= ~0x10u;
            --v27;
          }
          while ( v27 );
          MaxSendPackets = v30;
          goto LABEL_6;
        }
        NDIS_STACK_RESERVED_FROM_PACKET((struct _NDIS_PACKET *)v18, &v31);
        v34 = *(_QWORD *)v31;
        if ( (v34 & 0xFFFFFF00) != 0x4D4F4300 )
        {
          v20 = (_QWORD *)(v18 + 64);
          v21 = *(_QWORD *)(v18 + 64);
          if ( *(_QWORD *)(v21 + 8) != v18 + 64 )
          {
            goto LABEL_50;
          }
          v22 = *(_QWORD **)(v18 + 72);
          if ( (_QWORD *)*v22 != v20 )
          {
            goto LABEL_50;
          }
          *v22 = v21;
          *(_QWORD *)(v21 + 8) = v22;
          *(_QWORD *)(v18 + 72) = v18 + 64;
          *v20 = v20;
          _InterlockedOr((volatile signed __int32 *)&a1->Flags, 0x400000u);
          v23 = v31;
          *(_QWORD *)v31 = 1297040179LL;
          a1->MiniportThread = 0LL;
          KeReleaseSpinLockFromDpcLevel(&a1->Lock);
          if ( *(_QWORD *)(*(unsigned __int16 *)(v18 + 42) + v18 + 80) )
          {
            ndisMFreeSGList(a1, (struct _NDIS_PACKET *)v18, v24);
          }
          *((_DWORD *)v23 + 2) = 0;
          if ( (a1->SendFlags & 8) != 0 && *(_QWORD *)(*(unsigned __int16 *)(v18 + 42) + v18 + 128) )
          {
            ndisFreePaddedMdl((struct _NDIS_PACKET *)v18);
          }
          v25 = *(unsigned __int16 *)(v18 + 42);
          *(_BYTE *)(v18 + 41) &= 0xC0u;
          if ( *(_QWORD *)(v25 + v18 + 112) )
          {
            ndisMSendCompletePacketToNetBufferLists((struct _NDIS_FILTER_BLOCK *)a1, (struct _NDIS_PACKET *)v18, v19);
          }
          else
          {
            (*(void (__fastcall **)(__int64, __int64, _QWORD))(v34 + 112))(v34, v18, v19);
          }
          NDIS_ACQUIRE_MINIPORT_SPIN_LOCK_DPC(a1);
        }
      }
      v17 = (unsigned int)(v17 + 1);
      v16 = ++v32;
    }
  }
  return 0;
}
