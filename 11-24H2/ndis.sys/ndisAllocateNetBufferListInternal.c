/*
 * XREFs of ndisAllocateNetBufferListInternal
 * Callers:
 *     ?ndisDoLoopbackNetBufferList@@YAXPEAU_NDIS_MINIPORT_BLOCK@@PEAU_NET_BUFFER@@PEAU_NET_BUFFER_LIST@@KK@Z
 * Callees:
 *     ?ndisBugCheckEx@@YAX_K000@Z
 *     ?ndisNblTrackerRecordEventInternal@@YAXPEAU_NET_BUFFER_LIST@@PEAUNDIS_NBL_TRACKER_HANDLE__@@KPEAXK@Z
 *     _guard_dispatch_icall
 *     memset
 *     NdisFreeNetBufferListContext
 *     ndisGenerateCorrelationIds
 *     ndisPplLazyInitializeLookaside
 */

PSLIST_ENTRY __fastcall ndisAllocateNetBufferListInternal(
        __int64 a1,
        unsigned __int16 a2,
        unsigned __int16 a3,
        int *a4)
{
  int v4; // r14d
  unsigned __int16 v6; // r12
  unsigned int Number; // r12d
  bool v9; // zf
  unsigned __int64 v10; // rdi
  __int64 v11; // rbx
  KIRQL v12; // al
  PSLIST_ENTRY v13; // rbx
  int v14; // edi
  __int16 v15; // r15
  size_t v16; // r8
  int v17; // eax
  _SLIST_ENTRY *v18; // rax
  PSLIST_ENTRY result; // rax
  _QWORD *p_Next; // rdx
  unsigned int v21; // ecx
  __int64 v22; // rax
  _SLIST_ENTRY *i; // r9
  __int64 v24; // rax
  unsigned int CorrelationIds; // eax
  unsigned __int64 v26; // rax
  ULONG v27; // edi
  _SLIST_ENTRY *Next; // rcx
  _SLIST_ENTRY *v29; // r8
  int v30; // edx
  PSLIST_ENTRY v31; // rax
  unsigned __int16 v32; // ax
  __int64 v33; // rdx
  _SLIST_ENTRY *v34; // rsi
  unsigned __int64 v35; // rax
  char *v36; // rdi
  _SLIST_HEADER *v37; // r14
  _SLIST_HEADER *v38; // rcx
  unsigned __int16 v39; // dx
  KIRQL v40; // al
  __int64 v41; // r8
  unsigned __int64 v42; // rax
  _SLIST_ENTRY *Pool2; // rax
  KIRQL v44; // al
  __int64 v45; // rdx
  _QWORD *v46; // rcx
  _QWORD *v47; // r8
  unsigned __int16 v48; // si
  int v49; // r8d
  _SLIST_ENTRY *v50; // rax
  _SLIST_ENTRY *v51; // rax
  KIRQL v52; // [rsp+78h] [rbp+10h]

  v4 = a2;
  v6 = a3;
  if ( (((unsigned __int8)a3 | (unsigned __int8)a2) & 7) != 0 )
  {
    return 0LL;
  }
  if ( (*(_DWORD *)(a1 + 4) & 1) == 0 )
  {
    Number = KeGetPcr()->Prcb.Number;
    v9 = ndisMaxNumberOfProcessors == 1;
    *a4 = 1;
    if ( !v9 )
    {
      v10 = ((unsigned __int64)Number << 8) + a1 + 384;
      if ( !*(_BYTE *)(v10 + 216) )
      {
        v11 = a1 + 384;
        v12 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(v10 + 208));
        v52 = v12;
        if ( !*(_BYTE *)(v10 + 216) )
        {
          ExInitializeLookasideListEx(
            (PLOOKASIDE_LIST_EX)v10,
            ndisAllocateFromNPagedPool,
            *(PFREE_FUNCTION_EX *)(v11 - 200),
            NonPagedPoolNx,
            0,
            *(unsigned int *)(v11 - 212),
            *(_DWORD *)(v11 - 216),
            0x400u);
          v12 = v52;
          *(_BYTE *)(v10 + 216) = 1;
        }
        KeReleaseSpinLock((PKSPIN_LOCK)(v10 + 208), v12);
      }
      _InterlockedIncrement((volatile signed __int32 *)(v10 + 20));
      v13 = ExpInterlockedPopEntrySList(*(PSLIST_HEADER *)(v10 + 192));
      if ( v13 )
      {
        goto LABEL_9;
      }
      if ( ExQueryDepthSList(*(PSLIST_HEADER *)(v10 + 200)) >= 0xAu )
      {
        v40 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(v10 + 208));
        v41 = *(_QWORD *)(v10 + 192);
        *(_QWORD *)(v10 + 192) = *(_QWORD *)(v10 + 200);
        *(_QWORD *)(v10 + 200) = v41;
        KeReleaseSpinLock((PKSPIN_LOCK)(v10 + 208), v40);
        v13 = ExpInterlockedPopEntrySList(*(PSLIST_HEADER *)(v10 + 192));
        if ( v13 )
        {
          goto LABEL_9;
        }
      }
      _InterlockedIncrement((volatile signed __int32 *)(v10 + 24));
    }
    _InterlockedIncrement((volatile signed __int32 *)(a1 + 148));
    v13 = ExpInterlockedPopEntrySList((PSLIST_HEADER)(a1 + 128));
    if ( !v13 )
    {
      _InterlockedIncrement((volatile signed __int32 *)(a1 + 152));
      v42 = *(unsigned int *)(a1 + 172);
      if ( v42 + 32 < v42
        || (Pool2 = (_SLIST_ENTRY *)ExAllocatePool2(
                                      POOL_FLAG_UNINITIALIZED|POOL_FLAG_NON_PAGED,
                                      v42 + 32,
                                      *(_DWORD *)(a1 + 168))) == 0LL )
      {
        v13 = 0LL;
        *a4 = 0;
        goto LABEL_9;
      }
      Pool2->Next = 0LL;
      v13 = Pool2 + 2;
      if ( Pool2 == (_SLIST_ENTRY *)-32LL )
      {
        *a4 = 0;
        goto LABEL_9;
      }
      Pool2->Next = (_SLIST_ENTRY *)a1;
      v44 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(a1 + 8));
      v45 = *(_QWORD *)(a1 + 16);
      v46 = (_QWORD *)(a1 + 16);
      v47 = &v13[-2].Next + 1;
      if ( *(_QWORD *)(v45 + 8) != a1 + 16 )
      {
        __fastfail(3u);
      }
      *v47 = v45;
      v47[1] = v46;
      *(_QWORD *)(v45 + 8) = v47;
      *v46 = v47;
      KeReleaseSpinLock((PKSPIN_LOCK)(a1 + 8), v44);
      *a4 = 0;
    }
    *((_DWORD *)&v13[-1].Next + 2) = Number;
LABEL_9:
    v6 = a3;
    goto LABEL_10;
  }
  v26 = *(unsigned int *)(a1 + 32);
  *a4 = 0;
  if ( v26 + 32 >= v26 )
  {
    v51 = (_SLIST_ENTRY *)ExAllocatePool2(
                            POOL_FLAG_UNINITIALIZED|POOL_FLAG_NON_PAGED|POOL_FLAG_SPECIAL_POOL,
                            v26 + 32,
                            *(_DWORD *)(a1 + 36));
    if ( v51 )
    {
      v51->Next = (_SLIST_ENTRY *)a1;
      v13 = v51 + 2;
    }
    else
    {
      v13 = 0LL;
    }
  }
  else
  {
    v13 = 0LL;
  }
LABEL_10:
  if ( v13 )
  {
    v14 = *a4;
    v15 = *((_WORD *)&v13[3].Next + 5);
    v16 = 368LL;
    if ( !v14 )
    {
      v16 = 376LL;
    }
    memset(v13, 0, v16);
    v13[2].Next = (_SLIST_ENTRY *)a1;
    *((_DWORD *)&v13[8].Next + 2) = 256;
    if ( v14 )
    {
      *((_WORD *)&v13[3].Next + 5) = v15;
    }
    if ( Microsoft_Windows_Networking_CorrelationEnabled )
    {
      p_Next = &v13->Next;
      if ( *((__int64 *)&v13[15].Next + 1) > 0 )
      {
        for ( i = v13->Next; i; i = i->Next )
        {
          v24 = *((_QWORD *)&i[15].Next + 1);
          if ( !v24 || v24 < 0 )
          {
            CorrelationIds = ndisGenerateCorrelationIds(1u);
            *((_QWORD *)&i[15].Next + 1) = CorrelationIds;
          }
        }
      }
      else
      {
        v21 = _InterlockedExchangeAdd(&dword_14011FF28, 1u);
        if ( v21 + 1 < v21 )
        {
          v21 = _InterlockedExchangeAdd(&dword_14011FF28, 1u);
        }
        do
        {
          if ( (__int64)p_Next[31] <= 0 )
          {
            v22 = v21++;
            p_Next[31] = v22;
          }
          p_Next = (_QWORD *)*p_Next;
        }
        while ( p_Next );
      }
    }
    *((_BYTE *)&v13[12].Next + 8) = *(_BYTE *)(a1 + 40);
    v17 = *(_DWORD *)(a1 + 44);
    if ( (v17 & 2) != 0 )
    {
      v9 = (v17 & 1) == 0;
      v18 = v13 + 35;
      if ( v9 )
      {
        v18 = v13 + 24;
      }
      v13[1].Next = v18;
      v18->Next = 0LL;
      *((_WORD *)&v13[1].Next->Next + 4) = *(_WORD *)(a1 + 42);
      *((_WORD *)&v13[1].Next->Next + 5) = *(_WORD *)(a1 + 42);
      if ( *(_WORD *)(a1 + 42) >= (unsigned __int16)v4 )
      {
        *((_WORD *)&v13[1].Next->Next + 5) -= v4;
        return v13;
      }
    }
    if ( !(_WORD)v4 )
    {
      return v13;
    }
    v27 = *(_DWORD *)(a1 + 36);
    if ( (v4 & 7) == 0 && (v6 & 7) == 0 )
    {
      Next = v13[1].Next;
      v29 = v13[23].Next;
      v30 = *((_DWORD *)&v13[2].Next[2].Next + 3);
      if ( (v30 & 2) == 0 )
      {
        goto LABEL_71;
      }
      v31 = v13 + 35;
      if ( (v30 & 1) == 0 )
      {
        v31 = v13 + 24;
      }
      if ( Next != v31 || *((_WORD *)&Next->Next + 5) < (unsigned __int16)v4 )
      {
LABEL_71:
        v39 = *((_WORD *)&v13[3].Next + 4) + v4;
        *((_WORD *)&v13[3].Next + 4) = v39;
        if ( v39 <= ndisMaxCachedNblContextSize )
        {
          if ( v39 <= *((_WORD *)&v13[3].Next + 5) )
          {
            v39 = *((_WORD *)&v13[3].Next + 5);
          }
          *((_WORD *)&v13[3].Next + 5) = v39;
        }
      }
      if ( Next )
      {
        v32 = *((_WORD *)&Next->Next + 5);
        if ( v32 >= (unsigned __int16)v4 )
        {
          *((_WORD *)&Next->Next + 5) = v32 - v4;
LABEL_50:
          *((_DWORD *)&v13[8].Next + 2) |= 0x400u;
          return v13;
        }
      }
      if ( v29 && *((_WORD *)&v29->Next + 4) >= (unsigned __int16)v4 )
      {
        *((_WORD *)&v29->Next + 5) -= v4;
        v29->Next = v13[1].Next;
        result = v13;
        *((_DWORD *)&v13[8].Next + 2) |= 0x400u;
        v13[1].Next = v29;
        v13[23].Next = 0LL;
        return result;
      }
      v48 = v6 + v4;
      if ( *((unsigned __int16 *)&v13[3].Next + 4) <= ndisMaxCachedNblContextSize )
      {
        if ( v29 )
        {
          v13[23].Next = 0LL;
          ExFreePoolWithTag(v29, 0);
        }
        v49 = *((unsigned __int16 *)&v13[3].Next + 4);
        if ( v48 <= v4 + *((unsigned __int16 *)&v13[3].Next + 5) - v49 )
        {
          v48 = v4 + *((_WORD *)&v13[3].Next + 5) - v49;
        }
        if ( v48 > v4 + (unsigned int)v6 )
        {
          v27 = 1668170830;
        }
      }
      v50 = (_SLIST_ENTRY *)ExAllocatePool2(POOL_FLAG_NON_PAGED, v48 + 16LL, v27);
      if ( v50 )
      {
        *((_WORD *)&v50->Next + 4) = v48;
        *((_WORD *)&v50->Next + 5) = v48 - v4;
        v50->Next = v13[1].Next;
        v13[1].Next = v50;
        goto LABEL_50;
      }
      *((_WORD *)&v13[3].Next + 4) -= v4;
    }
    v33 = (__int64)v13[1].Next;
    v34 = v13[2].Next;
    if ( v33 && (*(_DWORD *)(&v13[8].Next + 1) & 0x400) != 0 )
    {
      NdisFreeNetBufferListContext((PNET_BUFFER_LIST)v13, *(_WORD *)(v33 + 8) - *(_WORD *)(v33 + 10));
    }
    *((_DWORD *)&v13[8].Next + 2) &= ~0x100u;
    if ( ((unsigned __int64)v13[14].Next & 0xFFFFFFFFFFFFFFFCuLL) != 0 )
    {
      LOBYTE(v33) = 1;
      WfpNblInfoCleanup((__int64)v13, v33);
    }
    if ( *(int *)ndisNblTrackerMode >= 3 )
    {
      ndisNblTrackerRecordEventInternal((struct _NET_BUFFER_LIST *)v13, 0LL, 4u, 0LL, 0);
    }
    if ( (HIDWORD(v34->Next) & 1) != 0 )
    {
      if ( (unsigned __int64)v13 < 0x20 )
      {
        ndisBugCheckEx(0x31uLL, 3uLL, (ULONG_PTR)v13, 0LL);
      }
      ExFreePoolWithTag(&v13[-2], 0);
      return 0LL;
    }
    if ( ndisMaxNumberOfProcessors != 1 )
    {
      v35 = (unsigned __int64)*((unsigned int *)&v13[-1].Next + 2) << 8;
      v36 = (char *)&v34[24] + v35;
      if ( !v36[216] )
      {
        ndisPplLazyInitializeLookaside((PLOOKASIDE_LIST_EX)((char *)&v34[24] + v35), (__int64)&v34[8]);
      }
      if ( *((_DWORD *)&v13[-1].Next + 2) == KeGetPcr()->Prcb.Number )
      {
        v37 = (_SLIST_HEADER *)*((_QWORD *)v36 + 24);
      }
      else
      {
        v37 = (_SLIST_HEADER *)*((_QWORD *)v36 + 25);
      }
      _InterlockedIncrement((volatile signed __int32 *)v36 + 7);
      if ( ExQueryDepthSList(v37) < *((_WORD *)v36 + 8) )
      {
        v38 = v37;
LABEL_69:
        ExpInterlockedPushEntrySList(v38, v13);
        return 0LL;
      }
      _InterlockedIncrement((volatile signed __int32 *)v36 + 8);
    }
    _InterlockedIncrement((volatile signed __int32 *)&v34[9].Next + 3);
    if ( ExQueryDepthSList((PSLIST_HEADER)&v34[8]) >= LOWORD(v34[9].Next) )
    {
      _InterlockedIncrement((volatile signed __int32 *)&v34[10]);
      (*((void (__fastcall **)(PSLIST_ENTRY, _SLIST_ENTRY *))&v34[11].Next + 1))(v13, v34 + 8);
      return 0LL;
    }
    v38 = (_SLIST_HEADER *)&v34[8];
    goto LABEL_69;
  }
  return 0LL;
}
