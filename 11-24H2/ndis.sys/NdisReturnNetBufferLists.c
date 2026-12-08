/*
 * XREFs of NdisReturnNetBufferLists
 * Callers:
 *     <none>
 * Callees:
 *     ?ndisNblTrackerTransferOwnershipInternal@@YAXPEAU_NET_BUFFER_LIST@@PEAUNDIS_NBL_TRACKER_HANDLE__@@1W4_NDIS_NBL_TRACKER_OWNERSHIP_EVENT@@K@Z
 *     ?ndisNblVerifyRxCompletion@@YAXPEBU_NET_BUFFER_LIST@@KPEBU_NDIS_OBJECT_HEADER@@@Z
 *     ?ndisQueueStackExpansionFallbackWorkItem@@YAXPEAU_NDIS_FILTER_BLOCK@@@Z
 *     _guard_dispatch_icall
 *     memset
 *     NblContextVerifierBugcheckContextCorruption
 *     NdisFreeNetBufferList
 *     NdisFreeNetBufferListContext
 */

void __stdcall NdisReturnNetBufferLists(
        NDIS_HANDLE NdisBindingHandle,
        PNET_BUFFER_LIST NetBufferLists,
        ULONG ReturnFlags)
{
  unsigned __int64 v3; // rsi
  signed __int64 v5; // r12
  KIRQL v6; // r9
  unsigned int Number; // r14d
  NDIS_HANDLE v8; // r15
  int v9; // ebx
  int v10; // ebp
  _SLIST_HEADER *v11; // rax
  unsigned int v12; // r8d
  __int64 v13; // rdx
  bool v14; // zf
  PNET_BUFFER_LIST v15; // rcx
  _NET_BUFFER_LIST *v16; // rdi
  _SLIST_HEADER *v17; // r14
  unsigned __int64 v18; // r15
  _NET_BUFFER_LIST *v19; // rbx
  ULONG v20; // eax
  void (__fastcall *v21)(__int64, __int64, __int64); // rbp
  __int64 v22; // r14
  __int64 v23; // rsi
  unsigned __int64 v24; // r15
  unsigned __int64 v25; // rdi
  __int64 v26; // rcx
  unsigned __int64 v27; // rdx
  unsigned __int64 v28; // r8
  _NET_BUFFER *v29; // rax
  _NPAGED_LOOKASIDE_LIST *v30; // rsi
  _MDL *CurrentMdl; // rbp
  int v32; // ecx
  KIRQL v33; // al
  signed __int64 *v34; // r8
  KIRQL v35; // bl
  signed __int64 *k; // rcx
  unsigned int v37; // eax
  __int64 v38; // rcx
  unsigned __int64 v39; // rax
  __int64 *v40; // rbx
  __int64 v41; // rdx
  __int64 v42; // r15
  __int64 v43; // rdi
  __int64 v44; // rdx
  struct _VF_NDIS_DISPATCH_TABLE *v45; // rax
  __int64 v46; // r8
  __int64 v47; // rbx
  struct _VF_NDIS_DISPATCH_TABLE *v48; // rax
  __int64 v49; // r8
  __int64 v50; // rdi
  __int64 v51; // rdx
  struct _VF_NDIS_DISPATCH_TABLE *v52; // rax
  __int64 v53; // r8
  __int64 v54; // rbx
  int v55; // eax
  PNET_BUFFER_LIST Alignment; // rdi
  _NET_BUFFER_LIST *j; // rdi
  unsigned int v58; // eax
  __int64 v59; // rcx
  _SLIST_HEADER *v60; // rax
  __int64 v61; // rdx
  char v62; // bp
  unsigned int Flags; // eax
  unsigned int v64; // eax
  _NET_BUFFER_LIST_CONTEXT *i; // rsi
  KIRQL v66; // [rsp+30h] [rbp-B8h]
  int v67; // [rsp+34h] [rbp-B4h]
  int v68; // [rsp+38h] [rbp-B0h]
  char v69; // [rsp+3Ch] [rbp-ACh]
  unsigned int v70; // [rsp+40h] [rbp-A8h]
  __int64 v71; // [rsp+48h] [rbp-A0h]
  unsigned __int64 LowLimit; // [rsp+50h] [rbp-98h] BYREF
  unsigned __int64 HighLimit; // [rsp+58h] [rbp-90h] BYREF
  __int64 v74; // [rsp+60h] [rbp-88h]
  _QWORD Parameter[5]; // [rsp+68h] [rbp-80h] BYREF
  ULONG v76; // [rsp+90h] [rbp-58h]
  int v77; // [rsp+94h] [rbp-54h]
  _QWORD v78[10]; // [rsp+98h] [rbp-50h] BYREF
  _UNKNOWN *retaddr; // [rsp+E8h] [rbp+0h] BYREF
  PNET_BUFFER_LIST v81; // [rsp+F8h] [rbp+10h]
  KIRQL v82; // [rsp+108h] [rbp+20h]

  v81 = NetBufferLists;
  v3 = *((_QWORD *)NdisBindingHandle + 2);
  LowLimit = v3;
  v5 = (signed __int64)NetBufferLists;
  v71 = 0LL;
  v6 = 2;
  v69 = 0;
  Number = -1;
  v66 = 2;
  v8 = NdisBindingHandle;
  v67 = -1;
  v9 = 0;
  LOBYTE(v10) = 0;
  if ( *(_DWORD *)(v3 + 48) || *(_DWORD *)(v3 + 80) )
  {
    v9 = *(_DWORD *)(v3 + 48);
    v10 = *(_DWORD *)(v3 + 80);
    v69 = v10;
    v71 = *(_QWORD *)(v3 + 40);
    if ( !v71 )
    {
      v71 = *(_QWORD *)(v3 + 40);
    }
  }
  if ( (*((_DWORD *)NdisBindingHandle + 56) & 1) != 0 )
  {
    ndisNblVerifyRxCompletion(NetBufferLists, ReturnFlags, (const struct _NDIS_OBJECT_HEADER *)NdisBindingHandle);
    Alignment = (PNET_BUFFER_LIST)v5;
    if ( v5 )
    {
      v62 = byte_140121F30;
      do
      {
        Flags = Alignment->Flags;
        Alignment->Scratch = MmBadPointer;
        Alignment->ChildRefCount = -892679478;
        if ( v62 )
        {
          v62 = 0;
          v64 = Flags & 0xFFF0FFFF;
        }
        else
        {
          v62 = 1;
          v64 = Flags | 0xF0000;
        }
        byte_140121F30 = v62;
        Alignment->Flags = v64;
        for ( i = Alignment->Context; i; i = i->Next )
        {
          memset(i->ContextData, 202, i->Offset);
        }
        Alignment = (PNET_BUFFER_LIST)Alignment->Link.Alignment;
      }
      while ( Alignment );
      v3 = LowLimit;
      LOBYTE(v10) = v69;
    }
    v6 = 2;
  }
  if ( ndisNblContextVerifierMode && ndisNblContextVerifierMode != 3 )
  {
    switch ( *(_BYTE *)v8 )
    {
      case 5:
        v55 = *((_DWORD *)v8 + 14) >> 10;
        break;
      case 0x11:
        v55 = *((_DWORD *)v8 + 922) >> 12;
        break;
      case 0x12:
        v55 = *((_DWORD *)v8 + 56) >> 31;
        goto LABEL_110;
      default:
        goto LABEL_5;
    }
    LOBYTE(v55) = v55 & 1;
LABEL_110:
    if ( (_BYTE)v55 )
    {
      for ( j = (_NET_BUFFER_LIST *)v5; j; j = (_NET_BUFFER_LIST *)j->Link.Alignment )
      {
        if ( *(NDIS_HANDLE *)&j->Context->ContextData[j->Context->Offset] != v8 )
        {
          NblContextVerifierBugcheckContextCorruption((ULONG_PTR)j, v5, (unsigned __int8 *)v8);
        }
        NdisFreeNetBufferListContext(j, 8u);
      }
      v6 = 2;
    }
  }
LABEL_5:
  if ( (v9 & 0x180028) != 0 || (v10 & 0x10) != 0 )
  {
    if ( (ReturnFlags & 1) == 0 )
    {
      v6 = KfRaiseIrql(2u);
      v66 = v6;
    }
    if ( (v9 & 8) != 0 )
    {
      Number = KeGetPcr()->Prcb.Number;
      v67 = Number;
      ++*(_QWORD *)(ndisPcwOffsetToPerCpuData + v71 + ndisPcwPerCpuDataStride * Number + 24);
    }
    if ( !v6 && (v9 & 0x80000) != 0 )
    {
      if ( Number == -1 )
      {
        Number = KeGetPcr()->Prcb.Number;
        v67 = Number;
      }
      ++*(_QWORD *)(ndisPcwOffsetToPerCpuData + v71 + ndisPcwPerCpuDataStride * Number + 216);
    }
    if ( (v9 & 0x100020) != 0 )
    {
      v11 = (_SLIST_HEADER *)v5;
      v12 = 0;
      if ( v5 )
      {
        do
        {
          v11 = (_SLIST_HEADER *)v11->Alignment;
          ++v12;
        }
        while ( v11 );
      }
      if ( (v9 & 0x20) != 0 )
      {
        if ( Number == -1 )
        {
          Number = KeGetPcr()->Prcb.Number;
          v67 = Number;
        }
        v13 = v71 + ndisPcwPerCpuDataStride * Number + ndisPcwOffsetToPerCpuData;
        *(_QWORD *)(v13 + 40) += v12;
      }
      if ( !v6 && (v9 & 0x100000) != 0 )
      {
        if ( Number == -1 )
        {
          Number = KeGetPcr()->Prcb.Number;
          v67 = Number;
        }
        v61 = v71 + ndisPcwPerCpuDataStride * Number + ndisPcwOffsetToPerCpuData;
        *(_QWORD *)(v61 + 224) += v12;
      }
    }
    if ( (v10 & 0x10) != 0 )
    {
      if ( Number == -1 )
      {
        Number = KeGetPcr()->Prcb.Number;
        v67 = Number;
      }
      *(_QWORD *)(ndisPcwOffsetToPerCpuData + v71 + ndisPcwPerCpuDataStride * Number + 336) = __rdtsc();
    }
    else if ( v6 != 2 )
    {
      KeLowerIrql(v6);
    }
  }
  v14 = *(_DWORD *)(v3 + 48) == 0;
  v70 = -1;
  v82 = 2;
  v74 = 0LL;
  LOBYTE(v68) = 0;
  if ( !v14 || *(_DWORD *)(v3 + 80) )
  {
    v68 = *(_DWORD *)(v3 + 80);
    v74 = *(_QWORD *)(v3 + 40);
    if ( !v74 )
    {
      v74 = *(_QWORD *)(v3 + 40);
    }
  }
  v15 = (PNET_BUFFER_LIST)v5;
  if ( v5 )
  {
    do
    {
      v15->Flags = v15->Flags & 0xFFFFFFF4 | 8;
      v15 = (PNET_BUFFER_LIST)v15->Link.Alignment;
    }
    while ( v15 );
  }
  if ( Microsoft_Windows_Networking_CorrelationEnabled || byte_140122870 )
  {
    v60 = (_SLIST_HEADER *)v5;
    if ( v5 )
    {
      if ( byte_140122870 )
      {
        do
        {
          v60[15].Region = 0LL;
          v60 = (_SLIST_HEADER *)v60->Alignment;
        }
        while ( v60 );
      }
      else
      {
        do
        {
          v60[15].Region |= 0x8000000000000000uLL;
          v60 = (_SLIST_HEADER *)v60->Alignment;
        }
        while ( v60 );
      }
    }
  }
  if ( *(_DWORD *)(v3 + 3224) )
  {
    v16 = 0LL;
    v17 = 0LL;
    if ( v5 )
    {
      v18 = LowLimit;
      do
      {
        v19 = *(_NET_BUFFER_LIST **)v5;
        *(_QWORD *)v5 = 0LL;
        if ( *(NDIS_HANDLE *)(v5 + 32) == PoolHandle )
        {
          _InterlockedDecrement((volatile signed __int32 *)(v18 + 3224));
          v29 = *(_NET_BUFFER **)(v5 + 8);
          v30 = *(_NPAGED_LOOKASIDE_LIST **)(v5 + 104);
          CurrentMdl = v29->CurrentMdl;
          if ( (CurrentMdl->MdlFlags & 0x20) != 0 )
          {
            MmUnmapLockedPages(CurrentMdl->MappedSystemVa, v29->CurrentMdl);
          }
          if ( v30 )
          {
            ExFreeToNPagedLookasideList(v30, CurrentMdl);
          }
          else
          {
            ExFreePoolWithTag(CurrentMdl, 0);
          }
          NdisFreeNetBufferList((PNET_BUFFER_LIST)v5);
        }
        else
        {
          if ( v16 )
          {
            v17->Alignment = v5;
          }
          else
          {
            v16 = (_NET_BUFFER_LIST *)v5;
          }
          v17 = (_SLIST_HEADER *)v5;
        }
        v5 = (signed __int64)v19;
      }
      while ( v19 );
      v8 = NdisBindingHandle;
      v3 = LowLimit;
    }
    v5 = (signed __int64)v16;
    v81 = v16;
  }
  if ( v5 )
  {
    if ( *(_DWORD *)ndisNblTrackerMode )
    {
      ndisNblTrackerTransferOwnershipInternal(
        (struct _NET_BUFFER_LIST *)v5,
        *((_QWORD *)v8 + 73),
        *(_QWORD *)(v3 + 2536),
        0x87u,
        ReturnFlags & 1);
    }
    v20 = ReturnFlags & 1;
    if ( (v68 & 0x20) != 0 )
    {
      if ( (ReturnFlags & 1) == 0 )
      {
        v82 = KfRaiseIrql(2u);
      }
      v70 = KeGetPcr()->Prcb.Number;
      *(_QWORD *)(ndisPcwOffsetToPerCpuData + ndisPcwPerCpuDataStride * v70 + v74 + 344) = __rdtsc();
      v20 = ReturnFlags & 1;
    }
    v21 = *(void (__fastcall **)(__int64, __int64, __int64))(v3 + 2640);
    v22 = *(_QWORD *)(v3 + 2528);
    v23 = *(_QWORD *)(v3 + 2544);
    if ( *(_BYTE *)v23 == 17 )
    {
      goto LABEL_50;
    }
    if ( v20 || KeGetCurrentIrql() == 2 )
    {
      LODWORD(v5) = KeGetPcr()->Prcb.Number;
      v40 = v78;
      v78[2] = 0LL;
      v78[0] = v81;
      v78[1] = v81;
      v81->ChildRefCount = ReturnFlags;
      v81->Scratch = 0LL;
      while ( *(_BYTE *)v23 == 5 )
      {
        v41 = *v40;
        if ( !*v40 )
        {
          break;
        }
        v42 = v23;
        v43 = *(_QWORD *)(v23 + 424) + 96 * v5;
        if ( *(_BYTE *)(v43 + 88) )
        {
          *v40 = 0LL;
          do
          {
            v48 = ndisVerifierNdisDispatch;
            v49 = *(unsigned int *)(v41 + 132);
            v50 = *(_QWORD *)(v41 + 112);
            *(_DWORD *)(v41 + 132) = 0;
            if ( v48 && *(_BYTE *)v23 == 5 && *(_QWORD *)(v23 + 776) )
            {
              (*((void (__fastcall **)(__int64, __int64, __int64))v48 + 17))(v22, v41, v49);
            }
            else
            {
              v21(v22, v41, v49);
            }
            v41 = v50;
          }
          while ( v50 );
          break;
        }
        *(_BYTE *)(v43 + 88) = 1;
        v44 = *v40;
        *v40 = 0LL;
        if ( v44 )
        {
          do
          {
            v45 = ndisVerifierNdisDispatch;
            v46 = *(unsigned int *)(v44 + 132);
            v47 = *(_QWORD *)(v44 + 112);
            *(_DWORD *)(v44 + 132) = 0;
            if ( v45 && *(_BYTE *)v23 == 5 && *(_QWORD *)(v23 + 776) )
            {
              (*((void (__fastcall **)(__int64, __int64, __int64))v45 + 17))(v22, v44, v46);
            }
            else
            {
              v21(v22, v44, v46);
            }
            v44 = v47;
          }
          while ( v47 );
        }
        *(_BYTE *)(v43 + 88) = 0;
        v40 = (__int64 *)(v43 + 72);
        v23 = *(_QWORD *)(v23 + 552);
        v21 = *(void (__fastcall **)(__int64, __int64, __int64))(v42 + 528);
        v22 = *(_QWORD *)(v42 + 536);
      }
      v51 = *v40;
      if ( *v40 )
      {
        *v40 = 0LL;
        do
        {
          v52 = ndisVerifierNdisDispatch;
          v53 = *(unsigned int *)(v51 + 132);
          v54 = *(_QWORD *)(v51 + 112);
          *(_DWORD *)(v51 + 132) = 0;
          if ( v52 && *(_BYTE *)v23 == 5 && *(_QWORD *)(v23 + 776) )
          {
            (*((void (__fastcall **)(__int64, __int64, __int64))v52 + 17))(v22, v51, v53);
          }
          else
          {
            v21(v22, v51, v53);
          }
          v51 = v54;
        }
        while ( v54 );
      }
      goto LABEL_65;
    }
    v24 = LowLimit;
    if ( *(_BYTE *)LowLimit != 5 )
    {
      goto LABEL_50;
    }
    v25 = (unsigned int)Size;
    v26 = KeGetPcr()->Prcb.Number << 12;
    v27 = *(_QWORD *)(v26 + qword_1401220C0);
    LowLimit = v27;
    v28 = *(_QWORD *)(v26 + qword_1401220B8);
    HighLimit = v28;
    if ( v27 > (unsigned __int64)&retaddr || (unsigned __int64)&retaddr >= v28 )
    {
      IoGetStackLimits(&LowLimit, &HighLimit);
      v27 = LowLimit;
    }
    if ( (unsigned __int64)&retaddr - v27 < v25 )
    {
      v32 = 24576;
      v77 = 0;
      Parameter[0] = v23;
      Parameter[1] = v22;
      Parameter[2] = v21;
      Parameter[3] = v5;
      Parameter[4] = 0LL;
      v76 = ReturnFlags;
      if ( (unsigned int)Size > 0x6000 )
      {
        v32 = Size;
      }
      if ( KeExpandKernelStackAndCalloutEx(
             (PEXPAND_STACK_CALLOUT)ndisDataPathExpandStackCallback<3,void (void *,_NET_BUFFER_LIST *,unsigned long)>,
             Parameter,
             v32,
             0,
             0LL) < 0 )
      {
        if ( *(_DWORD *)ndisNblTrackerMode )
        {
          ndisNblTrackerTransferOwnershipInternal((struct _NET_BUFFER_LIST *)v5, *(_QWORD *)(v24 + 648), 0xA0uLL, 1u, 0);
        }
        v33 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(v24 + 144));
        v34 = (signed __int64 *)(v24 + 280);
        *(_QWORD *)(v24 + 152) = KeGetCurrentThread();
        v35 = v33;
        for ( k = *(signed __int64 **)(v24 + 280); k; k = (signed __int64 *)*k )
        {
          v34 = k;
        }
        *v34 = v5;
        ndisQueueStackExpansionFallbackWorkItem((struct _NDIS_FILTER_BLOCK *)v24);
        *(_QWORD *)(v24 + 152) = 0LL;
        KeReleaseSpinLock((PKSPIN_LOCK)(v24 + 144), v35);
      }
      goto LABEL_65;
    }
    if ( ndisVerifierNdisDispatch && *(_BYTE *)v23 == 5 && *(_QWORD *)(v23 + 776) )
    {
      (*((void (__fastcall **)(__int64, signed __int64, _QWORD))ndisVerifierNdisDispatch + 17))(v22, v5, ReturnFlags);
    }
    else
    {
LABEL_50:
      v21(v22, v5, ReturnFlags);
    }
LABEL_65:
    if ( (v68 & 0x20) != 0 )
    {
      v37 = v70;
      if ( v70 == -1 )
      {
        v37 = KeGetPcr()->Prcb.Number;
      }
      v38 = v74 + ndisPcwPerCpuDataStride * v37 + ndisPcwOffsetToPerCpuData;
      v39 = __rdtsc();
      *(_QWORD *)(v38 + 144) += (((unsigned __int64)HIDWORD(v39) << 32) | (unsigned int)v39) - *(_QWORD *)(v38 + 344);
      *(_QWORD *)(v38 + 344) = 0LL;
      if ( v82 != 2 )
      {
        KeLowerIrql(v82);
      }
    }
  }
  if ( (v69 & 0x10) != 0 )
  {
    v58 = v67;
    if ( v67 == -1 )
    {
      v58 = KeGetPcr()->Prcb.Number;
    }
    v59 = v71 + ndisPcwPerCpuDataStride * v58 + ndisPcwOffsetToPerCpuData;
    *(_QWORD *)(v59 + 136) += __rdtsc() - *(_QWORD *)(v59 + 336);
    *(_QWORD *)(v59 + 336) = 0LL;
    if ( v66 != 2 )
    {
      KeLowerIrql(v66);
    }
  }
}
