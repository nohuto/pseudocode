/*
 * XREFs of ?ndisMSendCompleteX@@YAXPEAXPEAU_NDIS_PACKET@@H@Z
 * Callers:
 *     ?ndisMAllocSGList@@YAXPEAU_NDIS_MINIPORT_BLOCK@@PEAU_NDIS_PACKET@@@Z
 *     ?ndisMProcessSGList@@YAXPEAU_DEVICE_OBJECT@@PEAU_IRP@@PEAU_SCATTER_GATHER_LIST@@PEAX@Z
 *     ?ndisMSendPacketsXToMiniport@@YAXPEAXPEAPEAU_NDIS_PACKET@@I@Z
 * Callees:
 *     ?NDIS_STACK_RESERVED_FROM_PACKET@@YAXPEAU_NDIS_PACKET@@PEAPEAU_NDIS_STACK_RESERVED@@@Z
 *     ?ndisFreePaddedMdl@@YAXPEAU_NDIS_PACKET@@@Z
 *     ?NDISM_SEND_PACKET_STATS@@YAXPEAU_NDIS_MINIPORT_BLOCK@@PEAU_NDIS_PACKET@@@Z
 *     ?ndisMFreeSGList@@YAXPEAU_NDIS_MINIPORT_BLOCK@@PEAU_NDIS_PACKET@@@Z
 *     ?ndisMSendCompletePacketToNetBufferLists@@YAXPEAXPEAU_NDIS_PACKET@@H@Z
 *     _guard_dispatch_icall
 */

void __fastcall ndisMSendCompleteX(struct _NDIS_MINIPORT_BLOCK *a1, struct _NDIS_PACKET *a2, unsigned int a3)
{
  unsigned __int16 *p_NdisPacketOobOffset; // rdi
  KIRQL v7; // bp
  __int64 v8; // r8
  __int64 v9; // r15
  struct _NDIS_STACK_RESERVED *v10; // [rsp+40h] [rbp+8h] BYREF

  v10 = 0LL;
  p_NdisPacketOobOffset = &a2->Private.NdisPacketOobOffset;
  v7 = KfRaiseIrql(2u);
  if ( (a1->Flags & 0x40) != 0 && *(unsigned __int64 *)((char *)a2->Reserved + *p_NdisPacketOobOffset) )
  {
    ndisMFreeSGList(a1, a2, v8);
  }
  if ( (a1->SendFlags & 8) != 0 && *(void **)((char *)&a2[1].Private.Pool + *p_NdisPacketOobOffset) )
  {
    ndisFreePaddedMdl(a2);
  }
  NDIS_STACK_RESERVED_FROM_PACKET(a2, &v10);
  v9 = *(_QWORD *)v10;
  *(_QWORD *)v10 = 1297040182LL;
  a2->Private.NdisPacketFlags &= 0xC0u;
  if ( !a3 )
  {
    NDISM_SEND_PACKET_STATS(a1, a2);
  }
  if ( *(_MDL **)((char *)&a2[1].Private.Head + *p_NdisPacketOobOffset) )
  {
    ndisMSendCompletePacketToNetBufferLists((struct _NDIS_FILTER_BLOCK *)a1, a2, a3);
  }
  else
  {
    (*(void (__fastcall **)(__int64, struct _NDIS_PACKET *, _QWORD))(v9 + 112))(v9, a2, a3);
  }
  if ( v7 != 2 )
  {
    KeLowerIrql(v7);
  }
}
