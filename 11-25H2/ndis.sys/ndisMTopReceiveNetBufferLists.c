/*
 * XREFs of ?ndisMTopReceiveNetBufferLists@@YAXPEAXPEAU_NET_BUFFER_LIST@@KKK@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?ndisIndicateXlatedPacketsToNdis5Protocols@@YAXPEAU_NDIS_NBL_RCV_TRACKER@@@Z
 *     ?ndisIsLwfGuaranteedStackSpaceAvailable@@YA_NXZ
 *     ?ndisMarkNetBufferListCorrelationIdsAsUsed@@YAXPEAU_NET_BUFFER_LIST@@@Z
 *     ?ndisMIndicateNetBufferListsToOpen@@YAXPEAU_NDIS_OPEN_BLOCK@@PEAU_NET_BUFFER_LIST@@KKK@Z
 *     ?ndisNblTrackerTransferOwnershipInternal@@YAXPEAU_NET_BUFFER_LIST@@PEAUNDIS_NBL_TRACKER_HANDLE__@@1W4_NDIS_NBL_TRACKER_OWNERSHIP_EVENT@@K@Z
 *     ?ndisQueueStackExpansionFallbackWorkItem@@YAXPEAU_NDIS_FILTER_BLOCK@@@Z
 *     ?ndisSortNetBufferLists@@YAXPEAU_NDIS_NBL_RCV_TRACKER@@@Z
 *     _guard_dispatch_icall
 *     NdisFreeNetBufferList
 *     PktMonClientNblDrop
 *     WPP_RECORDER_SF_
 */

void __fastcall ndisMTopReceiveNetBufferLists(
        volatile signed __int32 *a1,
        struct _NET_BUFFER_LIST *a2,
        unsigned int a3,
        unsigned int a4,
        unsigned int a5)
{
  struct _NET_BUFFER_LIST *v7; // rbx
  volatile signed __int32 *v8; // r12
  unsigned int v9; // r10d
  struct _NET_BUFFER_LIST *v10; // rbp
  unsigned int Number; // esi
  struct _NDIS_RCV_TRACKER_ARRAY *v12; // r9
  __int64 v13; // r8
  __int64 v14; // rdx
  char *Pool2; // rdi
  _QWORD *v16; // r13
  struct _NET_BUFFER_LIST *Alignment; // rcx
  struct _NDIS_OPEN_BLOCK *v18; // rsi
  __int64 v19; // r9
  struct _NDIS_OPEN_BLOCK *v20; // rsi
  unsigned int v21; // ebp
  unsigned int v22; // r15d
  struct _NDIS_OPEN_BLOCK *FilterNextOpen; // r14
  __int64 v24; // rbx
  __int64 v25; // rcx
  struct _NET_BUFFER_LIST *v26; // rdx
  struct _NDIS_OPEN_BLOCK *v27; // rbx
  unsigned int v28; // esi
  unsigned int v29; // r14d
  unsigned int v30; // r12d
  int v31; // ebp
  struct _NDIS_OPEN_BLOCK *i; // rbx
  unsigned int j; // ebx
  __int64 v34; // rdx
  unsigned int v35; // r15d
  unsigned int v36; // esi
  struct _NDIS_OPEN_BLOCK *v37; // r14
  __int64 v38; // rbp
  __int64 v39; // rcx
  __int64 v40; // rax
  struct _NET_BUFFER_LIST *v41; // rdx
  __int64 v42; // r15
  __int64 v43; // rax
  __int64 v44; // rcx
  struct _NET_BUFFER_LIST *v45; // rdx
  struct _NDIS_FILTER_BLOCK *v46; // r15
  unsigned int v47; // ebp
  int v48; // r12d
  unsigned int v49; // esi
  struct _NET_BUFFER_LIST *v50; // rcx
  unsigned __int64 v51; // rax
  struct _NET_BUFFER_LIST *v52; // rbp
  _QWORD *p_Alignment; // r14
  struct _NET_BUFFER_LIST *v54; // rsi
  __int64 v55; // r13
  void (__fastcall *v56)(__int64, __int64, __int64); // rbp
  __int64 v57; // r14
  __int64 v58; // rcx
  unsigned __int64 v59; // rax
  _NET_BUFFER *FirstNetBuffer; // rax
  _NPAGED_LOOKASIDE_LIST *v61; // r15
  _MDL *CurrentMdl; // r13
  __int64 *v63; // rsi
  __int64 v64; // rdx
  __int64 v65; // r12
  __int64 v66; // r15
  __int64 v67; // rdx
  struct _VF_NDIS_DISPATCH_TABLE *v68; // rax
  __int64 v69; // r8
  __int64 v70; // rbx
  struct _VF_NDIS_DISPATCH_TABLE *v71; // rax
  __int64 v72; // r8
  __int64 v73; // rbx
  __int64 v74; // rdx
  struct _VF_NDIS_DISPATCH_TABLE *v75; // rax
  __int64 v76; // r8
  __int64 v77; // rbx
  int v78; // ecx
  KSPIN_LOCK *p_Lock; // rsi
  KIRQL v80; // al
  struct _NET_BUFFER_LIST **p_ReceivedNblsToComplete; // rdx
  KIRQL v82; // bp
  struct _NET_BUFFER_LIST *ReceivedNblsToComplete; // rcx
  int Context; // [rsp+20h] [rbp-C8h]
  char v85; // [rsp+40h] [rbp-A8h]
  int v86; // [rsp+48h] [rbp-A0h]
  char v87; // [rsp+4Ch] [rbp-9Ch]
  unsigned int v88; // [rsp+50h] [rbp-98h]
  __int64 v89; // [rsp+58h] [rbp-90h]
  _QWORD Parameter[5]; // [rsp+60h] [rbp-88h] BYREF
  int v91; // [rsp+88h] [rbp-60h]
  int v92; // [rsp+8Ch] [rbp-5Ch]
  _QWORD v93[4]; // [rsp+90h] [rbp-58h] BYREF
  unsigned int v95; // [rsp+F0h] [rbp+8h]
  KIRQL v96; // [rsp+F8h] [rbp+10h]

  v7 = a2;
  v8 = a1;
  if ( (a2->NblFlags & 0x8000) != 0 )
  {
    (*((void (__fastcall **)(volatile signed __int32 *, struct _NET_BUFFER_LIST *))a1 + 268))(a1, a2);
    return;
  }
  if ( !*((_BYTE *)a1 + 2665) )
  {
    (*((void (__fastcall **)(volatile signed __int32 *))a1 + 267))(a1);
    return;
  }
  v9 = a5;
  v10 = 0LL;
  v88 = 0;
  v85 = 0;
  if ( (a5 & 1) == 0 )
  {
    if ( KeGetCurrentIrql() != 2 )
    {
      goto LABEL_41;
    }
    v9 = a5;
  }
  if ( ndisPerProcRcvTrackers )
  {
    Number = KeGetPcr()->Prcb.Number;
    v12 = ndisPerProcRcvTrackers;
    v13 = 2096LL * Number;
    v88 = Number;
    v14 = *(unsigned int *)((char *)ndisPerProcRcvTrackers + v13);
    if ( (unsigned int)v14 < 3 )
    {
      v85 = 1;
      *(_DWORD *)((char *)ndisPerProcRcvTrackers + v13) = v14 + 1;
      Pool2 = (char *)v12 + 696 * v14 + v13 + 8;
      goto LABEL_7;
    }
  }
LABEL_41:
  Pool2 = (char *)ExAllocatePool2(POOL_FLAG_UNINITIALIZED|POOL_FLAG_NON_PAGED, 0x2B8uLL, '  DN');
  if ( !Pool2 )
  {
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      WPP_RECORDER_SF_(
        WPP_GLOBAL_Control->AutoLogContext,
        2u,
        4u,
        0xBu,
        (LPGUID)&WPP_f4de16de262a370e16e06d291696dc3d_Traceguids);
    }
    goto LABEL_35;
  }
  v9 = a5;
LABEL_7:
  v16 = (_QWORD *)*((_QWORD *)v8 + 50);
  Alignment = v7;
  Pool2[692] = 0;
  if ( (v9 & 2) == 0 )
  {
    do
    {
      v10 = Alignment;
      Alignment->Flags = Alignment->Flags & 0xFFFFFFF0 | 4;
      Alignment = (struct _NET_BUFFER_LIST *)Alignment->Link.Alignment;
    }
    while ( Alignment );
  }
  v18 = (struct _NDIS_OPEN_BLOCK *)v16[41];
  if ( v18 && v18->ProtocolHandle->MajorNdisVersion >= 6u )
  {
    ndisMIndicateNetBufferListsToOpen(v18, v7, a3, a4, v9);
    *((_QWORD *)Pool2 + 8) = 0LL;
    *((_DWORD *)Pool2 + 20) = 0;
  }
  else
  {
    *((_QWORD *)Pool2 + 3) = v7;
    *((_QWORD *)Pool2 + 1) = v16;
    *((_DWORD *)Pool2 + 4) = v9;
    *(_QWORD *)Pool2 = v8;
    *((_QWORD *)Pool2 + 4) = v10;
    *((_DWORD *)Pool2 + 10) = a3;
    *((_DWORD *)Pool2 + 11) = a4;
    ndisSortNetBufferLists((struct _NDIS_NBL_RCV_TRACKER *)Pool2);
    if ( *((_QWORD *)Pool2 + 8) || *((_DWORD *)Pool2 + 172) )
    {
      if ( !*v16 || a3 )
      {
        Pool2[692] = 1;
      }
      else
      {
        ndisIndicateXlatedPacketsToNdis5Protocols((struct _NDIS_NBL_RCV_TRACKER *)Pool2);
      }
      if ( !v18 )
      {
        v20 = (struct _NDIS_OPEN_BLOCK *)v16[1];
        if ( v20 )
        {
          v21 = *((_DWORD *)Pool2 + 172);
          v22 = *((_DWORD *)Pool2 + 4) | 2;
          do
          {
            FilterNextOpen = v20->FilterNextOpen;
            v24 = 0LL;
            do
            {
              v25 = (unsigned int)v24;
              v26 = *(struct _NET_BUFFER_LIST **)&Pool2[40 * v24 + 64];
              v24 = (unsigned int)(v24 + 1);
              if ( v26 )
              {
                ndisMIndicateNetBufferListsToOpen(
                  v20,
                  v26,
                  *((_DWORD *)Pool2 + 10),
                  *(_DWORD *)&Pool2[40 * v25 + 80],
                  v22);
              }
            }
            while ( (unsigned int)v24 <= v21 );
            v20 = FilterNextOpen;
          }
          while ( FilterNextOpen );
        }
        v27 = (struct _NDIS_OPEN_BLOCK *)v16[2];
        if ( v27 )
        {
          if ( (a5 & 2) != 0 )
          {
            v35 = *((_DWORD *)Pool2 + 172);
            v36 = *((_DWORD *)Pool2 + 4) | 2;
            do
            {
              v37 = v27->FilterNextOpen;
              v38 = 0LL;
              do
              {
                v39 = (unsigned int)v38;
                v40 = 5 * v38;
                v38 = (unsigned int)(v38 + 1);
                v41 = *(struct _NET_BUFFER_LIST **)&Pool2[8 * v40 + 64];
                if ( v41 )
                {
                  ndisMIndicateNetBufferListsToOpen(
                    v27,
                    v41,
                    *((_DWORD *)Pool2 + 10),
                    *(_DWORD *)&Pool2[40 * v39 + 80],
                    v36);
                }
              }
              while ( (unsigned int)v38 <= v35 );
              v27 = v37;
            }
            while ( v37 );
          }
          else
          {
            v28 = *((_DWORD *)Pool2 + 172);
            v29 = *((_DWORD *)Pool2 + 4);
            v30 = *((_DWORD *)Pool2 + 10);
            v31 = *(_DWORD *)(*(_QWORD *)Pool2 + 2244LL);
            if ( v31 )
            {
              for ( i = *(struct _NDIS_OPEN_BLOCK **)(*((_QWORD *)Pool2 + 1) + 16LL); i; i = i->FilterNextOpen )
              {
                if ( (i->OpenFlags & 4) != 0 )
                {
                  v42 = 0LL;
                  do
                  {
                    v43 = 5 * v42;
                    v44 = (unsigned int)v42;
                    v45 = *(struct _NET_BUFFER_LIST **)&Pool2[40 * v42 + 64];
                    v42 = (unsigned int)(v42 + 1);
                    if ( v45 && *(struct _NDIS_OPEN_BLOCK **)&Pool2[8 * v43 + 56] != i )
                    {
                      ndisMIndicateNetBufferListsToOpen(i, v45, v30, *(_DWORD *)&Pool2[40 * v44 + 80], v29 | 2);
                    }
                  }
                  while ( (unsigned int)v42 <= v28 );
                  if ( !--v31 )
                  {
                    break;
                  }
                }
              }
            }
            for ( j = 1; j <= v28; ++j )
            {
              v34 = j;
              ndisMIndicateNetBufferListsToOpen(
                *(struct _NDIS_OPEN_BLOCK **)&Pool2[40 * v34 + 56],
                *(struct _NET_BUFFER_LIST **)&Pool2[40 * v34 + 64],
                v30,
                *(_DWORD *)&Pool2[40 * v34 + 80],
                v29);
            }
            v8 = a1;
          }
        }
      }
    }
  }
  if ( !Pool2[692] )
  {
    goto LABEL_36;
  }
  v7 = (struct _NET_BUFFER_LIST *)*((_QWORD *)Pool2 + 8);
LABEL_35:
  if ( !v7 )
  {
    goto LABEL_36;
  }
  if ( byte_140133A10 && (v8[1468] & 2) != 0 )
  {
    PktMonClientNblDrop((__int64)(v8 + 1454), (__int64)v7, *((_DWORD *)v8 + 1467), v19, Context, 1, 204, -536866809);
  }
  if ( (a5 & 2) != 0 )
  {
    goto LABEL_36;
  }
  v46 = (struct _NDIS_FILTER_BLOCK *)a1;
  v47 = a5 & 1;
  LOBYTE(v48) = 0;
  v49 = -1;
  v96 = 2;
  v89 = 0LL;
  v87 = 0;
  v86 = -1;
  if ( *((_DWORD *)a1 + 12) || *((_DWORD *)a1 + 20) )
  {
    v48 = *((_DWORD *)a1 + 20);
    v87 = v48;
    v89 = *((_QWORD *)a1 + 5);
    if ( !v89 )
    {
      v89 = *((_QWORD *)a1 + 5);
    }
  }
  v50 = v7;
  do
  {
    v50->Flags = v50->Flags & 0xFFFFFFF4 | 8;
    v50 = (struct _NET_BUFFER_LIST *)v50->Link.Alignment;
  }
  while ( v50 );
  v51 = (unsigned int)Microsoft_Windows_Networking_CorrelationEnabled;
  if ( Microsoft_Windows_Networking_CorrelationEnabled
    || byte_140133A10 != (_BYTE)Microsoft_Windows_Networking_CorrelationEnabled )
  {
    ndisMarkNetBufferListCorrelationIdsAsUsed(v7);
  }
  if ( *((_DWORD *)a1 + 806) )
  {
    v52 = 0LL;
    p_Alignment = 0LL;
    do
    {
      v54 = (struct _NET_BUFFER_LIST *)v7->Link.Alignment;
      v7->Link.Alignment = 0LL;
      HIDWORD(v51) = HIDWORD(PoolHandle);
      if ( v7->NdisPoolHandle == PoolHandle )
      {
        _InterlockedDecrement(a1 + 806);
        FirstNetBuffer = v7->FirstNetBuffer;
        v61 = (_NPAGED_LOOKASIDE_LIST *)v7->MiniportReserved[1];
        CurrentMdl = FirstNetBuffer->CurrentMdl;
        if ( (CurrentMdl->MdlFlags & 0x20) != 0 )
        {
          MmUnmapLockedPages(CurrentMdl->MappedSystemVa, FirstNetBuffer->CurrentMdl);
        }
        if ( v61 )
        {
          ExFreeToNPagedLookasideList(v61, CurrentMdl);
        }
        else
        {
          ExFreePoolWithTag(CurrentMdl, 0);
        }
        NdisFreeNetBufferList(v7);
      }
      else
      {
        if ( v52 )
        {
          *p_Alignment = v7;
        }
        else
        {
          v52 = v7;
        }
        p_Alignment = &v7->Link.Alignment;
      }
      v7 = v54;
    }
    while ( v54 );
    LOBYTE(v48) = v87;
    v7 = v52;
    if ( !v52 )
    {
      goto LABEL_36;
    }
    v49 = -1;
    v46 = (struct _NDIS_FILTER_BLOCK *)a1;
    v47 = a5 & 1;
  }
  if ( *(_DWORD *)ndisNblTrackerMode )
  {
    ndisNblTrackerTransferOwnershipInternal(
      v7,
      0LL,
      *(_QWORD *)&v46[1].NicSwitchHwCapabilities.MaxNumQueuePairsForDefaultVPort,
      0x87u,
      v47);
  }
  if ( (v48 & 0x20) != 0 )
  {
    if ( !v47 )
    {
      v96 = KfRaiseIrql(2u);
    }
    v49 = KeGetPcr()->Prcb.Number;
    v86 = v49;
    v51 = __rdtsc();
    *(_QWORD *)(ndisPcwOffsetToPerCpuData + ndisPcwPerCpuDataStride * v49 + v89 + 344) = v51;
  }
  v55 = *(_QWORD *)&v46[1].NicSwitchCurrentCapabilities.Flags;
  v56 = *(void (__fastcall **)(__int64, __int64, __int64))&v46[1].NicSwitchCurrentCapabilities.NdisReserved14;
  v57 = *(_QWORD *)&v46[1].NicSwitchHwCapabilities.NumberOfIndirectionTableEntriesForDefaultVPort;
  if ( *(_BYTE *)v55 == 17 )
  {
    goto LABEL_86;
  }
  if ( (a5 & 1) != 0 || KeGetCurrentIrql() == 2 )
  {
    LODWORD(v51) = KeGetPcr()->Prcb.Number;
    v63 = v93;
    v95 = v51;
    v93[2] = 0LL;
    v93[0] = v7;
    v93[1] = v7;
    v7->Scratch = 0LL;
    v7->ChildRefCount = a5 & 1;
    while ( *(_BYTE *)v55 == 5 )
    {
      v64 = *v63;
      if ( !*v63 )
      {
        break;
      }
      v65 = v55;
      v66 = *(_QWORD *)(v55 + 424) + 96 * v51;
      if ( *(_BYTE *)(v66 + 88) )
      {
        *v63 = 0LL;
        do
        {
          v71 = ndisVerifierNdisDispatch;
          v72 = *(unsigned int *)(v64 + 132);
          v73 = *(_QWORD *)(v64 + 112);
          *(_DWORD *)(v64 + 132) = 0;
          if ( v71 && *(_BYTE *)v55 == 5 && *(_QWORD *)(v55 + 776) )
          {
            (*((void (__fastcall **)(__int64, __int64, __int64))v71 + 17))(v57, v64, v72);
          }
          else
          {
            v56(v57, v64, v72);
          }
          v64 = v73;
        }
        while ( v73 );
        break;
      }
      *(_BYTE *)(v66 + 88) = 1;
      v67 = *v63;
      *v63 = 0LL;
      if ( v67 )
      {
        do
        {
          v68 = ndisVerifierNdisDispatch;
          v69 = *(unsigned int *)(v67 + 132);
          v70 = *(_QWORD *)(v67 + 112);
          *(_DWORD *)(v67 + 132) = 0;
          if ( v68 && *(_BYTE *)v55 == 5 && *(_QWORD *)(v55 + 776) )
          {
            (*((void (__fastcall **)(__int64, __int64, __int64))v68 + 17))(v57, v67, v69);
          }
          else
          {
            v56(v57, v67, v69);
          }
          v67 = v70;
        }
        while ( v70 );
      }
      v51 = v95;
      v63 = (__int64 *)(v66 + 72);
      *(_BYTE *)(v66 + 88) = 0;
      v55 = *(_QWORD *)(v55 + 552);
      v56 = *(void (__fastcall **)(__int64, __int64, __int64))(v65 + 528);
      v57 = *(_QWORD *)(v65 + 536);
    }
    v74 = *v63;
    if ( *v63 )
    {
      *v63 = 0LL;
      do
      {
        v75 = ndisVerifierNdisDispatch;
        v76 = *(unsigned int *)(v74 + 132);
        v77 = *(_QWORD *)(v74 + 112);
        *(_DWORD *)(v74 + 132) = 0;
        if ( v75 && *(_BYTE *)v55 == 5 && *(_QWORD *)(v55 + 776) )
        {
          (*((void (__fastcall **)(__int64, __int64, __int64))v75 + 17))(v57, v74, v76);
        }
        else
        {
          v56(v57, v74, v76);
        }
        v74 = v77;
      }
      while ( v77 );
    }
    LOBYTE(v48) = v87;
LABEL_132:
    v49 = v86;
    goto LABEL_87;
  }
  if ( v46->Header.Type != 5 )
  {
LABEL_86:
    v56(v57, (__int64)v7, a5 & 1);
    goto LABEL_87;
  }
  if ( !ndisIsLwfGuaranteedStackSpaceAvailable() )
  {
    v78 = 24576;
    v91 = 0;
    v92 = 0;
    Parameter[0] = v55;
    Parameter[1] = v57;
    Parameter[2] = v56;
    Parameter[3] = v7;
    Parameter[4] = 0LL;
    if ( (unsigned int)Size > 0x6000 )
    {
      v78 = Size;
    }
    if ( KeExpandKernelStackAndCalloutEx(
           ndisDataPathExpandStackCallback<3,void (void *,_NET_BUFFER_LIST *,unsigned long)>,
           Parameter,
           v78,
           0,
           0LL) >= 0 )
    {
      goto LABEL_87;
    }
    if ( *(_DWORD *)ndisNblTrackerMode )
    {
      ndisNblTrackerTransferOwnershipInternal(v7, (unsigned __int64)v46->NblTracker, 0xA0uLL, 1u, 0);
    }
    p_Lock = &v46->Lock;
    v80 = KeAcquireSpinLockRaiseToDpc(&v46->Lock);
    p_ReceivedNblsToComplete = &v46->StackExpansionFallback.PendingWork.ReceivedNblsToComplete;
    v46->LockThread = KeGetCurrentThread();
    v82 = v80;
    ReceivedNblsToComplete = v46->StackExpansionFallback.PendingWork.ReceivedNblsToComplete;
    if ( ReceivedNblsToComplete )
    {
      do
      {
        p_ReceivedNblsToComplete = &ReceivedNblsToComplete->Next;
        ReceivedNblsToComplete = (struct _NET_BUFFER_LIST *)ReceivedNblsToComplete->Link.Alignment;
      }
      while ( ReceivedNblsToComplete );
      p_Lock = &v46->Lock;
    }
    *p_ReceivedNblsToComplete = v7;
    ndisQueueStackExpansionFallbackWorkItem(v46);
    v46->LockThread = 0LL;
    KeReleaseSpinLock(p_Lock, v82);
    goto LABEL_132;
  }
  if ( !ndisVerifierNdisDispatch || *(_BYTE *)v55 != 5 || !*(_QWORD *)(v55 + 776) )
  {
    goto LABEL_86;
  }
  (*((void (__fastcall **)(__int64, struct _NET_BUFFER_LIST *, _QWORD))ndisVerifierNdisDispatch + 17))(v57, v7, 0LL);
LABEL_87:
  if ( (v48 & 0x20) != 0 )
  {
    if ( v49 == -1 )
    {
      v49 = KeGetPcr()->Prcb.Number;
    }
    v58 = v89 + ndisPcwPerCpuDataStride * v49 + ndisPcwOffsetToPerCpuData;
    v59 = __rdtsc();
    *(_QWORD *)(v58 + 144) += (((unsigned __int64)HIDWORD(v59) << 32) | (unsigned int)v59) - *(_QWORD *)(v58 + 344);
    *(_QWORD *)(v58 + 344) = 0LL;
    if ( v96 != 2 )
    {
      KeLowerIrql(v96);
    }
  }
LABEL_36:
  if ( v85 )
  {
    --*((_DWORD *)ndisPerProcRcvTrackers + 524 * v88);
  }
  else if ( Pool2 )
  {
    ExFreePoolWithTag(Pool2, 0);
  }
}
