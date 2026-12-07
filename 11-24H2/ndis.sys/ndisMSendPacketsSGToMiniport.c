/*
 * XREFs of ?ndisMSendPacketsSGToMiniport@@YAXPEAXPEAPEAU_NDIS_PACKET@@I@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?NDIS_ACQUIRE_MINIPORT_SPIN_LOCK@@YAXPEAU_NDIS_MINIPORT_BLOCK@@PEAE@Z
 *     ?NDIS_ACQUIRE_MINIPORT_SPIN_LOCK_DPC@@YAXPEAU_NDIS_MINIPORT_BLOCK@@@Z
 *     ?NDIS_STACK_RESERVED_FROM_PACKET@@YAXPEAU_NDIS_PACKET@@PEAPEAU_NDIS_STACK_RESERVED@@@Z
 *     ?ndisFreePaddedMdl@@YAXPEAU_NDIS_PACKET@@@Z
 *     ?ndisMAllocSGListS@@YAXPEAU_NDIS_MINIPORT_BLOCK@@PEAU_NDIS_PACKET@@@Z
 *     ?ndisMCheckPacketAndPad@@YAHPEAU_NDIS_MINIPORT_BLOCK@@PEAU_NDIS_PACKET@@@Z
 *     ?ndisMFreeSGList@@YAXPEAU_NDIS_MINIPORT_BLOCK@@PEAU_NDIS_PACKET@@@Z
 *     ?ndisMSendCompletePacketToNetBufferLists@@YAXPEAXPEAU_NDIS_PACKET@@H@Z
 *     _guard_dispatch_icall
 */

void __fastcall ndisMSendPacketsSGToMiniport(
        struct _NDIS_MINIPORT_BLOCK *a1,
        struct _NDIS_PACKET **a2,
        unsigned int a3)
{
  __int64 v5; // rbp
  struct _NDIS_PACKET *v6; // rbx
  unsigned int v7; // esi
  __int64 v8; // r13
  struct _NDIS_STACK_RESERVED *v9; // r15
  __int64 v10; // r8
  __int64 NdisPacketOobOffset; // rax
  KIRQL v12; // dl
  struct _NDIS_STACK_RESERVED *v13; // [rsp+60h] [rbp+8h] BYREF
  KIRQL NewIrql; // [rsp+70h] [rbp+18h] BYREF

  if ( a3 )
  {
    v13 = 0LL;
    NewIrql = 0;
    v5 = a3;
    do
    {
      v6 = *a2;
      v7 = 0;
      if ( (a1->SendFlags & 8) != 0 )
      {
        v7 = ndisMCheckPacketAndPad(a1, *a2);
      }
      *(unsigned int *)((char *)&v6->Private.Count + v6->Private.NdisPacketOobOffset) = 259;
      if ( v7 )
      {
        NDIS_ACQUIRE_MINIPORT_SPIN_LOCK(a1, &NewIrql);
        NDIS_STACK_RESERVED_FROM_PACKET(v6, &v13);
        v8 = *(_QWORD *)v13;
        _InterlockedOr((volatile signed __int32 *)&a1->Flags, 0x400000u);
        v9 = v13;
        *(_QWORD *)v13 = 1297040176LL;
        a1->MiniportThread = 0LL;
        KeReleaseSpinLockFromDpcLevel(&a1->Lock);
        if ( *(unsigned __int64 *)((char *)v6->Reserved + v6->Private.NdisPacketOobOffset) )
        {
          ndisMFreeSGList(a1, v6, v10);
        }
        *((_DWORD *)v9 + 2) = 0;
        if ( (a1->SendFlags & 8) != 0 && *(void **)((char *)&v6[1].Private.Pool + v6->Private.NdisPacketOobOffset) )
        {
          ndisFreePaddedMdl(v6);
        }
        NdisPacketOobOffset = v6->Private.NdisPacketOobOffset;
        v6->Private.NdisPacketFlags &= 0xC0u;
        if ( *(_MDL **)((char *)&v6[1].Private.Head + NdisPacketOobOffset) )
        {
          ndisMSendCompletePacketToNetBufferLists((struct _NDIS_FILTER_BLOCK *)a1, v6, v7);
        }
        else
        {
          (*(void (__fastcall **)(__int64, struct _NDIS_PACKET *, _QWORD))(v8 + 112))(v8, v6, v7);
        }
        NDIS_ACQUIRE_MINIPORT_SPIN_LOCK_DPC(a1);
        v12 = NewIrql;
        a1->MiniportThread = 0LL;
        KeReleaseSpinLock(&a1->Lock, v12);
      }
      else
      {
        ndisMAllocSGListS(a1, v6);
      }
      ++a2;
      --v5;
    }
    while ( v5 );
  }
}
