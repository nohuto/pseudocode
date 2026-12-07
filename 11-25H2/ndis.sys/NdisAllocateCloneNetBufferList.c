/*
 * XREFs of NdisAllocateCloneNetBufferList
 * Callers:
 *     <none>
 * Callees:
 *     ?ndisAllocateNetBufferInternal@@YAPEAU_NET_BUFFER@@PEAXPEAK@Z
 *     ?ndisNblTrackerRecordEventInternal@@YAXPEAU_NET_BUFFER_LIST@@PEAUNDIS_NBL_TRACKER_HANDLE__@@KPEAXK@Z
 *     ?ndisPplAllocateFromSpecialPool@@YAPEAXPEBU_NDIS_POOL_HEADER@@@Z
 *     __security_check_cookie
 *     memset
 *     NdisAllocateNetBuffer
 *     NdisAllocateNetBufferList
 *     NdisFreeCloneNetBufferList
 *     ndisGenerateCorrelationIds
 */

PNET_BUFFER_LIST __stdcall NdisAllocateCloneNetBufferList(
        PNET_BUFFER_LIST OriginalNetBufferList,
        NDIS_HANDLE NetBufferListPoolHandle,
        NDIS_HANDLE NetBufferPoolHandle,
        ULONG AllocateCloneFlags)
{
  unsigned __int64 v4; // rbp
  ULONG v5; // r12d
  char *v6; // r14
  char *v7; // rbx
  ULONG v8; // r13d
  PNET_BUFFER_LIST v9; // rdi
  int v10; // eax
  unsigned int Number; // r13d
  unsigned int v12; // r12d
  char *v13; // rdi
  KIRQL v14; // al
  PSLIST_ENTRY v15; // rbx
  __int16 v16; // di
  int v17; // eax
  bool v18; // zf
  _SLIST_ENTRY *v19; // rax
  PNET_BUFFER_LIST NetBufferList; // r15
  struct _NET_BUFFER *FirstNetBuffer; // r13
  _NET_BUFFER *Alignment; // rbx
  _MDL *MdlChain; // rax
  ULONG DataLength; // r14d
  unsigned int DataOffset; // edx
  ULONG ByteCount; // edi
  ULONG v27; // edi
  struct _MDL *v28; // r12
  char *v29; // rcx
  struct _MDL *Mdl; // rax
  ULONG v31; // r14d
  PNET_BUFFER NetBuffer; // rax
  _QWORD *v33; // rdi
  _QWORD *p_Next; // rcx
  unsigned int v36; // edx
  __int64 v37; // rax
  _SLIST_ENTRY *i; // r9
  __int64 v39; // rax
  unsigned int CorrelationIds; // eax
  struct _NET_BUFFER *NetBufferInternal; // rax
  char *v42; // rdi
  struct _NET_BUFFER *v43; // rax
  __int64 v44; // rax
  __int64 v45; // rax
  int v46; // eax
  const GUID *v47; // r9
  REGHANDLE v48; // rcx
  const GUID *v49; // r8
  const EVENT_DESCRIPTOR *v50; // rdx
  KIRQL v51; // al
  __int64 v52; // r8
  unsigned __int64 v53; // rax
  _SLIST_ENTRY *Pool2; // rax
  KIRQL v55; // al
  __int64 v56; // rdx
  _QWORD *v57; // rcx
  _QWORD *v58; // r8
  ULONG v59; // eax
  ULONG v60; // ecx
  char *v61; // r10
  struct _MDL *v62; // rax
  struct _MDL *v63; // rax
  struct _MDL *j; // rdi
  __int64 Flags; // [rsp+20h] [rbp-60h]
  ULONG FreeCloneFlags; // [rsp+80h] [rbp+0h] BYREF

  v4 = (unsigned __int64)&FreeCloneFlags & 0xFFFFFFFFFFFFFFC0uLL;
  *(_DWORD *)v4 = AllocateCloneFlags;
  v5 = AllocateCloneFlags & 2;
  *(_QWORD *)(v4 + 32) = OriginalNetBufferList;
  *(_DWORD *)(v4 + 16) = v5;
  v6 = (char *)NetBufferListPoolHandle;
  v7 = (char *)NetBufferPoolHandle;
  if ( !NetBufferListPoolHandle )
  {
    v6 = (char *)ndisNetBufferListPool;
  }
  v8 = AllocateCloneFlags;
  v9 = OriginalNetBufferList;
  if ( !NetBufferPoolHandle )
  {
    v7 = (char *)ndisNetBufferPool;
  }
  v10 = *((_DWORD *)v6 + 11);
  *(_QWORD *)(((unsigned __int64)&FreeCloneFlags & 0xFFFFFFFFFFFFFFC0uLL) + 0x80) = v7;
  if ( (v10 & 1) == 0 )
  {
    NetBufferList = NdisAllocateNetBufferList(v6, 0, 0);
    if ( !NetBufferList )
    {
      return NetBufferList;
    }
    *(_DWORD *)(((unsigned __int64)&FreeCloneFlags & 0xFFFFFFFFFFFFFFC0uLL) + 8) = 0;
    if ( v7 )
    {
      if ( (*((_DWORD *)v7 + 20) & 1) != 0 )
      {
        DbgPrint("NdisAllocateNetBuffer: Pool %p wrong pool type.\n", v7);
        NdisFreeCloneNetBufferList(NetBufferList, v8);
        return 0LL;
      }
      NetBufferInternal = ndisAllocateNetBufferInternal(v7, (unsigned int *)(v4 + 8));
      FirstNetBuffer = NetBufferInternal;
      if ( NetBufferInternal )
      {
        NetBufferInternal->NdisReserved[1] = 0LL;
        NetBufferInternal->NdisReserved[0] = 0LL;
        NetBufferInternal->MiniportReserved[1] = 0LL;
        NetBufferInternal->MiniportReserved[0] = 0LL;
        NetBufferInternal->MdlChain = 0LL;
        NetBufferInternal->DataOffset = 0;
        NetBufferInternal->DataLength = 0;
        NetBufferInternal->Link.Region = 0LL;
        NetBufferInternal->CurrentMdlOffset = 0;
        NetBufferInternal->Link.Alignment = 0LL;
        NetBufferInternal->NdisPoolHandle = v7;
        *(_DWORD *)&NetBufferInternal->ChecksumBias = 0;
        NetBufferInternal->SharedMemoryInfo = 0LL;
        NetBufferList->Link.Region = (unsigned __int64)NetBufferInternal;
        goto LABEL_26;
      }
LABEL_65:
      v8 = *(_DWORD *)v4;
    }
    NdisFreeCloneNetBufferList(NetBufferList, v8);
    return 0LL;
  }
  if ( (v10 & 5) != 1 )
  {
    DbgPrint("NdisAllocateNetBufferAndNetBufferList: Pool %p wrong pool type.\n", v6);
    return 0LL;
  }
  if ( (*((_DWORD *)v6 + 1) & 1) == 0 )
  {
    Number = KeGetPcr()->Prcb.Number;
    v12 = 1;
    if ( ndisMaxNumberOfProcessors != 1 )
    {
      v13 = &v6[256 * (unsigned __int64)Number + 384];
      if ( !v13[216] )
      {
        v14 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)v13 + 26);
        *(_BYTE *)(((unsigned __int64)&FreeCloneFlags & 0xFFFFFFFFFFFFFFC0uLL) + 4) = v14;
        if ( !v13[216] )
        {
          ExInitializeLookasideListEx(
            (PLOOKASIDE_LIST_EX)v13,
            ndisAllocateFromNPagedPool,
            *((PFREE_FUNCTION_EX *)v6 + 23),
            NonPagedPoolNx,
            0,
            *((unsigned int *)v6 + 43),
            *((_DWORD *)v6 + 42),
            0x400u);
          v14 = *(_BYTE *)(((unsigned __int64)&FreeCloneFlags & 0xFFFFFFFFFFFFFFC0uLL) + 4);
          v13[216] = 1;
        }
        KeReleaseSpinLock((PKSPIN_LOCK)v13 + 26, v14);
      }
      _InterlockedIncrement((volatile signed __int32 *)v13 + 5);
      v15 = ExpInterlockedPopEntrySList(*((PSLIST_HEADER *)v13 + 24));
      if ( v15 )
      {
        goto LABEL_14;
      }
      if ( ExQueryDepthSList(*((PSLIST_HEADER *)v13 + 25)) >= 0xAu )
      {
        v51 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)v13 + 26);
        v52 = *((_QWORD *)v13 + 24);
        *((_QWORD *)v13 + 24) = *((_QWORD *)v13 + 25);
        *((_QWORD *)v13 + 25) = v52;
        KeReleaseSpinLock((PKSPIN_LOCK)v13 + 26, v51);
        v15 = ExpInterlockedPopEntrySList(*((PSLIST_HEADER *)v13 + 24));
        if ( v15 )
        {
          goto LABEL_14;
        }
      }
      _InterlockedIncrement((volatile signed __int32 *)v13 + 6);
    }
    _InterlockedIncrement((volatile signed __int32 *)v6 + 37);
    v15 = ExpInterlockedPopEntrySList((PSLIST_HEADER)v6 + 8);
    if ( v15 )
    {
      goto LABEL_93;
    }
    _InterlockedIncrement((volatile signed __int32 *)v6 + 38);
    v53 = *((unsigned int *)v6 + 43);
    if ( v53 + 32 >= v53
      && (Pool2 = (_SLIST_ENTRY *)ExAllocatePool2(
                                    POOL_FLAG_UNINITIALIZED|POOL_FLAG_NON_PAGED,
                                    v53 + 32,
                                    *((_DWORD *)v6 + 42))) != 0LL )
    {
      v15 = Pool2 + 2;
      Pool2->Next = 0LL;
      if ( Pool2 != (_SLIST_ENTRY *)-32LL )
      {
        Pool2->Next = (_SLIST_ENTRY *)v6;
        v55 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)v6 + 1);
        v56 = *((_QWORD *)v6 + 2);
        v57 = v6 + 16;
        v58 = &v15[-2].Next + 1;
        if ( *(char **)(v56 + 8) != v6 + 16 )
        {
          __fastfail(3u);
        }
        *v58 = v56;
        v58[1] = v57;
        *(_QWORD *)(v56 + 8) = v58;
        *v57 = v58;
        KeReleaseSpinLock((PKSPIN_LOCK)v6 + 1, v55);
        v12 = 0;
LABEL_93:
        *((_DWORD *)&v15[-1].Next + 2) = Number;
        goto LABEL_14;
      }
    }
    else
    {
      v15 = 0LL;
    }
    v12 = 0;
    goto LABEL_14;
  }
  v12 = 0;
  v15 = (PSLIST_ENTRY)ndisPplAllocateFromSpecialPool((const struct _NDIS_POOL_HEADER *)v6);
LABEL_14:
  if ( v15 )
  {
    v16 = *((_WORD *)&v15[3].Next + 5);
    memset(v15, 0, 8 * (v12 ^ 1LL) + 368);
    v15[2].Next = (_SLIST_ENTRY *)v6;
    *((_DWORD *)&v15[8].Next + 2) = 256;
    if ( v12 )
    {
      *((_WORD *)&v15[3].Next + 5) = v16;
    }
    if ( Microsoft_Windows_Networking_CorrelationEnabled )
    {
      p_Next = &v15->Next;
      if ( *((__int64 *)&v15[15].Next + 1) > 0 )
      {
        for ( i = v15->Next; i; i = i->Next )
        {
          v39 = *((_QWORD *)&i[15].Next + 1);
          if ( !v39 || v39 < 0 )
          {
            CorrelationIds = ndisGenerateCorrelationIds(1u);
            *((_QWORD *)&i[15].Next + 1) = CorrelationIds;
          }
        }
      }
      else
      {
        v36 = _InterlockedExchangeAdd(&dword_140122F28, 1u);
        if ( v36 + 1 < v36 )
        {
          v36 = _InterlockedExchangeAdd(&dword_140122F28, 1u);
        }
        do
        {
          if ( (__int64)p_Next[31] <= 0 )
          {
            v37 = v36++;
            p_Next[31] = v37;
          }
          p_Next = (_QWORD *)*p_Next;
        }
        while ( p_Next );
      }
    }
    *((_BYTE *)&v15[12].Next + 8) = v6[40];
    v17 = *((_DWORD *)v6 + 11);
    if ( (v17 & 2) != 0 )
    {
      v18 = (v17 & 1) == 0;
      v19 = v15 + 35;
      if ( v18 )
      {
        v19 = v15 + 24;
      }
      v15[1].Next = v19;
      v19->Next = 0LL;
      *((_WORD *)&v15[1].Next->Next + 4) = *((_WORD *)v6 + 21);
      *((_WORD *)&v15[1].Next->Next + 5) = *((_WORD *)v6 + 21);
    }
    NetBufferList = (PNET_BUFFER_LIST)v15;
    memset(&v15[24], 0, 0xB0uLL);
    v15[26].Next = 0LL;
    *((_DWORD *)&v15[26].Next + 2) = 0;
    *((_DWORD *)&v15[25].Next + 2) = 0;
    *((_QWORD *)&v15[27].Next + 1) = v6;
    *((_QWORD *)&v15[24].Next + 1) = 0LL;
    LODWORD(v15[25].Next) = 0;
    *((_QWORD *)&v15->Next + 1) = v15 + 24;
    if ( *(int *)ndisNblTrackerMode >= 3 )
    {
      ndisNblTrackerRecordEventInternal((struct _NET_BUFFER_LIST *)v15, 0LL, 3u, 0LL, 0);
    }
  }
  else
  {
    NetBufferList = 0LL;
  }
  if ( !NetBufferList )
  {
    return NetBufferList;
  }
  FirstNetBuffer = NetBufferList->FirstNetBuffer;
  v9 = *(PNET_BUFFER_LIST *)(((unsigned __int64)&FreeCloneFlags & 0xFFFFFFFFFFFFFFC0uLL) + 0x20);
  v5 = *(_DWORD *)(((unsigned __int64)&FreeCloneFlags & 0xFFFFFFFFFFFFFFC0uLL) + 0x10);
LABEL_26:
  Alignment = v9->FirstNetBuffer;
  while ( Alignment )
  {
    MdlChain = Alignment->MdlChain;
    DataLength = Alignment->DataLength;
    DataOffset = Alignment->DataOffset;
    *(_QWORD *)(((unsigned __int64)&FreeCloneFlags & 0xFFFFFFFFFFFFFFC0uLL) + 8) = MdlChain;
    if ( v5 )
    {
      FirstNetBuffer->MdlChain = MdlChain;
      FirstNetBuffer->Link.Region = Alignment->Link.Region;
      FirstNetBuffer->DataLength = Alignment->DataLength;
      FirstNetBuffer->DataOffset = DataOffset;
      FirstNetBuffer->CurrentMdlOffset = Alignment->CurrentMdlOffset;
      Alignment = (_NET_BUFFER *)Alignment->Link.Alignment;
      if ( !Alignment )
      {
        break;
      }
      v42 = *(char **)(((unsigned __int64)&FreeCloneFlags & 0xFFFFFFFFFFFFFFC0uLL) + 0x80);
      *(_DWORD *)(((unsigned __int64)&FreeCloneFlags & 0xFFFFFFFFFFFFFFC0uLL) + 8) = 0;
      if ( !v42 )
      {
        goto LABEL_65;
      }
      if ( (*((_DWORD *)v42 + 20) & 1) != 0 )
      {
        DbgPrint("NdisAllocateNetBuffer: Pool %p wrong pool type.\n", v42);
        goto LABEL_65;
      }
      v43 = ndisAllocateNetBufferInternal(v42, (unsigned int *)(v4 + 8));
      if ( !v43 )
      {
        goto LABEL_65;
      }
      v43->NdisReserved[1] = 0LL;
      v43->NdisReserved[0] = 0LL;
      v43->MiniportReserved[1] = 0LL;
      v43->MiniportReserved[0] = 0LL;
      v43->MdlChain = 0LL;
      v43->DataOffset = 0;
      v43->DataLength = 0;
      v43->Link.Region = 0LL;
      v43->CurrentMdlOffset = 0;
      v43->Link.Alignment = 0LL;
      v43->NdisPoolHandle = v42;
      *(_DWORD *)&v43->ChecksumBias = 0;
      v43->SharedMemoryInfo = 0LL;
      FirstNetBuffer->Link.Alignment = (unsigned __int64)v43;
      FirstNetBuffer = v43;
    }
    else
    {
      if ( MdlChain )
      {
        while ( 1 )
        {
          ByteCount = MdlChain->ByteCount;
          if ( DataOffset < ByteCount )
          {
            break;
          }
          MdlChain = MdlChain->Next;
          DataOffset -= ByteCount;
          *(_QWORD *)(((unsigned __int64)&FreeCloneFlags & 0xFFFFFFFFFFFFFFC0uLL) + 8) = MdlChain;
          if ( !MdlChain )
          {
            goto LABEL_38;
          }
        }
        v27 = ByteCount - DataOffset;
        if ( v27 >= DataLength )
        {
          v27 = DataLength;
        }
        v28 = 0LL;
        if ( v27 )
        {
          v29 = (char *)MdlChain->StartVa + MdlChain->ByteOffset + DataOffset;
          *(_QWORD *)(((unsigned __int64)&FreeCloneFlags & 0xFFFFFFFFFFFFFFC0uLL) + 0x30) = v29;
          Mdl = IoAllocateMdl(v29, v27, 0, 0, 0LL);
          v28 = Mdl;
          if ( !Mdl )
          {
            goto LABEL_65;
          }
          IoBuildPartialMdl(
            *(PMDL *)(((unsigned __int64)&FreeCloneFlags & 0xFFFFFFFFFFFFFFC0uLL) + 8),
            Mdl,
            *(PVOID *)(((unsigned __int64)&FreeCloneFlags & 0xFFFFFFFFFFFFFFC0uLL) + 0x30),
            v27);
          v28->Next = 0LL;
        }
        FirstNetBuffer->Link.Region = (unsigned __int64)v28;
        FirstNetBuffer->MdlChain = v28;
        FirstNetBuffer->DataLength = Alignment->DataLength;
        FirstNetBuffer->CurrentMdlOffset = 0;
        FirstNetBuffer->DataOffset = 0;
        v31 = DataLength - v27;
        if ( v31 )
        {
          for ( j = **(struct _MDL ***)(((unsigned __int64)&FreeCloneFlags & 0xFFFFFFFFFFFFFFC0uLL) + 8); j; j = j->Next )
          {
            v59 = j->ByteCount;
            v60 = v31;
            v61 = (char *)j->StartVa + j->ByteOffset;
            *(_QWORD *)(((unsigned __int64)&FreeCloneFlags & 0xFFFFFFFFFFFFFFC0uLL) + 0x30) = v61;
            if ( v59 <= v31 )
            {
              v60 = v59;
            }
            *(_DWORD *)(((unsigned __int64)&FreeCloneFlags & 0xFFFFFFFFFFFFFFC0uLL) + 8) = v60;
            v62 = IoAllocateMdl(v61, v60, 0, 0, 0LL);
            *(_QWORD *)(((unsigned __int64)&FreeCloneFlags & 0xFFFFFFFFFFFFFFC0uLL) + 0x40) = v62;
            if ( !v62 )
            {
              goto LABEL_65;
            }
            IoBuildPartialMdl(
              j,
              v62,
              *(PVOID *)(((unsigned __int64)&FreeCloneFlags & 0xFFFFFFFFFFFFFFC0uLL) + 0x30),
              *(_DWORD *)(((unsigned __int64)&FreeCloneFlags & 0xFFFFFFFFFFFFFFC0uLL) + 8));
            v63 = *(struct _MDL **)(((unsigned __int64)&FreeCloneFlags & 0xFFFFFFFFFFFFFFC0uLL) + 0x40);
            v28->Next = v63;
            v28 = v63;
            v63->Next = 0LL;
            v31 -= *(_DWORD *)(((unsigned __int64)&FreeCloneFlags & 0xFFFFFFFFFFFFFFC0uLL) + 8);
            if ( !v31 )
            {
              break;
            }
          }
        }
        v5 = *(_DWORD *)(((unsigned __int64)&FreeCloneFlags & 0xFFFFFFFFFFFFFFC0uLL) + 0x10);
      }
LABEL_38:
      Alignment = (_NET_BUFFER *)Alignment->Link.Alignment;
      if ( !Alignment )
      {
        break;
      }
      NetBuffer = NdisAllocateNetBuffer(
                    *(NDIS_HANDLE *)(((unsigned __int64)&FreeCloneFlags & 0xFFFFFFFFFFFFFFC0uLL) + 0x80),
                    0LL,
                    0,
                    0LL);
      if ( !NetBuffer )
      {
        goto LABEL_65;
      }
      FirstNetBuffer->Link.Alignment = (unsigned __int64)NetBuffer;
      FirstNetBuffer = NetBuffer;
    }
  }
  v33 = *(_QWORD **)(((unsigned __int64)&FreeCloneFlags & 0xFFFFFFFFFFFFFFC0uLL) + 0x20);
  NetBufferList->SourceHandle = (void *)v33[15];
  NetBufferList->NetBufferListInfo[16] = (void *)v33[34];
  if ( (v33[28] & 0xFFFFFFFFFFFFFFFCuLL) != 0 && (v33[28] & 1) == 0 )
  {
    LOBYTE(Flags) = 1;
    WfpNblInfoClone((__int64)v33, (__int64)NetBufferList, 0LL, 0LL, Flags);
  }
  if ( byte_140133A10 )
  {
    NetBufferList->NetBufferListInfo[13] = (void *)v33[31];
  }
  else if ( Microsoft_Windows_Networking_CorrelationEnabled )
  {
    v44 = v33[31] & 0x7FFFFFFFFFFFFFFFLL;
    *(_QWORD *)(((unsigned __int64)&FreeCloneFlags & 0xFFFFFFFFFFFFFFC0uLL) + 0x28) = 0LL;
    *(_QWORD *)(((unsigned __int64)&FreeCloneFlags & 0xFFFFFFFFFFFFFFC0uLL) + 0x20) = v44;
    v45 = (__int64)NetBufferList->NetBufferListInfo[13] & 0x7FFFFFFFFFFFFFFFLL;
    *(_OWORD *)(((unsigned __int64)&FreeCloneFlags & 0xFFFFFFFFFFFFFFC0uLL) + 0x30) = *(_OWORD *)(((unsigned __int64)&FreeCloneFlags & 0xFFFFFFFFFFFFFFC0uLL)
                                                                                                + 0x20);
    *(_QWORD *)(((unsigned __int64)&FreeCloneFlags & 0xFFFFFFFFFFFFFFC0uLL) + 0x80) = v45;
    LODWORD(v45) = Microsoft_Windows_Networking_CorrelationEnabled;
    *(_QWORD *)(((unsigned __int64)&FreeCloneFlags & 0xFFFFFFFFFFFFFFC0uLL) + 0x88) = 0LL;
    *(_OWORD *)(((unsigned __int64)&FreeCloneFlags & 0xFFFFFFFFFFFFFFC0uLL) + 0x40) = *(_OWORD *)(((unsigned __int64)&FreeCloneFlags & 0xFFFFFFFFFFFFFFC0uLL)
                                                                                                + 0x80);
    if ( (_DWORD)v45 )
    {
      v46 = Microsoft_Windows_Networking_CorrelationTraceActivityPayload;
      v47 = (const GUID *)(v4 + 64);
      v48 = Microsoft_Windows_Networking_CorrelationHandle;
      v49 = (const GUID *)(v4 + 48);
      *(_DWORD *)(((unsigned __int64)&FreeCloneFlags & 0xFFFFFFFFFFFFFFC0uLL) + 8) = 1;
      v50 = (const EVENT_DESCRIPTOR *)(v4 + 32);
      *(_OWORD *)(((unsigned __int64)&FreeCloneFlags & 0xFFFFFFFFFFFFFFC0uLL) + 0x20) = ActivityTransfer;
      if ( v46 )
      {
        *(_QWORD *)(((unsigned __int64)&FreeCloneFlags & 0xFFFFFFFFFFFFFFC0uLL) + 0x88) = 16LL;
        *(_QWORD *)(((unsigned __int64)&FreeCloneFlags & 0xFFFFFFFFFFFFFFC0uLL) + 0x80) = &Microsoft_Windows_Networking_ProviderId;
        *(_QWORD *)(((unsigned __int64)&FreeCloneFlags & 0xFFFFFFFFFFFFFFC0uLL) + 0x90) = ((unsigned __int64)&FreeCloneFlags & 0xFFFFFFFFFFFFFFC0uLL)
                                                                                        + 8;
        *(_QWORD *)(((unsigned __int64)&FreeCloneFlags & 0xFFFFFFFFFFFFFFC0uLL) + 0x98) = 4LL;
        EtwWriteTransfer(v48, v50, v49, v47, 2u, (PEVENT_DATA_DESCRIPTOR)(v4 + 128));
      }
      else
      {
        EtwWriteTransfer(v48, v50, v49, v47, 0, 0LL);
      }
    }
  }
  if ( *(int *)ndisNblTrackerMode >= 3 )
  {
    ndisNblTrackerRecordEventInternal(NetBufferList, 0LL, 5u, (unsigned __int64)v33, 0);
  }
  return NetBufferList;
}
