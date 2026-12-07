/*
 * XREFs of NdisAllocateNetBufferList
 * Callers:
 *     NdisAllocateCloneNetBufferList
 *     NdisAllocateFragmentNetBufferList
 * Callees:
 *     ?ndisBugCheckEx@@YAX_K000@Z
 *     ?ndisNblTrackerRecordEventInternal@@YAXPEAU_NET_BUFFER_LIST@@PEAUNDIS_NBL_TRACKER_HANDLE__@@KPEAXK@Z
 *     _guard_dispatch_icall
 *     memset
 *     NdisFreeNetBufferListContext
 *     ndisGenerateCorrelationIds
 *     ndisPplLazyInitializeLookaside
 */

PNET_BUFFER_LIST __stdcall NdisAllocateNetBufferList(
        NDIS_HANDLE PoolHandle,
        USHORT ContextSize,
        USHORT ContextBackFill)
{
  int v3; // r15d
  USHORT v4; // r12
  unsigned int Number; // r12d
  char *v7; // rsi
  PFREE_FUNCTION_EX *v8; // rbx
  KIRQL v9; // al
  PSLIST_ENTRY v10; // rbx
  unsigned int v11; // r13d
  __int16 v12; // si
  _DWORD *v13; // rdx
  int v14; // eax
  bool v15; // zf
  _SLIST_ENTRY *v16; // rax
  _NET_BUFFER_LIST *v17; // rsi
  __int64 v18; // rdx
  _SLIST_ENTRY *v19; // r15
  unsigned __int64 v20; // rax
  char *v21; // rsi
  _SLIST_HEADER *v22; // r12
  _SLIST_HEADER *v23; // rcx
  __int64 v24; // rax
  struct _MDL *v25; // r15
  __int64 v26; // rcx
  int v27; // eax
  _QWORD *p_Next; // rdx
  unsigned int v30; // ecx
  __int64 v31; // rax
  _SLIST_ENTRY *i; // r9
  __int64 v33; // rax
  unsigned int CorrelationIds; // eax
  __int64 v35; // rax
  ULONG v36; // esi
  _SLIST_ENTRY *Next; // rcx
  _SLIST_ENTRY *v38; // r8
  int v39; // edx
  PSLIST_ENTRY v40; // rax
  unsigned __int16 v41; // dx
  __int64 v42; // r9
  unsigned __int64 v43; // r8
  __int16 v44; // dx
  int v45; // edx
  unsigned __int64 v46; // rax
  unsigned __int16 v47; // ax
  KIRQL v48; // al
  __int64 v49; // rdx
  unsigned __int64 v50; // rax
  _SLIST_ENTRY *Pool2; // rax
  KIRQL v52; // al
  __int64 v53; // rcx
  _QWORD *v54; // rdx
  KIRQL v55; // r8
  _QWORD *v56; // rax
  unsigned __int16 v57; // dx
  unsigned __int16 v58; // r8
  int v59; // r9d
  _SLIST_ENTRY *v60; // rcx
  _SLIST_ENTRY *v61; // rax
  KIRQL v62; // [rsp+80h] [rbp+8h]
  unsigned __int16 v63; // [rsp+80h] [rbp+8h]
  int v65; // [rsp+98h] [rbp+20h]

  v3 = ContextSize;
  v4 = ContextBackFill;
  if ( !PoolHandle || (((unsigned __int8)ContextBackFill | (unsigned __int8)ContextSize) & 7) != 0 )
  {
    return 0LL;
  }
  if ( (*((_DWORD *)PoolHandle + 1) & 1) == 0 )
  {
    Number = KeGetPcr()->Prcb.Number;
    v65 = 1;
    if ( ndisMaxNumberOfProcessors != 1 )
    {
      v7 = (char *)PoolHandle + 256 * (unsigned __int64)Number + 384;
      if ( !v7[216] )
      {
        v8 = (PFREE_FUNCTION_EX *)((char *)PoolHandle + 384);
        v9 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)v7 + 26);
        v62 = v9;
        if ( !v7[216] )
        {
          ExInitializeLookasideListEx(
            (PLOOKASIDE_LIST_EX)v7,
            ndisAllocateFromNPagedPool,
            *(v8 - 25),
            NonPagedPoolNx,
            0,
            *((unsigned int *)v8 - 53),
            *((_DWORD *)v8 - 54),
            0x400u);
          v9 = v62;
          v7[216] = 1;
        }
        KeReleaseSpinLock((PKSPIN_LOCK)v7 + 26, v9);
      }
      _InterlockedIncrement((volatile signed __int32 *)v7 + 5);
      v10 = ExpInterlockedPopEntrySList(*((PSLIST_HEADER *)v7 + 24));
      if ( v10 )
      {
        goto LABEL_10;
      }
      if ( ExQueryDepthSList(*((PSLIST_HEADER *)v7 + 25)) >= 0xAu )
      {
        v48 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)v7 + 26);
        v49 = *((_QWORD *)v7 + 24);
        *((_QWORD *)v7 + 24) = *((_QWORD *)v7 + 25);
        *((_QWORD *)v7 + 25) = v49;
        KeReleaseSpinLock((PKSPIN_LOCK)v7 + 26, v48);
        v10 = ExpInterlockedPopEntrySList(*((PSLIST_HEADER *)v7 + 24));
        if ( v10 )
        {
          goto LABEL_10;
        }
      }
      _InterlockedIncrement((volatile signed __int32 *)v7 + 6);
    }
    _InterlockedIncrement((volatile signed __int32 *)PoolHandle + 37);
    v10 = ExpInterlockedPopEntrySList((PSLIST_HEADER)PoolHandle + 8);
    if ( v10 )
    {
      goto LABEL_104;
    }
    _InterlockedIncrement((volatile signed __int32 *)PoolHandle + 38);
    v50 = *((unsigned int *)PoolHandle + 43);
    if ( v50 + 32 >= v50
      && (Pool2 = (_SLIST_ENTRY *)ExAllocatePool2(
                                    POOL_FLAG_UNINITIALIZED|POOL_FLAG_NON_PAGED,
                                    v50 + 32,
                                    *((_DWORD *)PoolHandle + 42))) != 0LL )
    {
      v10 = Pool2 + 2;
      Pool2->Next = 0LL;
      if ( Pool2 != (_SLIST_ENTRY *)-32LL )
      {
        Pool2->Next = (_SLIST_ENTRY *)PoolHandle;
        v52 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)PoolHandle + 1);
        v53 = *((_QWORD *)PoolHandle + 2);
        v54 = &v10[-2].Next + 1;
        v55 = v52;
        v56 = (char *)PoolHandle + 16;
        if ( *(NDIS_HANDLE *)(v53 + 8) != (char *)PoolHandle + 16 )
        {
          __fastfail(3u);
        }
        *v54 = v53;
        v54[1] = v56;
        *(_QWORD *)(v53 + 8) = v54;
        *v56 = v54;
        KeReleaseSpinLock((PKSPIN_LOCK)PoolHandle + 1, v55);
        v65 = 0;
LABEL_104:
        *((_DWORD *)&v10[-1].Next + 2) = Number;
LABEL_10:
        v4 = ContextBackFill;
        v11 = v65;
        goto LABEL_11;
      }
    }
    else
    {
      v10 = 0LL;
    }
    v65 = 0;
    goto LABEL_10;
  }
  v46 = *((unsigned int *)PoolHandle + 8);
  v11 = 0;
  if ( v46 + 32 >= v46 )
  {
    v61 = (_SLIST_ENTRY *)ExAllocatePool2(
                            POOL_FLAG_UNINITIALIZED|POOL_FLAG_NON_PAGED|POOL_FLAG_SPECIAL_POOL,
                            v46 + 32,
                            *((_DWORD *)PoolHandle + 9));
    if ( v61 )
    {
      v61->Next = (_SLIST_ENTRY *)PoolHandle;
      v10 = v61 + 2;
    }
    else
    {
      v10 = 0LL;
    }
  }
  else
  {
    v10 = 0LL;
  }
LABEL_11:
  if ( !v10 )
  {
    return 0LL;
  }
  v12 = *((_WORD *)&v10[3].Next + 5);
  memset(v10, 0, 8 * (v11 ^ 1LL) + 368);
  v10[2].Next = (_SLIST_ENTRY *)PoolHandle;
  *((_DWORD *)&v10[8].Next + 2) = 256;
  if ( v11 )
  {
    *((_WORD *)&v10[3].Next + 5) = v12;
  }
  if ( Microsoft_Windows_Networking_CorrelationEnabled )
  {
    p_Next = &v10->Next;
    if ( *((__int64 *)&v10[15].Next + 1) > 0 )
    {
      for ( i = v10->Next; i; i = i->Next )
      {
        v33 = *((_QWORD *)&i[15].Next + 1);
        if ( !v33 || v33 < 0 )
        {
          CorrelationIds = ndisGenerateCorrelationIds(1u);
          *((_QWORD *)&i[15].Next + 1) = CorrelationIds;
        }
      }
    }
    else
    {
      v30 = _InterlockedExchangeAdd(&dword_140122F28, 1u);
      if ( v30 + 1 < v30 )
      {
        v30 = _InterlockedExchangeAdd(&dword_140122F28, 1u);
      }
      do
      {
        if ( (__int64)p_Next[31] <= 0 )
        {
          v31 = v30++;
          p_Next[31] = v31;
        }
        p_Next = (_QWORD *)*p_Next;
      }
      while ( p_Next );
    }
  }
  v13 = (char *)PoolHandle + 44;
  *((_BYTE *)&v10[12].Next + 8) = *((_BYTE *)PoolHandle + 40);
  v14 = *((_DWORD *)PoolHandle + 11);
  if ( (v14 & 2) == 0 )
  {
    goto LABEL_68;
  }
  v15 = (v14 & 1) == 0;
  v16 = v10 + 35;
  if ( v15 )
  {
    v16 = v10 + 24;
  }
  v10[1].Next = v16;
  v16->Next = 0LL;
  *((_WORD *)&v10[1].Next->Next + 4) = *((_WORD *)PoolHandle + 21);
  *((_WORD *)&v10[1].Next->Next + 5) = *((_WORD *)PoolHandle + 21);
  if ( *((_WORD *)PoolHandle + 21) < (unsigned __int16)v3 )
  {
LABEL_68:
    if ( !(_WORD)v3 )
    {
      goto LABEL_39;
    }
    v36 = *((_DWORD *)PoolHandle + 9);
    if ( (v3 & 7) == 0 && (v4 & 7) == 0 )
    {
      Next = v10[1].Next;
      v38 = v10[23].Next;
      v39 = *((_DWORD *)&v10[2].Next[2].Next + 3);
      if ( (v39 & 2) == 0 )
      {
        goto LABEL_75;
      }
      v40 = v10 + 35;
      if ( (v39 & 1) == 0 )
      {
        v40 = v10 + 24;
      }
      if ( Next != v40 || *((_WORD *)&Next->Next + 5) < (unsigned __int16)v3 )
      {
LABEL_75:
        v41 = *((_WORD *)&v10[3].Next + 4) + v3;
        *((_WORD *)&v10[3].Next + 4) = v41;
        if ( v41 <= ndisMaxCachedNblContextSize )
        {
          if ( v41 <= *((_WORD *)&v10[3].Next + 5) )
          {
            v41 = *((_WORD *)&v10[3].Next + 5);
          }
          *((_WORD *)&v10[3].Next + 5) = v41;
        }
      }
      if ( Next )
      {
        v47 = *((_WORD *)&Next->Next + 5);
        if ( v47 >= (unsigned __int16)v3 )
        {
          *((_WORD *)&Next->Next + 5) = v47 - v3;
LABEL_89:
          *((_DWORD *)&v10[8].Next + 2) |= 0x400u;
          goto LABEL_39;
        }
      }
      if ( v38 && *((_WORD *)&v38->Next + 4) >= (unsigned __int16)v3 )
      {
        *((_WORD *)&v38->Next + 5) -= v3;
        v38->Next = v10[1].Next;
        *((_DWORD *)&v10[8].Next + 2) |= 0x400u;
        v10[1].Next = v38;
        v10[23].Next = 0LL;
LABEL_39:
        v13 = (char *)PoolHandle + 44;
        v17 = (_NET_BUFFER_LIST *)v10;
        if ( !v10 )
        {
          return v17;
        }
        goto LABEL_40;
      }
      v57 = v4 + v3;
      v63 = v4 + v3;
      if ( *((unsigned __int16 *)&v10[3].Next + 4) <= ndisMaxCachedNblContextSize )
      {
        if ( v38 )
        {
          v10[23].Next = 0LL;
          ExFreePoolWithTag(v38, 0);
          v57 = v4 + v3;
        }
        v58 = *((_WORD *)&v10[3].Next + 5);
        v59 = *((unsigned __int16 *)&v10[3].Next + 4);
        if ( v57 <= v3 + v58 - v59 )
        {
          v57 = v3 + v58 - v59;
          v63 = v57;
        }
        if ( v57 > v3 + (unsigned int)v4 )
        {
          v36 = 1668170830;
        }
      }
      v60 = (_SLIST_ENTRY *)ExAllocatePool2(POOL_FLAG_NON_PAGED, v57 + 16LL, v36);
      if ( v60 )
      {
        *((_WORD *)&v60->Next + 4) = v63;
        *((_WORD *)&v60->Next + 5) = v63 - v3;
        v60->Next = v10[1].Next;
        v10[1].Next = v60;
        goto LABEL_89;
      }
      *((_WORD *)&v10[3].Next + 4) -= v3;
    }
    v18 = (__int64)v10[1].Next;
    v19 = v10[2].Next;
    if ( v18 && (*(_DWORD *)(&v10[8].Next + 1) & 0x400) != 0 )
    {
      NdisFreeNetBufferListContext((PNET_BUFFER_LIST)v10, *(_WORD *)(v18 + 8) - *(_WORD *)(v18 + 10));
    }
    *((_DWORD *)&v10[8].Next + 2) &= ~0x100u;
    if ( ((unsigned __int64)v10[14].Next & 0xFFFFFFFFFFFFFFFCuLL) != 0 )
    {
      LOBYTE(v18) = 1;
      WfpNblInfoCleanup((__int64)v10, v18);
    }
    if ( *(int *)ndisNblTrackerMode >= 3 )
    {
      ndisNblTrackerRecordEventInternal((struct _NET_BUFFER_LIST *)v10, 0LL, 4u, 0LL, 0);
    }
    if ( (HIDWORD(v19->Next) & 1) != 0 )
    {
      if ( (unsigned __int64)v10 < 0x20 )
      {
        ndisBugCheckEx(0x31uLL, 3uLL, (ULONG_PTR)v10, 0LL);
      }
      ExFreePoolWithTag(&v10[-2], 0);
      goto LABEL_38;
    }
    if ( ndisMaxNumberOfProcessors != 1 )
    {
      v20 = (unsigned __int64)*((unsigned int *)&v10[-1].Next + 2) << 8;
      v21 = (char *)&v19[24] + v20;
      if ( !v21[216] )
      {
        ndisPplLazyInitializeLookaside((PLOOKASIDE_LIST_EX)((char *)&v19[24] + v20), (__int64)&v19[8]);
      }
      if ( *((_DWORD *)&v10[-1].Next + 2) == KeGetPcr()->Prcb.Number )
      {
        v22 = (_SLIST_HEADER *)*((_QWORD *)v21 + 24);
      }
      else
      {
        v22 = (_SLIST_HEADER *)*((_QWORD *)v21 + 25);
      }
      _InterlockedIncrement((volatile signed __int32 *)v21 + 7);
      if ( ExQueryDepthSList(v22) < *((_WORD *)v21 + 8) )
      {
        v23 = v22;
        goto LABEL_37;
      }
      _InterlockedIncrement((volatile signed __int32 *)v21 + 8);
    }
    _InterlockedIncrement((volatile signed __int32 *)&v19[9].Next + 3);
    if ( ExQueryDepthSList((PSLIST_HEADER)&v19[8]) >= LOWORD(v19[9].Next) )
    {
      _InterlockedIncrement((volatile signed __int32 *)&v19[10]);
      (*((void (__fastcall **)(PSLIST_ENTRY, _SLIST_ENTRY *))&v19[11].Next + 1))(v10, v19 + 8);
      goto LABEL_38;
    }
    v23 = (_SLIST_HEADER *)&v19[8];
LABEL_37:
    ExpInterlockedPushEntrySList(v23, v10);
LABEL_38:
    v10 = 0LL;
    goto LABEL_39;
  }
  v17 = (_NET_BUFFER_LIST *)v10;
  *((_WORD *)&v10[1].Next->Next + 5) -= v3;
LABEL_40:
  if ( (*v13 & 1) != 0 )
  {
    *((_QWORD *)&v10->Next + 1) = v10 + 24;
  }
  if ( (*v13 & 4) != 0 )
  {
    v24 = *((unsigned __int16 *)PoolHandle + 21);
    if ( (_WORD)v24 )
    {
      v25 = (struct _MDL *)((char *)&v10[36] + v24);
    }
    else
    {
      v25 = (struct _MDL *)&v10[35];
    }
    if ( v11 )
    {
      v25->ByteCount = *((_DWORD *)PoolHandle + 22);
      v25->Next = 0LL;
    }
    else
    {
      v42 = *((unsigned int *)PoolHandle + 22);
      v43 = (unsigned __int64)v25 + *((unsigned int *)PoolHandle + 23);
      v44 = (_WORD)v25 + *((_DWORD *)PoolHandle + 23);
      v25->Next = 0LL;
      v25->MdlFlags = 0;
      v25->ByteCount = v42;
      v25->StartVa = (PVOID)(v43 & 0xFFFFFFFFFFFFF000uLL);
      v45 = v44 & 0xFFF;
      v25->ByteOffset = v45;
      v25->Size = 8 * ((((unsigned __int64)(unsigned __int16)v45 + v42 + 4095) >> 12) + 6);
      MmBuildMdlForNonPagedPool(v25);
    }
    v26 = *((_QWORD *)&v10->Next + 1);
    if ( v26 )
    {
      v27 = *((_DWORD *)PoolHandle + 22);
      *(_QWORD *)v26 = 0LL;
      *(_QWORD *)(v26 + 56) = PoolHandle;
      *(_QWORD *)(v26 + 8) = v25;
      *(_DWORD *)(v26 + 16) = v27;
      *(_QWORD *)(v26 + 32) = v25;
      *(_DWORD *)(v26 + 40) = v27;
      *(_DWORD *)(v26 + 24) = 0;
      *(_DWORD *)(v26 + 48) = 0;
      *(_QWORD *)(v26 + 72) = 0LL;
      *(_QWORD *)(v26 + 64) = 0LL;
      *(_QWORD *)(v26 + 136) = 0LL;
      *(_QWORD *)(v26 + 128) = 0LL;
      *(_QWORD *)(v26 + 168) = 0LL;
    }
  }
  else
  {
    v35 = *((_QWORD *)&v10->Next + 1);
    if ( v35 )
    {
      *(_QWORD *)v35 = 0LL;
      *(_QWORD *)(v35 + 56) = PoolHandle;
      *(_QWORD *)(v35 + 8) = 0LL;
      *(_DWORD *)(v35 + 16) = 0;
      *(_QWORD *)(v35 + 32) = 0LL;
      *(_DWORD *)(v35 + 40) = 0;
      *(_DWORD *)(v35 + 24) = 0;
      *(_DWORD *)(v35 + 48) = 0;
      *(_QWORD *)(v35 + 72) = 0LL;
      *(_QWORD *)(v35 + 64) = 0LL;
      *(_QWORD *)(v35 + 136) = 0LL;
      *(_QWORD *)(v35 + 128) = 0LL;
      *(_QWORD *)(v35 + 168) = 0LL;
    }
  }
  if ( *(int *)ndisNblTrackerMode >= 3 )
  {
    ndisNblTrackerRecordEventInternal((struct _NET_BUFFER_LIST *)v10, 0LL, 2u, 0LL, 0);
  }
  return v17;
}
