/*
 * XREFs of ?ndisReturnNetBufferListsInternal@@YAXPEAXPEAU_NET_BUFFER_LIST@@KPEAU_NDIS_OPEN_BLOCK@@@Z
 * Callers:
 *     ?ndisFilterIndicateReceiveNetBufferLists@@YAXPEAXPEAU_NET_BUFFER_LIST@@KKK@Z
 *     ?ndisInvokeNextReceiveHandler@@YAXPEAU_NET_BUFFER_LIST@@KKKPEAU_NDIS_OBJECT_HEADER@@PEAXP6AX20KKK@Z@Z
 *     ?ndisMCoIndicateReceiveNetBufferListsToNetBufferLists@@YAXPEAXPEAU_NET_BUFFER_LIST@@KK@Z
 *     ?ndisMDispatchReceiveNetBufferLists@@YAXPEAXPEAU_NET_BUFFER_LIST@@KKK@Z
 *     ?ndisMDispatchReceiveNetBufferListsWithLock@@YAXPEAXPEAU_NET_BUFFER_LIST@@KKK@Z
 *     ?ndisMIndicateReceiveNblsWithThrottling@@YAXPEAXPEAU_NET_BUFFER_LIST@@KKK@Z
 *     ?ndisSynchReturnPacketsForTranslation@@YAXPEAXPEAU_NDIS_PACKET@@@Z
 *     ndisDoPeriodicReceivesIndication
 *     ndisEmptyPeriodicReceivesQueue
 *     NdisFIndicateReceiveNetBufferLists
 *     NdisMIndicateReceiveNetBufferLists
 *     ndisReturnPacketToNetBufferList
 * Callees:
 *     ?ndisNblTrackerTransferOwnershipInternal@@YAXPEAU_NET_BUFFER_LIST@@PEAUNDIS_NBL_TRACKER_HANDLE__@@1W4_NDIS_NBL_TRACKER_OWNERSHIP_EVENT@@K@Z
 *     ?ndisQueueStackExpansionFallbackWorkItem@@YAXPEAU_NDIS_FILTER_BLOCK@@@Z
 *     _guard_dispatch_icall
 *     NdisFreeNetBufferList
 */

void __fastcall ndisReturnNetBufferListsInternal(
        char *a1,
        struct _NET_BUFFER_LIST *a2,
        unsigned int a3,
        struct _NDIS_OPEN_BLOCK *a4)
{
  char *v4; // r14
  struct _NET_BUFFER_LIST *v5; // r12
  unsigned __int64 NblTracker; // rdx
  struct _NDIS_OPEN_BLOCK *v7; // r15
  struct _NET_BUFFER_LIST *i; // rcx
  struct _NET_BUFFER_LIST *v10; // rdi
  _SLIST_HEADER *v11; // r14
  struct _NET_BUFFER_LIST *v12; // rbx
  int v13; // ebx
  int v14; // edi
  char v15; // r15
  int v16; // eax
  __int64 v17; // rdi
  void (__fastcall *v18)(__int64, __int64, __int64); // rsi
  __int64 v19; // rbp
  unsigned __int64 v20; // r14
  __int64 v21; // rcx
  unsigned __int64 v22; // rdx
  unsigned __int64 v23; // r8
  unsigned int v24; // eax
  __int64 v25; // rcx
  unsigned __int64 v26; // rax
  _NET_BUFFER *FirstNetBuffer; // rax
  _NPAGED_LOOKASIDE_LIST *v28; // rsi
  _MDL *CurrentMdl; // rbp
  __int64 *v30; // rbx
  __int64 v31; // rdx
  __int64 v32; // r15
  __int64 v33; // r14
  __int64 v34; // rdx
  struct _VF_NDIS_DISPATCH_TABLE *v35; // rax
  __int64 v36; // r8
  __int64 v37; // rbx
  struct _VF_NDIS_DISPATCH_TABLE *v38; // rax
  __int64 v39; // r8
  __int64 v40; // r14
  __int64 v41; // rdx
  struct _VF_NDIS_DISPATCH_TABLE *v42; // rax
  __int64 v43; // r8
  __int64 v44; // rbx
  int v45; // ecx
  KSPIN_LOCK *v46; // rbx
  KIRQL v47; // al
  _QWORD *v48; // rdx
  KIRQL v49; // si
  _QWORD *v50; // rcx
  _SLIST_HEADER *Alignment; // rax
  KIRQL v52; // [rsp+30h] [rbp-A8h]
  int v53; // [rsp+34h] [rbp-A4h]
  unsigned int Number; // [rsp+38h] [rbp-A0h]
  __int64 v55; // [rsp+40h] [rbp-98h]
  unsigned __int64 LowLimit; // [rsp+48h] [rbp-90h] BYREF
  unsigned __int64 HighLimit; // [rsp+50h] [rbp-88h] BYREF
  _QWORD Parameter[5]; // [rsp+58h] [rbp-80h] BYREF
  unsigned int v59; // [rsp+80h] [rbp-58h]
  int v60; // [rsp+84h] [rbp-54h]
  _QWORD v61[3]; // [rsp+88h] [rbp-50h] BYREF
  _UNKNOWN *retaddr; // [rsp+D8h] [rbp+0h] BYREF
  struct _NET_BUFFER_LIST *v64; // [rsp+E8h] [rbp+10h]

  v64 = a2;
  v4 = a1;
  v52 = 2;
  v5 = a2;
  NblTracker = 0LL;
  Number = -1;
  v7 = a4;
  v55 = 0LL;
  LOBYTE(v53) = 0;
  if ( *((_DWORD *)a1 + 12) || *((_DWORD *)a1 + 20) )
  {
    v53 = *((_DWORD *)a1 + 20);
    v55 = *((_QWORD *)a1 + 5);
    if ( !v55 )
    {
      v55 = *((_QWORD *)a1 + 5);
    }
  }
  for ( i = v5; i; i = (struct _NET_BUFFER_LIST *)i->Link.Alignment )
  {
    i->Flags = i->Flags & 0xFFFFFFF4 | 8;
  }
  if ( Microsoft_Windows_Networking_CorrelationEnabled || byte_140122870 )
  {
    Alignment = (_SLIST_HEADER *)v5;
    if ( v5 )
    {
      if ( byte_140122870 )
      {
        do
        {
          Alignment[15].Region = 0LL;
          Alignment = (_SLIST_HEADER *)Alignment->Alignment;
        }
        while ( Alignment );
      }
      else
      {
        do
        {
          Alignment[15].Region |= 0x8000000000000000uLL;
          Alignment = (_SLIST_HEADER *)Alignment->Alignment;
        }
        while ( Alignment );
      }
    }
  }
  if ( *((_DWORD *)v4 + 806) )
  {
    v10 = 0LL;
    v11 = 0LL;
    if ( v5 )
    {
      do
      {
        v12 = (struct _NET_BUFFER_LIST *)v5->Link.Alignment;
        v5->Link.Alignment = 0LL;
        if ( v5->NdisPoolHandle == PoolHandle )
        {
          _InterlockedDecrement((volatile signed __int32 *)a1 + 806);
          FirstNetBuffer = v5->FirstNetBuffer;
          v28 = (_NPAGED_LOOKASIDE_LIST *)v5->MiniportReserved[1];
          CurrentMdl = FirstNetBuffer->CurrentMdl;
          if ( (CurrentMdl->MdlFlags & 0x20) != 0 )
          {
            MmUnmapLockedPages(CurrentMdl->MappedSystemVa, FirstNetBuffer->CurrentMdl);
          }
          if ( v28 )
          {
            ExFreeToNPagedLookasideList(v28, CurrentMdl);
          }
          else
          {
            ExFreePoolWithTag(CurrentMdl, 0);
          }
          NdisFreeNetBufferList(v5);
          NblTracker = 0LL;
        }
        else
        {
          if ( v10 )
          {
            v11->Alignment = (unsigned __int64)v5;
          }
          else
          {
            v10 = v5;
          }
          v11 = (_SLIST_HEADER *)v5;
        }
        v5 = v12;
      }
      while ( v12 );
      v7 = a4;
    }
    v4 = a1;
    v5 = v10;
    v64 = v10;
  }
  if ( v5 )
  {
    v13 = a3 & 1;
    if ( *(_DWORD *)ndisNblTrackerMode )
    {
      if ( v7 )
      {
        NblTracker = (unsigned __int64)v7->NblTracker;
      }
      ndisNblTrackerTransferOwnershipInternal(v5, NblTracker, *((_QWORD *)v4 + 317), 0x87u, a3 & 1);
      v14 = a3 & 1;
    }
    else
    {
      v14 = a3 & 1;
    }
    v15 = v53;
    v16 = a3 & 1;
    if ( (v53 & 0x20) != 0 )
    {
      if ( (a3 & 1) == 0 )
      {
        v52 = KfRaiseIrql(2u);
        v13 = v14;
      }
      Number = KeGetPcr()->Prcb.Number;
      *(_QWORD *)(ndisPcwOffsetToPerCpuData + ndisPcwPerCpuDataStride * Number + v55 + 344) = __rdtsc();
      v16 = v13;
    }
    v17 = *((_QWORD *)v4 + 318);
    v18 = (void (__fastcall *)(__int64, __int64, __int64))*((_QWORD *)v4 + 330);
    v19 = *((_QWORD *)v4 + 316);
    if ( *(_BYTE *)v17 == 17 )
    {
      goto LABEL_30;
    }
    if ( v16 || KeGetCurrentIrql() == 2 )
    {
      LODWORD(v5) = KeGetPcr()->Prcb.Number;
      v30 = v61;
      v61[2] = 0LL;
      v61[0] = v64;
      v61[1] = v64;
      v64->ChildRefCount = a3;
      v64->Scratch = 0LL;
      while ( *(_BYTE *)v17 == 5 )
      {
        v31 = *v30;
        if ( !*v30 )
        {
          break;
        }
        v32 = v17;
        v33 = *(_QWORD *)(v17 + 424) + 96LL * (_QWORD)v5;
        if ( *(_BYTE *)(v33 + 88) )
        {
          *v30 = 0LL;
          do
          {
            v38 = ndisVerifierNdisDispatch;
            v39 = *(unsigned int *)(v31 + 132);
            v40 = *(_QWORD *)(v31 + 112);
            *(_DWORD *)(v31 + 132) = 0;
            if ( v38 && *(_BYTE *)v17 == 5 && *(_QWORD *)(v17 + 776) )
            {
              (*((void (__fastcall **)(__int64, __int64, __int64))v38 + 17))(v19, v31, v39);
            }
            else
            {
              v18(v19, v31, v39);
            }
            v31 = v40;
          }
          while ( v40 );
          break;
        }
        *(_BYTE *)(v33 + 88) = 1;
        v34 = *v30;
        *v30 = 0LL;
        if ( v34 )
        {
          do
          {
            v35 = ndisVerifierNdisDispatch;
            v36 = *(unsigned int *)(v34 + 132);
            v37 = *(_QWORD *)(v34 + 112);
            *(_DWORD *)(v34 + 132) = 0;
            if ( v35 && *(_BYTE *)v17 == 5 && *(_QWORD *)(v17 + 776) )
            {
              (*((void (__fastcall **)(__int64, __int64, __int64))v35 + 17))(v19, v34, v36);
            }
            else
            {
              v18(v19, v34, v36);
            }
            v34 = v37;
          }
          while ( v37 );
        }
        *(_BYTE *)(v33 + 88) = 0;
        v30 = (__int64 *)(v33 + 72);
        v17 = *(_QWORD *)(v17 + 552);
        v18 = *(void (__fastcall **)(__int64, __int64, __int64))(v32 + 528);
        v19 = *(_QWORD *)(v32 + 536);
      }
      v41 = *v30;
      if ( *v30 )
      {
        *v30 = 0LL;
        do
        {
          v42 = ndisVerifierNdisDispatch;
          v43 = *(unsigned int *)(v41 + 132);
          v44 = *(_QWORD *)(v41 + 112);
          *(_DWORD *)(v41 + 132) = 0;
          if ( v42 && *(_BYTE *)v17 == 5 && *(_QWORD *)(v17 + 776) )
          {
            (*((void (__fastcall **)(__int64, __int64, __int64))v42 + 17))(v19, v41, v43);
          }
          else
          {
            v18(v19, v41, v43);
          }
          v41 = v44;
        }
        while ( v44 );
      }
      v15 = v53;
      goto LABEL_31;
    }
    if ( *v4 != 5 )
    {
      goto LABEL_30;
    }
    v20 = (unsigned int)Size;
    v21 = KeGetPcr()->Prcb.Number << 12;
    v22 = *(_QWORD *)(qword_1401220C0 + v21);
    LowLimit = v22;
    v23 = *(_QWORD *)(qword_1401220B8 + v21);
    HighLimit = v23;
    if ( v22 > (unsigned __int64)&retaddr || (unsigned __int64)&retaddr >= v23 )
    {
      IoGetStackLimits(&LowLimit, &HighLimit);
      v22 = LowLimit;
    }
    if ( (unsigned __int64)&retaddr - v22 < v20 )
    {
      v60 = 0;
      Parameter[4] = 0LL;
      v45 = 24576;
      Parameter[0] = v17;
      Parameter[1] = v19;
      Parameter[2] = v18;
      Parameter[3] = v5;
      v59 = a3;
      if ( (unsigned int)Size > 0x6000 )
      {
        v45 = Size;
      }
      if ( KeExpandKernelStackAndCalloutEx(
             ndisDataPathExpandStackCallback<3,void (void *,_NET_BUFFER_LIST *,unsigned long)>,
             Parameter,
             v45,
             0,
             0LL) < 0 )
      {
        if ( *(_DWORD *)ndisNblTrackerMode )
        {
          ndisNblTrackerTransferOwnershipInternal(v5, *((_QWORD *)a1 + 81), 0xA0uLL, 1u, 0);
        }
        v46 = (KSPIN_LOCK *)(a1 + 144);
        v47 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)a1 + 18);
        v48 = a1 + 280;
        *((_QWORD *)a1 + 19) = KeGetCurrentThread();
        v49 = v47;
        v50 = (_QWORD *)*((_QWORD *)a1 + 35);
        if ( v50 )
        {
          do
          {
            v48 = v50;
            v50 = (_QWORD *)*v50;
          }
          while ( v50 );
          v46 = (KSPIN_LOCK *)(a1 + 144);
        }
        *v48 = v5;
        ndisQueueStackExpansionFallbackWorkItem((struct _NDIS_FILTER_BLOCK *)a1);
        *((_QWORD *)a1 + 19) = 0LL;
        KeReleaseSpinLock(v46, v49);
      }
      goto LABEL_31;
    }
    if ( ndisVerifierNdisDispatch && *(_BYTE *)v17 == 5 && *(_QWORD *)(v17 + 776) )
    {
      (*((void (__fastcall **)(__int64, struct _NET_BUFFER_LIST *, _QWORD))ndisVerifierNdisDispatch + 17))(v19, v5, a3);
    }
    else
    {
LABEL_30:
      v18(v19, (__int64)v5, a3);
    }
LABEL_31:
    if ( (v15 & 0x20) != 0 )
    {
      v24 = Number;
      if ( Number == -1 )
      {
        v24 = KeGetPcr()->Prcb.Number;
      }
      v25 = v55 + ndisPcwPerCpuDataStride * v24 + ndisPcwOffsetToPerCpuData;
      v26 = __rdtsc();
      *(_QWORD *)(v25 + 144) += (((unsigned __int64)HIDWORD(v26) << 32) | (unsigned int)v26) - *(_QWORD *)(v25 + 344);
      *(_QWORD *)(v25 + 344) = 0LL;
      if ( v52 != 2 )
      {
        KeLowerIrql(v52);
      }
    }
  }
}
