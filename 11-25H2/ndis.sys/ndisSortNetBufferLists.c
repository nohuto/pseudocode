/*
 * XREFs of ?ndisSortNetBufferLists@@YAXPEAU_NDIS_NBL_RCV_TRACKER@@@Z
 * Callers:
 *     ?ndisFilterIndicateReceiveNetBufferLists@@YAXPEAXPEAU_NET_BUFFER_LIST@@KKK@Z
 *     ?ndisInvokeNextReceiveHandler@@YAXPEAU_NET_BUFFER_LIST@@KKKPEAU_NDIS_OBJECT_HEADER@@PEAXP6AX20KKK@Z@Z
 *     ?ndisMDispatchReceiveNetBufferLists@@YAXPEAXPEAU_NET_BUFFER_LIST@@KKK@Z
 *     ?ndisMDispatchReceiveNetBufferListsWithLock@@YAXPEAXPEAU_NET_BUFFER_LIST@@KKK@Z
 *     ?ndisMIndicateReceiveNblsWithThrottling@@YAXPEAXPEAU_NET_BUFFER_LIST@@KKK@Z
 *     ?ndisMTopReceiveNetBufferLists@@YAXPEAXPEAU_NET_BUFFER_LIST@@KKK@Z
 *     ndisDoPeriodicReceivesIndication
 *     NdisFIndicateReceiveNetBufferLists
 *     NdisMIndicateReceiveNetBufferLists
 * Callees:
 *     ?ndisNblTrackerTransferOwnershipInternal@@YAXPEAU_NET_BUFFER_LIST@@PEAUNDIS_NBL_TRACKER_HANDLE__@@1W4_NDIS_NBL_TRACKER_OWNERSHIP_EVENT@@K@Z
 *     ?ndisQueueStackExpansionFallbackWorkItem@@YAXPEAU_NDIS_FILTER_BLOCK@@@Z
 *     _guard_dispatch_icall
 *     NdisFreeNetBufferList
 *     PktMonClientNblDropNdis
 */

void __fastcall ndisSortNetBufferLists(struct _NDIS_NBL_RCV_TRACKER *a1)
{
  __int64 v1; // rax
  _QWORD *p_Alignment; // r15
  struct _NDIS_FILTER_BLOCK *v3; // r14
  int v4; // edx
  char *v5; // rsi
  char v6; // r13
  unsigned int v8; // r10d
  unsigned int v9; // ebp
  _QWORD *v10; // r9
  struct _NET_BUFFER_LIST *v11; // rdi
  unsigned int v12; // r8d
  __int64 v13; // rdx
  char *v14; // rcx
  char *v15; // r8
  _DWORD *v16; // rcx
  unsigned __int16 v17; // r12
  unsigned __int64 v18; // r11
  struct _NDIS_FILTER_BLOCK *v19; // rax
  __int64 v20; // rax
  __int64 v21; // rcx
  unsigned int v22; // r14d
  __int64 v23; // rbp
  unsigned int v24; // r15d
  char *v25; // r8
  char *v26; // r8
  char v27; // al
  __int64 v28; // r9
  struct _NDIS_FILTER_BLOCK *v29; // r13
  unsigned int v30; // r12d
  unsigned int Number; // ebx
  struct _NET_BUFFER_LIST *Alignment; // rcx
  struct _NET_BUFFER_LIST *v33; // rsi
  struct _NET_BUFFER_LIST *v34; // rbx
  __int64 v35; // r14
  void (__fastcall *v36)(__int64, unsigned __int64, __int64); // rsi
  __int64 v37; // rbp
  unsigned __int64 v38; // r15
  __int64 v39; // rcx
  unsigned __int64 v40; // rdx
  unsigned __int64 v41; // r8
  _NET_BUFFER *FirstNetBuffer; // rax
  _NPAGED_LOOKASIDE_LIST *v43; // rbp
  _MDL *CurrentMdl; // r14
  unsigned __int64 *p_LowLimit; // rbx
  unsigned __int64 v46; // rdx
  __int64 v47; // r15
  __int64 v48; // rdi
  unsigned __int64 v49; // rdx
  struct _VF_NDIS_DISPATCH_TABLE *v50; // rax
  __int64 v51; // r8
  unsigned __int64 v52; // rbx
  int v53; // ecx
  KIRQL v54; // al
  struct _NET_BUFFER_LIST **p_ReceivedNblsToComplete; // r8
  KIRQL v56; // bl
  struct _NET_BUFFER_LIST *i; // rcx
  UCHAR *v58; // rcx
  unsigned __int64 v59; // rax
  struct _VF_NDIS_DISPATCH_TABLE *v60; // rax
  __int64 v61; // r8
  unsigned __int64 v62; // rdi
  unsigned __int64 v63; // rdx
  struct _VF_NDIS_DISPATCH_TABLE *v64; // rax
  __int64 v65; // r8
  unsigned __int64 v66; // rbx
  char *v67; // rax
  _SLIST_HEADER *v68; // rax
  int v69; // [rsp+30h] [rbp-B8h]
  int v70; // [rsp+30h] [rbp-B8h]
  struct _NDIS_FILTER_BLOCK *v71; // [rsp+38h] [rbp-B0h]
  struct _NDIS_FILTER_BLOCK *value; // [rsp+38h] [rbp-B0h]
  _QWORD *v73; // [rsp+48h] [rbp-A0h]
  unsigned __int64 LowLimit; // [rsp+50h] [rbp-98h] BYREF
  unsigned __int64 HighLimit[2]; // [rsp+58h] [rbp-90h] BYREF
  _QWORD Parameter[5]; // [rsp+68h] [rbp-80h] BYREF
  int v77; // [rsp+90h] [rbp-58h]
  int v78; // [rsp+94h] [rbp-54h]
  _UNKNOWN *retaddr; // [rsp+E8h] [rbp+0h] BYREF
  unsigned int v80; // [rsp+F0h] [rbp+8h]
  KIRQL v81; // [rsp+F0h] [rbp+8h]
  unsigned __int16 v82; // [rsp+F8h] [rbp+10h]
  unsigned __int16 v83; // [rsp+100h] [rbp+18h]
  unsigned int v84; // [rsp+108h] [rbp+20h]
  int v85; // [rsp+108h] [rbp+20h]

  v1 = *((_QWORD *)a1 + 1);
  p_Alignment = 0LL;
  v3 = *(struct _NDIS_FILTER_BLOCK **)a1;
  v4 = 0;
  v5 = (char *)*((_QWORD *)a1 + 3);
  v6 = 0;
  *((_DWORD *)a1 + 172) = 0;
  v8 = 0;
  v69 = 0;
  v9 = 0;
  v80 = 0;
  v10 = 0LL;
  v84 = 0;
  v11 = 0LL;
  v71 = v3;
  v73 = 0LL;
  if ( *(_QWORD *)(v1 + 328) || (*((_DWORD *)a1 + 4) & 2) != 0 )
  {
    *((_QWORD *)a1 + 8) = v5;
    *((_QWORD *)a1 + 9) = *((_QWORD *)a1 + 4);
    *((_QWORD *)a1 + 7) = 0LL;
    *((_DWORD *)a1 + 20) = *((_DWORD *)a1 + 11);
    return;
  }
  v17 = 0;
  *((_QWORD *)a1 + 7) = 0LL;
  *((_QWORD *)a1 + 8) = 0LL;
  *((_QWORD *)a1 + 9) = 0LL;
  *((_WORD *)a1 + 24) = 0;
  *((_DWORD *)a1 + 20) = 0;
  while ( 1 )
  {
    v15 = v5;
    if ( !v5 )
    {
      break;
    }
    v18 = *(_QWORD *)v5;
    *(_QWORD *)v5 = 0LL;
    v19 = *(struct _NDIS_FILTER_BLOCK **)a1;
    LowLimit = v18;
    if ( LODWORD(v19->NextSendNetBufferListsCompleteHandler) )
    {
      v17 = *((_WORD *)v5 + 100);
      v27 = 1;
      goto LABEL_27;
    }
    v20 = *((_QWORD *)v5 + 1);
    v21 = *(_QWORD *)(v20 + 8);
    if ( !v21 )
    {
      goto LABEL_141;
    }
    v22 = *(_DWORD *)(v21 + 40);
    v23 = *(unsigned int *)(v20 + 16);
    if ( v22 < 0xE || v22 <= (unsigned int)v23 )
    {
LABEL_155:
      v3 = v71;
      v9 = v84;
LABEL_141:
      if ( v10 )
      {
        *v10 = v5;
      }
      else
      {
        v11 = (struct _NET_BUFFER_LIST *)v5;
      }
      ++v3[2].Characteristics.CancelSendNetBufferListsHandler;
      v5 = (char *)v18;
      v10 = v15;
      v73 = v15;
    }
    else
    {
      v24 = v22 - v23;
      if ( v22 - (unsigned int)v23 < 0xE )
      {
        goto LABEL_154;
      }
      if ( (*(_BYTE *)(v21 + 10) & 5) != 0 )
      {
        v25 = *(char **)(v21 + 24);
      }
      else
      {
        v67 = (char *)MmMapLockedPages((PMDL)v21, 0);
        v8 = v80;
        v25 = v67;
        v18 = LowLimit;
        v10 = v73;
      }
      v26 = &v25[v23];
      HIBYTE(v83) = v26[12];
      LOBYTE(v83) = v26[13];
      v82 = *((_WORD *)v26 + 6);
      if ( v83 > 0x600u )
      {
        if ( v83 != 0x8100 )
        {
          goto LABEL_25;
        }
        if ( v22 >= 0x12 && v24 >= 0x12 )
        {
          v82 = *((_WORD *)v26 + 8);
LABEL_25:
          v17 = v82;
          v27 = 1;
LABEL_26:
          v4 = v69;
          p_Alignment = 0LL;
          v9 = v84;
          v3 = v71;
          goto LABEL_27;
        }
LABEL_156:
        v4 = v69;
        v15 = v5;
LABEL_154:
        p_Alignment = 0LL;
        goto LABEL_155;
      }
      if ( v24 < 0x16 )
      {
        goto LABEL_156;
      }
      v27 = 0;
      if ( v26[14] != -86 || v26[15] != -86 )
      {
        goto LABEL_26;
      }
      v4 = v69;
      p_Alignment = 0LL;
      v9 = v84;
      v3 = v71;
      if ( v26[16] == 3 )
      {
        v17 = *((_WORD *)v26 + 10);
        v27 = 1;
      }
LABEL_27:
      v28 = *((_QWORD *)a1 + 1);
      if ( !v27 )
      {
        goto LABEL_75;
      }
      if ( v4 != v17 )
      {
        v12 = 0;
        v69 = v17;
        while ( v12 < *(_DWORD *)(v28 + 24) )
        {
          if ( v17 == *(_WORD *)(v28 + 16LL * v12 + 32) )
          {
            v80 = v12;
            v6 = 1;
            goto LABEL_5;
          }
          ++v12;
        }
        v6 = 0;
        v80 = 0;
LABEL_75:
        LODWORD(v13) = 0;
        goto LABEL_9;
      }
      v69 = v4;
      v12 = v8;
      v80 = v8;
      if ( v6 != 1 )
      {
        goto LABEL_75;
      }
LABEL_5:
      if ( *((_WORD *)a1 + 20 * v9 + 24) == v17 )
      {
        LODWORD(v13) = v9;
      }
      else
      {
        for ( LODWORD(v13) = 1; ; LODWORD(v13) = v13 + 1 )
        {
          if ( (unsigned int)v13 > *((_DWORD *)a1 + 172) )
          {
            v13 = (unsigned int)++*((_DWORD *)a1 + 172);
            v9 = *((_DWORD *)a1 + 172);
            v84 = v9;
            v14 = (char *)a1 + 40 * v13;
            *((_WORD *)v14 + 24) = v17;
            *((_QWORD *)v14 + 7) = *(_QWORD *)(v28 + 16 * (v12 + 1LL) + 24);
            *((_QWORD *)v14 + 8) = 0LL;
            goto LABEL_9;
          }
          if ( *((_WORD *)a1 + 20 * (unsigned int)v13 + 24) == v17 )
          {
            break;
          }
        }
        v9 = v13;
        v84 = v13;
      }
LABEL_9:
      v15 = (char *)a1 + 40 * (unsigned int)v13;
      v16 = (_DWORD *)((char *)a1 + 40 * (unsigned int)v13 + 80);
      if ( *((_QWORD *)v15 + 8) )
      {
        **((_QWORD **)v15 + 9) = v5;
        ++*v16;
      }
      else
      {
        *((_QWORD *)v15 + 8) = v5;
        if ( (*((_DWORD *)a1 + 4) & 0x100) != 0 )
        {
          *((_QWORD *)v15 + 9) = 0LL;
          *(_QWORD *)v5 = v18;
          *v16 = *((_DWORD *)a1 + 11);
          break;
        }
        *v16 = 1;
      }
      v8 = v80;
      v4 = v69;
      v10 = v73;
      *((_QWORD *)v15 + 9) = v5;
      v5 = (char *)v18;
    }
  }
  if ( !v11 )
  {
    return;
  }
  v29 = v71;
  if ( byte_140133A10 && ((__int64)v71[4].PendingOidRequest & 2) != 0 )
  {
    PktMonClientNblDropNdis((__int64)&v71[4].HigherFilter, (__int64)v11, (__int64)v15, 1LL, -1073676273, -536866810);
  }
  if ( (*((_DWORD *)a1 + 4) & 2) != 0 )
  {
    return;
  }
  v30 = *((_DWORD *)a1 + 4) & 1;
  v81 = 2;
  Number = -1;
  value = 0LL;
  LOBYTE(v70) = 0;
  v85 = -1;
  if ( LODWORD(v29->FilterFriendlyName) || *(_DWORD *)&v29->Ref.ReferenceCount )
  {
    v70 = *(_DWORD *)&v29->Ref.ReferenceCount;
    value = (struct _NDIS_FILTER_BLOCK *)v29->FilterInstanceName.__ptr_.__value_;
    if ( !value )
    {
      value = (struct _NDIS_FILTER_BLOCK *)v29->FilterInstanceName.__ptr_.__value_;
    }
  }
  Alignment = v11;
  do
  {
    Alignment->Flags = Alignment->Flags & 0xFFFFFFF4 | 8;
    Alignment = (struct _NET_BUFFER_LIST *)Alignment->Link.Alignment;
  }
  while ( Alignment );
  if ( Microsoft_Windows_Networking_CorrelationEnabled
    || byte_140133A10 != (_BYTE)Microsoft_Windows_Networking_CorrelationEnabled )
  {
    v68 = (_SLIST_HEADER *)v11;
    if ( byte_140133A10 )
    {
      do
      {
        v68[15].Region = 0LL;
        v68 = (_SLIST_HEADER *)v68->Alignment;
      }
      while ( v68 );
    }
    else
    {
      do
      {
        v68[15].Region |= 0x8000000000000000uLL;
        v68 = (_SLIST_HEADER *)v68->Alignment;
      }
      while ( v68 );
    }
  }
  if ( !*(_DWORD *)&v29[2].XState )
  {
LABEL_53:
    if ( *(_DWORD *)ndisNblTrackerMode )
    {
      ndisNblTrackerTransferOwnershipInternal(
        v11,
        0LL,
        *(_QWORD *)&v29[1].NicSwitchHwCapabilities.MaxNumQueuePairsForDefaultVPort,
        0x87u,
        v30);
    }
    if ( (v70 & 0x20) != 0 )
    {
      if ( !v30 )
      {
        v81 = KfRaiseIrql(2u);
      }
      Number = KeGetPcr()->Prcb.Number;
      v85 = Number;
      *(_QWORD *)((char *)&value->MediaConnectState + ndisPcwPerCpuDataStride * Number + ndisPcwOffsetToPerCpuData) = __rdtsc();
    }
    v35 = *(_QWORD *)&v29[1].NicSwitchCurrentCapabilities.Flags;
    v36 = *(void (__fastcall **)(__int64, unsigned __int64, __int64))&v29[1].NicSwitchCurrentCapabilities.NdisReserved14;
    v37 = *(_QWORD *)&v29[1].NicSwitchHwCapabilities.NumberOfIndirectionTableEntriesForDefaultVPort;
    if ( *(_BYTE *)v35 != 17 )
    {
      if ( v30 || KeGetCurrentIrql() == 2 )
      {
        LODWORD(v29) = KeGetPcr()->Prcb.Number;
        p_LowLimit = &LowLimit;
        HighLimit[1] = 0LL;
        LowLimit = (unsigned __int64)v11;
        HighLimit[0] = (unsigned __int64)v11;
        v11->Scratch = 0LL;
        v11->ChildRefCount = v30;
        while ( *(_BYTE *)v35 == 5 )
        {
          v46 = *p_LowLimit;
          if ( !*p_LowLimit )
          {
            break;
          }
          v47 = v35;
          v48 = *(_QWORD *)(v35 + 424) + 96LL * (_QWORD)v29;
          if ( *(_BYTE *)(v48 + 88) )
          {
            *p_LowLimit = 0LL;
            do
            {
              v60 = ndisVerifierNdisDispatch;
              v61 = *(unsigned int *)(v46 + 132);
              v62 = *(_QWORD *)(v46 + 112);
              *(_DWORD *)(v46 + 132) = 0;
              if ( v60 && *(_BYTE *)v35 == 5 && *(_QWORD *)(v35 + 776) )
              {
                (*((void (__fastcall **)(__int64, unsigned __int64, __int64))v60 + 17))(v37, v46, v61);
              }
              else
              {
                v36(v37, v46, v61);
              }
              v46 = v62;
            }
            while ( v62 );
            break;
          }
          *(_BYTE *)(v48 + 88) = 1;
          v49 = *p_LowLimit;
          *p_LowLimit = 0LL;
          if ( v49 )
          {
            do
            {
              v50 = ndisVerifierNdisDispatch;
              v51 = *(unsigned int *)(v49 + 132);
              v52 = *(_QWORD *)(v49 + 112);
              *(_DWORD *)(v49 + 132) = 0;
              if ( v50 && *(_BYTE *)v35 == 5 && *(_QWORD *)(v35 + 776) )
              {
                (*((void (__fastcall **)(__int64, unsigned __int64, __int64))v50 + 17))(v37, v49, v51);
              }
              else
              {
                v36(v37, v49, v51);
              }
              v49 = v52;
            }
            while ( v52 );
          }
          *(_BYTE *)(v48 + 88) = 0;
          p_LowLimit = (unsigned __int64 *)(v48 + 72);
          v35 = *(_QWORD *)(v35 + 552);
          v36 = *(void (__fastcall **)(__int64, unsigned __int64, __int64))(v47 + 528);
          v37 = *(_QWORD *)(v47 + 536);
        }
        v63 = *p_LowLimit;
        if ( *p_LowLimit )
        {
          *p_LowLimit = 0LL;
          do
          {
            v64 = ndisVerifierNdisDispatch;
            v65 = *(unsigned int *)(v63 + 132);
            v66 = *(_QWORD *)(v63 + 112);
            *(_DWORD *)(v63 + 132) = 0;
            if ( v64 && *(_BYTE *)v35 == 5 && *(_QWORD *)(v35 + 776) )
            {
              (*((void (__fastcall **)(__int64, unsigned __int64, __int64))v64 + 17))(v37, v63, v65);
            }
            else
            {
              v36(v37, v63, v65);
            }
            v63 = v66;
          }
          while ( v66 );
        }
        goto LABEL_93;
      }
      if ( v29->Header.Type == 5 )
      {
        v38 = (unsigned int)Size;
        v39 = KeGetPcr()->Prcb.Number << 12;
        v40 = *(_QWORD *)(v39 + qword_140133260);
        LowLimit = v40;
        v41 = *(_QWORD *)(v39 + qword_140133258);
        HighLimit[0] = v41;
        if ( v40 > (unsigned __int64)&retaddr || (unsigned __int64)&retaddr >= v41 )
        {
          IoGetStackLimits(&LowLimit, HighLimit);
          v40 = LowLimit;
        }
        if ( (unsigned __int64)&retaddr - v40 < v38 )
        {
          v53 = 24576;
          v78 = 0;
          Parameter[0] = v35;
          Parameter[1] = v37;
          Parameter[2] = v36;
          Parameter[3] = v11;
          Parameter[4] = 0LL;
          v77 = 0;
          if ( (unsigned int)Size > 0x6000 )
          {
            v53 = Size;
          }
          if ( KeExpandKernelStackAndCalloutEx(
                 (PEXPAND_STACK_CALLOUT)ndisDataPathExpandStackCallback<3,void (void *,_NET_BUFFER_LIST *,unsigned long)>,
                 Parameter,
                 v53,
                 0,
                 0LL) < 0 )
          {
            if ( *(_DWORD *)ndisNblTrackerMode )
            {
              ndisNblTrackerTransferOwnershipInternal(v11, (unsigned __int64)v29->NblTracker, 0xA0uLL, 1u, 0);
            }
            v54 = KeAcquireSpinLockRaiseToDpc(&v29->Lock);
            p_ReceivedNblsToComplete = &v29->StackExpansionFallback.PendingWork.ReceivedNblsToComplete;
            v29->LockThread = KeGetCurrentThread();
            v56 = v54;
            for ( i = v29->StackExpansionFallback.PendingWork.ReceivedNblsToComplete;
                  i;
                  i = (struct _NET_BUFFER_LIST *)i->Link.Alignment )
            {
              p_ReceivedNblsToComplete = &i->Next;
            }
            *p_ReceivedNblsToComplete = v11;
            ndisQueueStackExpansionFallbackWorkItem(v29);
            v29->LockThread = 0LL;
            KeReleaseSpinLock(&v29->Lock, v56);
          }
        }
        else if ( ndisVerifierNdisDispatch && *(_BYTE *)v35 == 5 && *(_QWORD *)(v35 + 776) )
        {
          (*((void (__fastcall **)(__int64, struct _NET_BUFFER_LIST *, _QWORD))ndisVerifierNdisDispatch + 17))(
            v37,
            v11,
            0LL);
        }
        else
        {
          v36(v37, (unsigned __int64)v11, 0LL);
        }
LABEL_93:
        Number = v85;
        goto LABEL_94;
      }
    }
    v36(v37, (unsigned __int64)v11, v30);
LABEL_94:
    if ( (v70 & 0x20) != 0 )
    {
      if ( Number == -1 )
      {
        Number = KeGetPcr()->Prcb.Number;
      }
      v58 = &value->Header.Type + ndisPcwPerCpuDataStride * Number + ndisPcwOffsetToPerCpuData;
      v59 = __rdtsc();
      *((_QWORD *)v58 + 18) += (((unsigned __int64)HIDWORD(v59) << 32) | (unsigned int)v59) - *((_QWORD *)v58 + 43);
      *((_QWORD *)v58 + 43) = 0LL;
      if ( v81 != 2 )
      {
        KeLowerIrql(v81);
      }
    }
    return;
  }
  v33 = 0LL;
  do
  {
    v34 = (struct _NET_BUFFER_LIST *)v11->Link.Alignment;
    v11->Link.Alignment = 0LL;
    if ( v11->NdisPoolHandle == PoolHandle )
    {
      _InterlockedDecrement((volatile signed __int32 *)&v29[2].XState);
      FirstNetBuffer = v11->FirstNetBuffer;
      v43 = (_NPAGED_LOOKASIDE_LIST *)v11->MiniportReserved[1];
      CurrentMdl = FirstNetBuffer->CurrentMdl;
      if ( (CurrentMdl->MdlFlags & 0x20) != 0 )
      {
        MmUnmapLockedPages(CurrentMdl->MappedSystemVa, FirstNetBuffer->CurrentMdl);
      }
      if ( v43 )
      {
        ExFreeToNPagedLookasideList(v43, CurrentMdl);
      }
      else
      {
        ExFreePoolWithTag(CurrentMdl, 0);
      }
      NdisFreeNetBufferList(v11);
    }
    else
    {
      if ( v33 )
      {
        *p_Alignment = v11;
      }
      else
      {
        v33 = v11;
      }
      p_Alignment = &v11->Link.Alignment;
    }
    v11 = v34;
  }
  while ( v34 );
  v11 = v33;
  if ( v33 )
  {
    Number = -1;
    goto LABEL_53;
  }
}
