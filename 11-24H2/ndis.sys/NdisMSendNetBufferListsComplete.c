/*
 * XREFs of NdisMSendNetBufferListsComplete
 * Callers:
 *     ??$CompleteTransmittedNblsInner@$0A@@NdisPoll@@AEAAXPEAU_EXECUTION_CONTEXT_POLL_PARAMETERS@@@Z
 * Callees:
 *     ?ndisNblTrackerTransferOwnershipInternal@@YAXPEAU_NET_BUFFER_LIST@@PEAUNDIS_NBL_TRACKER_HANDLE__@@1W4_NDIS_NBL_TRACKER_OWNERSHIP_EVENT@@K@Z
 *     ?ndisNblVerifyTxCompletion@@YAXPEBU_NET_BUFFER_LIST@@KPEBU_NDIS_OBJECT_HEADER@@@Z
 *     ?ndisQueueStackExpansionFallbackWorkItem@@YAXPEAU_NDIS_FILTER_BLOCK@@@Z
 *     ?NdisWdfGetCxBlockFromMiniport@@YAPEAU_NDIS_WDF_CX_DRIVER_BLOCK@@PEAU_NDIS_MINIPORT_BLOCK@@@Z
 *     _guard_dispatch_icall
 *     memset
 *     NblContextVerifierBugcheckContextCorruption
 *     NdisFreeNetBufferListContext
 *     NdisStatusToDropReason
 *     PktMonClientNblDrop
 */

void __stdcall NdisMSendNetBufferListsComplete(
        NDIS_HANDLE MiniportAdapterHandle,
        PNET_BUFFER_LIST NetBufferList,
        ULONG SendCompleteFlags)
{
  __int64 v3; // r12
  __int64 v7; // rsi
  int v8; // edi
  PNET_BUFFER_LIST k; // rax
  int v10; // ebx
  KIRQL v11; // al
  KIRQL v12; // r14
  int Status; // ecx
  __int64 v14; // rsi
  int v15; // edi
  __int64 v16; // rdi
  void (__fastcall *v17)(__int64, PNET_BUFFER_LIST, __int64); // rsi
  __int64 v18; // r14
  PNET_BUFFER_LIST v19; // rax
  int v20; // eax
  _NET_BUFFER_LIST **v21; // rbx
  _NET_BUFFER_LIST *v22; // rdx
  __int64 v23; // r15
  __int64 v24; // rbp
  _NET_BUFFER_LIST *v25; // rdx
  struct _VF_NDIS_DISPATCH_TABLE *v26; // rax
  __int64 ChildRefCount; // r8
  _NET_BUFFER_LIST *Scratch; // rbp
  _NET_BUFFER_LIST *v29; // rdx
  struct _VF_NDIS_DISPATCH_TABLE *v30; // rax
  __int64 v31; // r8
  _NET_BUFFER_LIST *v32; // rbx
  struct _VF_NDIS_DISPATCH_TABLE *v33; // rax
  __int64 v34; // r8
  _NET_BUFFER_LIST *v35; // rbx
  PNET_BUFFER_LIST j; // rbx
  unsigned __int64 v37; // r12
  __int64 v38; // rcx
  unsigned __int64 v39; // rdx
  unsigned __int64 v40; // r8
  PNET_BUFFER_LIST Alignment; // rbx
  char v42; // si
  unsigned int v43; // eax
  __int64 v44; // rcx
  unsigned __int64 v45; // rax
  int v46; // eax
  __int64 v47; // r9
  int v48; // ecx
  KSPIN_LOCK *v49; // rbx
  KIRQL v50; // al
  PNET_BUFFER_LIST *v51; // rdx
  KIRQL v52; // di
  _QWORD *v53; // rcx
  unsigned int Flags; // eax
  unsigned int v55; // eax
  _NET_BUFFER_LIST_CONTEXT *i; // rdi
  struct _NDIS_WDF_CX_DRIVER_BLOCK *CxBlockFromMiniport; // rax
  int Context; // [rsp+20h] [rbp-C8h]
  unsigned int Number; // [rsp+40h] [rbp-A8h]
  __int64 v60; // [rsp+48h] [rbp-A0h]
  unsigned __int64 LowLimit; // [rsp+50h] [rbp-98h] BYREF
  unsigned __int64 HighLimit; // [rsp+58h] [rbp-90h] BYREF
  _QWORD v63[3]; // [rsp+60h] [rbp-88h] BYREF
  _QWORD Parameter[5]; // [rsp+78h] [rbp-70h] BYREF
  ULONG v65; // [rsp+A0h] [rbp-48h]
  int v66; // [rsp+A4h] [rbp-44h]
  _UNKNOWN *retaddr; // [rsp+E8h] [rbp+0h] BYREF
  KIRQL v68; // [rsp+F0h] [rbp+8h]
  __int16 v69; // [rsp+108h] [rbp+20h]

  if ( (*((_DWORD *)MiniportAdapterHandle + 922) & 0x800) != 0 )
  {
    ndisNblVerifyTxCompletion(
      NetBufferList,
      SendCompleteFlags,
      (const struct _NDIS_OBJECT_HEADER *)MiniportAdapterHandle);
    Alignment = NetBufferList;
    if ( NetBufferList )
    {
      v42 = byte_140121F30;
      do
      {
        Alignment->Scratch = MmBadPointer;
        Flags = Alignment->Flags;
        Alignment->ChildRefCount = -892679478;
        if ( v42 )
        {
          v42 = 0;
          v55 = Flags & 0xFFF0FFFF;
        }
        else
        {
          v42 = 1;
          v55 = Flags | 0xF0000;
        }
        byte_140121F30 = v42;
        Alignment->Flags = v55;
        for ( i = Alignment->Context; i; i = i->Next )
        {
          memset(i->ContextData, 202, i->Offset);
        }
        Alignment = (PNET_BUFFER_LIST)Alignment->Link.Alignment;
      }
      while ( Alignment );
    }
  }
  if ( ndisNblContextVerifierMode && ndisNblContextVerifierMode != 3 )
  {
    switch ( *(_BYTE *)MiniportAdapterHandle )
    {
      case 5:
        v20 = *((_DWORD *)MiniportAdapterHandle + 14) >> 10;
        break;
      case 0x11:
        v20 = *((_DWORD *)MiniportAdapterHandle + 922) >> 12;
        break;
      case 0x12:
        v20 = *((_DWORD *)MiniportAdapterHandle + 56) >> 31;
        goto LABEL_54;
      default:
        goto LABEL_3;
    }
    LOBYTE(v20) = v20 & 1;
LABEL_54:
    if ( (_BYTE)v20 )
    {
      for ( j = NetBufferList; j; j = (PNET_BUFFER_LIST)j->Link.Alignment )
      {
        if ( *(NDIS_HANDLE *)&j->Context->ContextData[j->Context->Offset] != MiniportAdapterHandle )
        {
          NblContextVerifierBugcheckContextCorruption(
            (ULONG_PTR)j,
            (ULONG_PTR)NetBufferList,
            (unsigned __int8 *)MiniportAdapterHandle);
        }
        NdisFreeNetBufferListContext(j, 8u);
      }
    }
  }
LABEL_3:
  v7 = *((_QWORD *)MiniportAdapterHandle + 556);
  if ( v7 )
  {
    v8 = 0;
    for ( k = NetBufferList; k; ++v8 )
    {
      k = (PNET_BUFFER_LIST)k->Link.Alignment;
    }
    v10 = *((_DWORD *)MiniportAdapterHandle + 30);
    v11 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)v7);
    *(_DWORD *)(v7 + 520) -= v8;
    v12 = v11;
    if ( (v10 & 0x80u) != 0
      && !*(_DWORD *)(v7 + 512)
      && !*(_DWORD *)(v7 + 516)
      && !*(_DWORD *)(v7 + 528)
      && !*(_DWORD *)(v7 + 532)
      && !*(_DWORD *)(v7 + 520)
      && !*(_DWORD *)(v7 + 524)
      && !*(_DWORD *)(v7 + 576)
      && !*(_DWORD *)(v7 + 508) )
    {
      CxBlockFromMiniport = NdisWdfGetCxBlockFromMiniport((struct _NDIS_MINIPORT_BLOCK *)MiniportAdapterHandle);
      CxBlockFromMiniport->Chars.EvtCxPowerDereference((void *)*((_QWORD *)MiniportAdapterHandle + 3));
    }
    KeReleaseSpinLock((PKSPIN_LOCK)v7, v12);
  }
  Status = NetBufferList->Status;
  if ( Status && byte_140122870 && (*((_DWORD *)MiniportAdapterHandle + 1468) & 2) != 0 )
  {
    v46 = NdisStatusToDropReason(Status);
    PktMonClientNblDrop(
      (_PKTMON_COMPONENT_CONTEXT *)((char *)MiniportAdapterHandle + 5816),
      NetBufferList,
      *((_DWORD *)MiniportAdapterHandle + 1467),
      v47,
      Context,
      2,
      v46,
      -536866803);
  }
  v14 = 0LL;
  Number = -1;
  LOWORD(v15) = 0;
  v60 = 0LL;
  v69 = 0;
  if ( *((_DWORD *)MiniportAdapterHandle + 12) || *((_DWORD *)MiniportAdapterHandle + 20) )
  {
    v14 = *((_QWORD *)MiniportAdapterHandle + 5);
    v15 = *((_DWORD *)MiniportAdapterHandle + 20);
    v69 = v15;
    v60 = v14;
    if ( !v14 )
    {
      v14 = *((_QWORD *)MiniportAdapterHandle + 5);
      v60 = v14;
    }
  }
  v68 = 2;
  if ( *(_DWORD *)ndisNblTrackerMode )
  {
    ndisNblTrackerTransferOwnershipInternal(
      NetBufferList,
      *((_QWORD *)MiniportAdapterHandle + 510),
      *((_QWORD *)MiniportAdapterHandle + 323),
      0x93u,
      SendCompleteFlags & 1);
  }
  if ( byte_140122870 )
  {
    v19 = NetBufferList;
    do
    {
      v19->NetBufferListInfo[13] = 0LL;
      v19 = (PNET_BUFFER_LIST)v19->Link.Alignment;
    }
    while ( v19 );
  }
  if ( (v15 & 0x100) != 0 )
  {
    if ( (SendCompleteFlags & 1) == 0 )
    {
      v68 = KfRaiseIrql(2u);
    }
    Number = KeGetPcr()->Prcb.Number;
    *(_QWORD *)(ndisPcwOffsetToPerCpuData + v14 + ndisPcwPerCpuDataStride * Number + 368) = __rdtsc();
  }
  v16 = *((_QWORD *)MiniportAdapterHandle + 324);
  v17 = (void (__fastcall *)(__int64, PNET_BUFFER_LIST, __int64))*((_QWORD *)MiniportAdapterHandle + 327);
  v18 = *((_QWORD *)MiniportAdapterHandle + 322);
  if ( *(_BYTE *)v16 == 17 )
  {
    goto LABEL_19;
  }
  if ( (SendCompleteFlags & 1) != 0 || KeGetCurrentIrql() == 2 )
  {
    LODWORD(v3) = KeGetPcr()->Prcb.Number;
    v21 = (_NET_BUFFER_LIST **)v63;
    v63[2] = 0LL;
    v63[0] = NetBufferList;
    v63[1] = NetBufferList;
    NetBufferList->Scratch = 0LL;
    NetBufferList->ChildRefCount = SendCompleteFlags;
    while ( *(_BYTE *)v16 == 5 )
    {
      v22 = *v21;
      if ( !*v21 )
      {
        break;
      }
      v23 = v16;
      v24 = *(_QWORD *)(v16 + 424) + 96 * v3;
      if ( *(_BYTE *)(v24 + 40) )
      {
        *v21 = 0LL;
        do
        {
          v26 = ndisVerifierNdisDispatch;
          ChildRefCount = (unsigned int)v22->ChildRefCount;
          Scratch = (_NET_BUFFER_LIST *)v22->Scratch;
          v22->ChildRefCount = 0;
          if ( v26 && *(_BYTE *)v16 == 5 && *(_QWORD *)(v16 + 776) )
          {
            (*((void (__fastcall **)(__int64, _NET_BUFFER_LIST *, _QWORD))v26 + 13))(v18, v22, 0LL);
          }
          else
          {
            v17(v18, v22, ChildRefCount);
          }
          v22 = Scratch;
        }
        while ( Scratch );
        break;
      }
      *(_BYTE *)(v24 + 40) = 1;
      v25 = *v21;
      *v21 = 0LL;
      if ( v25 )
      {
        do
        {
          v33 = ndisVerifierNdisDispatch;
          v34 = (unsigned int)v25->ChildRefCount;
          v35 = (_NET_BUFFER_LIST *)v25->Scratch;
          v25->ChildRefCount = 0;
          if ( v33 && *(_BYTE *)v16 == 5 && *(_QWORD *)(v16 + 776) )
          {
            (*((void (__fastcall **)(__int64, _NET_BUFFER_LIST *, _QWORD))v33 + 13))(v18, v25, 0LL);
          }
          else
          {
            v17(v18, v25, v34);
          }
          v25 = v35;
        }
        while ( v35 );
      }
      *(_BYTE *)(v24 + 40) = 0;
      v21 = (_NET_BUFFER_LIST **)(v24 + 24);
      v16 = *(_QWORD *)(v16 + 488);
      v17 = *(void (__fastcall **)(__int64, PNET_BUFFER_LIST, __int64))(v23 + 464);
      v18 = *(_QWORD *)(v23 + 472);
    }
    v29 = *v21;
    if ( *v21 )
    {
      *v21 = 0LL;
      do
      {
        v30 = ndisVerifierNdisDispatch;
        v31 = (unsigned int)v29->ChildRefCount;
        v32 = (_NET_BUFFER_LIST *)v29->Scratch;
        v29->ChildRefCount = 0;
        if ( v30 && *(_BYTE *)v16 == 5 && *(_QWORD *)(v16 + 776) )
        {
          (*((void (__fastcall **)(__int64, _NET_BUFFER_LIST *, _QWORD))v30 + 13))(v18, v29, 0LL);
        }
        else
        {
          v17(v18, v29, v31);
        }
        v29 = v32;
      }
      while ( v32 );
    }
  }
  else
  {
    if ( *(_BYTE *)MiniportAdapterHandle != 5 )
    {
LABEL_19:
      v17(v18, NetBufferList, SendCompleteFlags);
      goto LABEL_20;
    }
    v37 = (unsigned int)Size;
    v38 = KeGetPcr()->Prcb.Number << 12;
    v39 = *(_QWORD *)(v38 + qword_1401220C0);
    LowLimit = v39;
    v40 = *(_QWORD *)(v38 + qword_1401220B8);
    HighLimit = v40;
    if ( v39 > (unsigned __int64)&retaddr || (unsigned __int64)&retaddr >= v40 )
    {
      IoGetStackLimits(&LowLimit, &HighLimit);
      v39 = LowLimit;
    }
    if ( (unsigned __int64)&retaddr - v39 < v37 )
    {
      v48 = 24576;
      v66 = 0;
      Parameter[0] = v16;
      Parameter[1] = v18;
      Parameter[2] = v17;
      Parameter[3] = NetBufferList;
      Parameter[4] = 0LL;
      v65 = SendCompleteFlags;
      if ( (unsigned int)Size > 0x6000 )
      {
        v48 = Size;
      }
      if ( KeExpandKernelStackAndCalloutEx(
             (PEXPAND_STACK_CALLOUT)ndisDataPathExpandStackCallback<1,void (void *,_NET_BUFFER_LIST *,unsigned long)>,
             Parameter,
             v48,
             0,
             0LL) < 0 )
      {
        if ( *(_DWORD *)ndisNblTrackerMode )
        {
          ndisNblTrackerTransferOwnershipInternal(
            NetBufferList,
            *((_QWORD *)MiniportAdapterHandle + 81),
            0xA0uLL,
            1u,
            0);
        }
        v49 = (KSPIN_LOCK *)((char *)MiniportAdapterHandle + 144);
        v50 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)MiniportAdapterHandle + 18);
        v51 = (PNET_BUFFER_LIST *)((char *)MiniportAdapterHandle + 272);
        *((_QWORD *)MiniportAdapterHandle + 19) = KeGetCurrentThread();
        v52 = v50;
        v53 = (_QWORD *)*((_QWORD *)MiniportAdapterHandle + 34);
        if ( v53 )
        {
          do
          {
            v51 = (PNET_BUFFER_LIST *)v53;
            v53 = (_QWORD *)*v53;
          }
          while ( v53 );
          v49 = (KSPIN_LOCK *)((char *)MiniportAdapterHandle + 144);
        }
        *v51 = NetBufferList;
        ndisQueueStackExpansionFallbackWorkItem((struct _NDIS_FILTER_BLOCK *)MiniportAdapterHandle);
        *((_QWORD *)MiniportAdapterHandle + 19) = 0LL;
        KeReleaseSpinLock(v49, v52);
      }
    }
    else
    {
      if ( !ndisVerifierNdisDispatch || *(_BYTE *)v16 != 5 || !*(_QWORD *)(v16 + 776) )
      {
        goto LABEL_19;
      }
      (*((void (__fastcall **)(__int64, PNET_BUFFER_LIST, _QWORD))ndisVerifierNdisDispatch + 13))(
        v18,
        NetBufferList,
        0LL);
    }
  }
LABEL_20:
  if ( (v69 & 0x100) != 0 )
  {
    v43 = Number;
    if ( Number == -1 )
    {
      v43 = KeGetPcr()->Prcb.Number;
    }
    v44 = v60 + ndisPcwPerCpuDataStride * v43 + ndisPcwOffsetToPerCpuData;
    v45 = __rdtsc();
    *(_QWORD *)(v44 + 168) += (((unsigned __int64)HIDWORD(v45) << 32) | (unsigned int)v45) - *(_QWORD *)(v44 + 368);
    *(_QWORD *)(v44 + 368) = 0LL;
    if ( v68 != 2 )
    {
      KeLowerIrql(v68);
    }
  }
}
