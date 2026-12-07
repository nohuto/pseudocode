/*
 * XREFs of ?ndisMAllocSGListS@@YAXPEAU_NDIS_MINIPORT_BLOCK@@PEAU_NDIS_PACKET@@@Z
 * Callers:
 *     ?ndisMSendPacketsSGToMiniport@@YAXPEAXPEAPEAU_NDIS_PACKET@@I@Z
 * Callees:
 *     ?NDIS_ACQUIRE_MINIPORT_SPIN_LOCK@@YAXPEAU_NDIS_MINIPORT_BLOCK@@PEAE@Z
 *     ?NDIS_ACQUIRE_MINIPORT_SPIN_LOCK_DPC@@YAXPEAU_NDIS_MINIPORT_BLOCK@@@Z
 *     ?NDIS_STACK_RESERVED_FROM_PACKET@@YAXPEAU_NDIS_PACKET@@PEAPEAU_NDIS_STACK_RESERVED@@@Z
 *     ?ndisFreePaddedMdl@@YAXPEAU_NDIS_PACKET@@@Z
 *     ?ndisMCopyFromPacketToBuffer@@YAXPEAU_NDIS_PACKET@@IIPEAEPEAI@Z
 *     ?ndisMFreeSGList@@YAXPEAU_NDIS_MINIPORT_BLOCK@@PEAU_NDIS_PACKET@@@Z
 *     ?ndisMSendCompletePacketToNetBufferLists@@YAXPEAXPEAU_NDIS_PACKET@@H@Z
 *     _guard_dispatch_icall
 *     NdisAllocateBuffer
 *     NdisQueryPacket
 *     PplAllocateFromLookasideList
 *     PplFreeToLookasideList
 *     WPP_RECORDER_SF_d
 */

void __fastcall ndisMAllocSGListS(struct _NDIS_MINIPORT_BLOCK *a1, struct _NDIS_PACKET *a2)
{
  _NDIS_SG_DMA_BLOCK *MiniportSGDmaBlock; // r14
  PNDIS_BUFFER v4; // r15
  __int64 v6; // rcx
  PNDIS_BUFFER v7; // rbx
  __int64 v8; // rbx
  struct _NDIS_STACK_RESERVED *v9; // r14
  __int64 v10; // r8
  __int64 NdisPacketOobOffset; // rax
  __int64 SGListLookasideList; // rcx
  PVOID v13; // r13
  KIRQL v14; // al
  SIZE_T v15; // r12
  void *v16; // r9
  int v17; // r13d
  void *v18; // rdx
  _DEVICE_OBJECT **v19; // rdx
  _DMA_ADAPTER **v20; // rcx
  unsigned __int8 *Pool2; // rax
  unsigned __int8 *v22; // r14
  __int64 v23; // rdx
  int v24; // ebx
  bool v25; // sf
  char *v26; // rbx
  KIRQL v27; // r13
  __int64 v28; // rbx
  struct _NDIS_STACK_RESERVED *v29; // r14
  __int64 v30; // r8
  __int64 v31; // rax
  char v32[8]; // [rsp+28h] [rbp-51h]
  int v33; // [rsp+38h] [rbp-41h]
  unsigned int v34[2]; // [rsp+60h] [rbp-19h] BYREF
  struct _NDIS_STACK_RESERVED *v35; // [rsp+68h] [rbp-11h] BYREF
  PNDIS_BUFFER FirstBuffer; // [rsp+70h] [rbp-9h] BYREF
  PNDIS_BUFFER Buffer; // [rsp+78h] [rbp-1h] BYREF
  _DMA_ADAPTER **p_DmaAdapterObject; // [rsp+80h] [rbp+7h]
  _DEVICE_OBJECT **p_DeviceObject; // [rsp+88h] [rbp+Fh]
  PVOID v40; // [rsp+90h] [rbp+17h]
  KIRQL NewIrql; // [rsp+E0h] [rbp+67h] BYREF
  int Status; // [rsp+F0h] [rbp+77h] BYREF
  SIZE_T NumberOfBytes; // [rsp+F8h] [rbp+7Fh] BYREF

  MiniportSGDmaBlock = a1->MiniportSGDmaBlock;
  FirstBuffer = 0LL;
  LODWORD(NumberOfBytes) = 0;
  Buffer = 0LL;
  v35 = 0LL;
  v4 = 0LL;
  NewIrql = 0;
  NdisQueryPacket(a2, &a2->Private.PhysicalCount, 0LL, &FirstBuffer, (PUINT)&NumberOfBytes);
  v7 = FirstBuffer;
  if ( !FirstBuffer )
  {
    *(_QWORD *)(*(unsigned __int16 *)(v6 + 42) + v6 + 80) = 0LL;
    *(_QWORD *)(*(unsigned __int16 *)(v6 + 42) + v6 + 72) = 0LL;
    *(_DWORD *)(v6 + 36) &= ~0x800u;
    NDIS_ACQUIRE_MINIPORT_SPIN_LOCK(a1, &NewIrql);
    NDIS_STACK_RESERVED_FROM_PACKET(a2, &v35);
    v8 = *(_QWORD *)v35;
    _InterlockedOr((volatile signed __int32 *)&a1->Flags, 0x400000u);
    v9 = v35;
    *(_QWORD *)v35 = 1297040176LL;
    a1->MiniportThread = 0LL;
    KeReleaseSpinLockFromDpcLevel(&a1->Lock);
    if ( *(unsigned __int64 *)((char *)a2->Reserved + a2->Private.NdisPacketOobOffset) )
    {
      ndisMFreeSGList(a1, a2, v10);
    }
    *((_DWORD *)v9 + 2) = 0;
    if ( (a1->SendFlags & 8) != 0 && *(void **)((char *)&a2[1].Private.Pool + a2->Private.NdisPacketOobOffset) )
    {
      ndisFreePaddedMdl(a2);
    }
    NdisPacketOobOffset = a2->Private.NdisPacketOobOffset;
    a2->Private.NdisPacketFlags &= 0xC0u;
    if ( *(_MDL **)((char *)&a2[1].Private.Head + NdisPacketOobOffset) )
    {
      ndisMSendCompletePacketToNetBufferLists((struct _NDIS_FILTER_BLOCK *)a1, a2, 0);
    }
    else
    {
      (*(void (__fastcall **)(__int64, struct _NDIS_PACKET *, _QWORD))(v8 + 112))(v8, a2, 0LL);
    }
    NDIS_ACQUIRE_MINIPORT_SPIN_LOCK_DPC(a1);
    a1->MiniportThread = 0LL;
LABEL_45:
    KeReleaseSpinLock(&a1->Lock, NewIrql);
    return;
  }
  SGListLookasideList = (__int64)MiniportSGDmaBlock->SGListLookasideList;
  *(_QWORD *)v34 = (char *)FirstBuffer->StartVa + FirstBuffer->ByteOffset;
  v40 = PplAllocateFromLookasideList(SGListLookasideList);
  v13 = v40;
  v14 = KfRaiseIrql(2u);
  v15 = (unsigned int)NumberOfBytes;
  p_DmaAdapterObject = &MiniportSGDmaBlock->DmaAdapterObject;
  p_DeviceObject = &a1->DeviceObject;
  NewIrql = v14;
  if ( !v13 )
  {
    v20 = &MiniportSGDmaBlock->DmaAdapterObject;
    v19 = &a1->DeviceObject;
    p_DeviceObject = &a1->DeviceObject;
    p_DmaAdapterObject = &MiniportSGDmaBlock->DmaAdapterObject;
LABEL_17:
    LOBYTE(v33) = 1;
    v17 = (*v20)->DmaOperations->GetScatterGatherList(
            *v20,
            *v19,
            v7,
            *(void **)v34,
            v15,
            (void (__fastcall *)(_DEVICE_OBJECT *, _IRP *, _SCATTER_GATHER_LIST *, void *))ndisMProcessSGListS,
            a2,
            v33);
    Status = v17;
    goto LABEL_18;
  }
  a2->Private.Flags |= 0x2000u;
  v16 = *(void **)v34;
  *(_QWORD *)&a2->MacReserved[a2->Private.NdisPacketOobOffset + 24] = v13;
  Status = MiniportSGDmaBlock->DmaAdapterObject->DmaOperations->BuildScatterGatherList(
             MiniportSGDmaBlock->DmaAdapterObject,
             a1->DeviceObject,
             v7,
             v16,
             v15,
             (void (__fastcall *)(_DEVICE_OBJECT *, _IRP *, _SCATTER_GATHER_LIST *, void *))ndisMProcessSGListS,
             a2,
             1u,
             v13,
             MiniportSGDmaBlock->ScatterGatherListSize);
  v17 = Status;
  if ( Status < 0 )
  {
    v18 = v40;
    *(_QWORD *)&a2->MacReserved[a2->Private.NdisPacketOobOffset + 24] = 0LL;
    a2->Private.Flags &= ~0x2000u;
    PplFreeToLookasideList((__int64)MiniportSGDmaBlock->SGListLookasideList, v18);
  }
  v19 = &a1->DeviceObject;
  v20 = &MiniportSGDmaBlock->DmaAdapterObject;
  if ( v17 < 0 )
  {
    goto LABEL_17;
  }
LABEL_18:
  if ( NewIrql != 2 )
  {
    KeLowerIrql(NewIrql);
  }
  if ( v17 < 0 )
  {
    v34[0] = 0;
    Pool2 = (unsigned __int8 *)ExAllocatePool2(POOL_FLAG_UNINITIALIZED|POOL_FLAG_NON_PAGED, v15, 'gsDN');
    v22 = Pool2;
    if ( Pool2 )
    {
      NdisAllocateBuffer(&Status, &Buffer, 0LL, Pool2, v15);
      v24 = Status;
      v4 = Buffer;
      v25 = Status < 0;
      if ( Status )
      {
        goto LABEL_27;
      }
      ndisMCopyFromPacketToBuffer(a2, v23, v15, v22, v34);
      if ( v34[0] == (_DWORD)v15 )
      {
        a2->Private.Flags |= 0x800u;
        v26 = (char *)v4->StartVa + v4->ByteOffset;
        *(_QWORD *)&a2->MacReserved[a2->Private.NdisPacketOobOffset + 24] = v4;
        LOBYTE(v33) = 1;
        v27 = KfRaiseIrql(2u);
        NewIrql = v27;
        Status = (*p_DmaAdapterObject)->DmaOperations->GetScatterGatherList(
                   *p_DmaAdapterObject,
                   *p_DeviceObject,
                   v4,
                   v26,
                   v15,
                   (void (__fastcall *)(_DEVICE_OBJECT *, _IRP *, _SCATTER_GATHER_LIST *, void *))ndisMProcessSGListS,
                   a2,
                   v33);
        v24 = Status;
        if ( v27 != 2 )
        {
          KeLowerIrql(v27);
        }
        v25 = v24 < 0;
LABEL_27:
        if ( !v25 )
        {
          return;
        }
        goto LABEL_30;
      }
    }
    v24 = -1073741670;
    Status = -1073741670;
LABEL_30:
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      *(_DWORD *)v32 = v24;
      WPP_RECORDER_SF_d(
        WPP_GLOBAL_Control->AutoLogContext,
        4u,
        3u,
        0x12u,
        (LPGUID)&WPP_407ea9eeeedc372ae5fce7cbec7f7f91_Traceguids,
        *(_QWORD *)v32);
    }
    if ( v4 )
    {
      IoFreeMdl(v4);
    }
    if ( v22 )
    {
      ExFreePoolWithTag(v22, 0);
    }
    *(unsigned __int64 *)((char *)a2->Reserved + a2->Private.NdisPacketOobOffset) = 0LL;
    *(_QWORD *)&a2->MacReserved[a2->Private.NdisPacketOobOffset + 24] = 0LL;
    a2->Private.Flags &= ~0x800u;
    NDIS_ACQUIRE_MINIPORT_SPIN_LOCK(a1, &NewIrql);
    NDIS_STACK_RESERVED_FROM_PACKET(a2, &v35);
    v28 = *(_QWORD *)v35;
    _InterlockedOr((volatile signed __int32 *)&a1->Flags, 0x400000u);
    v29 = v35;
    *(_QWORD *)v35 = 1297040176LL;
    a1->MiniportThread = 0LL;
    KeReleaseSpinLockFromDpcLevel(&a1->Lock);
    if ( *(unsigned __int64 *)((char *)a2->Reserved + a2->Private.NdisPacketOobOffset) )
    {
      ndisMFreeSGList(a1, a2, v30);
    }
    *((_DWORD *)v29 + 2) = 0;
    if ( (a1->SendFlags & 8) != 0 && *(void **)((char *)&a2[1].Private.Pool + a2->Private.NdisPacketOobOffset) )
    {
      ndisFreePaddedMdl(a2);
    }
    v31 = a2->Private.NdisPacketOobOffset;
    a2->Private.NdisPacketFlags &= 0xC0u;
    if ( *(_MDL **)((char *)&a2[1].Private.Head + v31) )
    {
      ndisMSendCompletePacketToNetBufferLists((struct _NDIS_FILTER_BLOCK *)a1, a2, Status);
    }
    else
    {
      (*(void (__fastcall **)(__int64, struct _NDIS_PACKET *, _QWORD))(v28 + 112))(v28, a2, (unsigned int)Status);
    }
    NDIS_ACQUIRE_MINIPORT_SPIN_LOCK_DPC(a1);
    a1->MiniportThread = 0LL;
    goto LABEL_45;
  }
}
