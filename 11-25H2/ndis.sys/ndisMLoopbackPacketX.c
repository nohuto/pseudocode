/*
 * XREFs of ?ndisMLoopbackPacketX@@YAEPEAU_NDIS_MINIPORT_BLOCK@@PEAU_NDIS_PACKET@@@Z
 * Callers:
 *     ?ndisMDeferredSend@@YAEPEAU_NDIS_MINIPORT_BLOCK@@@Z
 *     ?ndisMDeferredSendPackets@@YAEPEAU_NDIS_MINIPORT_BLOCK@@@Z
 *     ?ndisMDeferredSendPacketsSG@@YAEPEAU_NDIS_MINIPORT_BLOCK@@@Z
 *     ?ndisMDeferredSendSG@@YAEPEAU_NDIS_MINIPORT_BLOCK@@@Z
 *     ?ndisMSendPacketsXToMiniport@@YAXPEAXPEAPEAU_NDIS_PACKET@@I@Z
 * Callees:
 *     ?NDIS_ACQUIRE_MINIPORT_SPIN_LOCK_DPC@@YAXPEAU_NDIS_MINIPORT_BLOCK@@@Z
 *     ?NDIS_STACK_RESERVED_FROM_PACKET@@YAXPEAU_NDIS_PACKET@@PEAPEAU_NDIS_STACK_RESERVED@@@Z
 *     _guard_dispatch_icall
 *     ndisMIsLoopbackPacket
 */

bool __fastcall ndisMLoopbackPacketX(struct _NDIS_MINIPORT_BLOCK *a1, struct _NDIS_PACKET *a2)
{
  KIRQL v3; // si
  struct _NDIS_PACKET *v4; // rcx
  bool v6; // zf
  bool v7; // al
  bool v8; // r14
  char *v9; // r13
  struct _NDIS_STACK_RESERVED *v10; // rax
  unsigned int *p_Flags; // rdi
  struct _NDIS_PACKET *v13; // [rsp+58h] [rbp+38h] BYREF
  struct _NDIS_STACK_RESERVED *v14; // [rsp+60h] [rbp+40h] BYREF

  v3 = 0;
  v4 = 0LL;
  v14 = 0LL;
  v6 = (a2->Private.NdisPacketFlags & 0x20) == 0;
  v13 = 0LL;
  v8 = 0;
  if ( v6 )
  {
    v7 = ndisMIsLoopbackPacket((__int64)a1, a2, &v13);
    v4 = v13;
    if ( v7 )
    {
      v8 = 1;
    }
  }
  if ( v4 )
  {
    a2->Private.NdisPacketFlags |= 0x20u;
    v9 = (char *)v4 + v4->Private.NdisPacketOobOffset;
    NDIS_STACK_RESERVED_FROM_PACKET(a2, &v14);
    v10 = v14;
    p_Flags = &a1->Flags;
    *((_DWORD *)v9 + 8) = -1073741670;
    *(_QWORD *)&v13->MacReserved[v13->Private.NdisPacketOobOffset + 24] = *(_QWORD *)v10;
    if ( (a1->Flags & 0x40000) != 0 )
    {
      v3 = KfRaiseIrql(2u);
    }
    if ( (*p_Flags & 0x40000) == 0 )
    {
      a1->MiniportThread = 0LL;
      KeReleaseSpinLockFromDpcLevel(&a1->Lock);
    }
    if ( a1->MediaType == NdisMedium802_3 )
    {
      *((_DWORD *)v9 + 4) = 14;
      a1->PacketIndicateHandler(a1, &v13, 1u);
      p_Flags = &a1->Flags;
    }
    if ( (*p_Flags & 0x40000) != 0 )
    {
      if ( v3 != 2 )
      {
        KeLowerIrql(v3);
      }
    }
    else
    {
      NDIS_ACQUIRE_MINIPORT_SPIN_LOCK_DPC(a1);
    }
    IoFreeMdl(v13->Private.Head);
    v13 = (struct _NDIS_PACKET *)((char *)v13 - 16 - 48LL * ndisPacketStackSize);
    ExFreePoolWithTag(v13, 0);
  }
  return v8;
}
