/*
 * XREFs of NdisAllocateNetBufferAndNetBufferList
 * Callers:
 *     ?ndisFDoLoopbackNetBufferList@@YAXPEAU_NDIS_FILTER_BLOCK@@PEAU_NET_BUFFER@@PEAU_NET_BUFFER_LIST@@KK@Z
 *     ?ndisXlateRecvPacketArrayToNetBufferLists@@YAEPEAU_NDIS_PKT_ARRAY_TO_NBLS@@@Z
 *     ?ndisXlateSendPacketArrayToNetBufferLists@@YAEPEAU_NDIS_PKT_ARRAY_TO_NBLS@@@Z
 *     NdisAllocateFragmentNetBufferList
 *     NdisAllocateReassembledNetBufferList
 *     ndisCopyPeriodicReceiveNbl
 * Callees:
 *     ?ndisNblTrackerRecordEventInternal@@YAXPEAU_NET_BUFFER_LIST@@PEAUNDIS_NBL_TRACKER_HANDLE__@@KPEAXK@Z
 *     memset
 *     NdisFreeNetBufferList
 *     ndisGenerateCorrelationIds
 */

PNET_BUFFER_LIST __stdcall NdisAllocateNetBufferAndNetBufferList(
        NDIS_HANDLE PoolHandle,
        USHORT ContextSize,
        USHORT ContextBackFill,
        PMDL MdlChain,
        ULONG DataOffset,
        SIZE_T DataLength)
{
  int v6; // ebp
  USHORT v8; // r12
  unsigned int Number; // r12d
  unsigned int v11; // r15d
  char *v12; // rsi
  PFREE_FUNCTION_EX *v13; // rbx
  KIRQL v14; // al
  PSLIST_ENTRY v15; // rbx
  __int16 v16; // si
  int v17; // eax
  bool v18; // zf
  _SLIST_ENTRY *v19; // rax
  _NET_BUFFER_LIST *v20; // rbp
  ULONG v21; // ecx
  ULONG ByteCount; // eax
  _QWORD *p_Next; // rdx
  unsigned int v25; // ecx
  __int64 v26; // rax
  _SLIST_ENTRY *i; // r9
  __int64 v28; // rax
  unsigned int CorrelationIds; // eax
  unsigned __int64 v30; // rax
  ULONG v31; // esi
  _SLIST_ENTRY *Next; // rcx
  _SLIST_ENTRY *v33; // r8
  int v34; // edx
  PSLIST_ENTRY v35; // rax
  unsigned __int16 v36; // dx
  unsigned __int16 v37; // ax
  KIRQL v38; // al
  __int64 v39; // r8
  unsigned __int64 v40; // rax
  _SLIST_ENTRY *v41; // rax
  KIRQL v42; // al
  __int64 v43; // rdx
  _QWORD *v44; // rcx
  _QWORD *v45; // r8
  unsigned __int16 v46; // r15
  int v47; // r8d
  _SLIST_ENTRY *v48; // rax
  _SLIST_ENTRY *Pool2; // rax
  KIRQL v50; // [rsp+80h] [rbp+8h]

  v6 = ContextSize;
  v8 = ContextBackFill;
  if ( PoolHandle )
  {
    if ( (*((_DWORD *)PoolHandle + 11) & 5) == 1 )
    {
      if ( (((unsigned __int8)ContextBackFill | (unsigned __int8)ContextSize) & 7) != 0 )
      {
        return 0LL;
      }
      if ( (*((_DWORD *)PoolHandle + 1) & 1) != 0 )
      {
        v30 = *((unsigned int *)PoolHandle + 8);
        v11 = 0;
        if ( v30 + 32 >= v30 )
        {
          Pool2 = (_SLIST_ENTRY *)ExAllocatePool2(
                                    POOL_FLAG_UNINITIALIZED|POOL_FLAG_NON_PAGED|POOL_FLAG_SPECIAL_POOL,
                                    v30 + 32,
                                    *((_DWORD *)PoolHandle + 9));
          if ( Pool2 )
          {
            Pool2->Next = (_SLIST_ENTRY *)PoolHandle;
            v15 = Pool2 + 2;
          }
          else
          {
            v15 = 0LL;
          }
        }
        else
        {
          v15 = 0LL;
        }
LABEL_12:
        if ( v15 )
        {
          v16 = *((_WORD *)&v15[3].Next + 5);
          memset(v15, 0, 8 * (v11 ^ 1LL) + 368);
          v15[2].Next = (_SLIST_ENTRY *)PoolHandle;
          *((_DWORD *)&v15[8].Next + 2) = 256;
          if ( v11 )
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
                v28 = *((_QWORD *)&i[15].Next + 1);
                if ( !v28 || v28 < 0 )
                {
                  CorrelationIds = ndisGenerateCorrelationIds(1u);
                  *((_QWORD *)&i[15].Next + 1) = CorrelationIds;
                }
              }
            }
            else
            {
              v25 = _InterlockedExchangeAdd(&dword_140122F28, 1u);
              if ( v25 + 1 < v25 )
              {
                v25 = _InterlockedExchangeAdd(&dword_140122F28, 1u);
              }
              do
              {
                if ( (__int64)p_Next[31] <= 0 )
                {
                  v26 = v25++;
                  p_Next[31] = v26;
                }
                p_Next = (_QWORD *)*p_Next;
              }
              while ( p_Next );
            }
          }
          *((_BYTE *)&v15[12].Next + 8) = *((_BYTE *)PoolHandle + 40);
          v17 = *((_DWORD *)PoolHandle + 11);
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
            *((_WORD *)&v15[1].Next->Next + 4) = *((_WORD *)PoolHandle + 21);
            *((_WORD *)&v15[1].Next->Next + 5) = *((_WORD *)PoolHandle + 21);
            if ( *((_WORD *)PoolHandle + 21) >= (unsigned __int16)v6 )
            {
              *((_WORD *)&v15[1].Next->Next + 5) -= v6;
              v20 = (_NET_BUFFER_LIST *)v15;
LABEL_23:
              memset(&v15[24], 0, 0xB0uLL);
              v21 = DataOffset;
              *((_DWORD *)&v15[26].Next + 2) = DataOffset;
              *((_DWORD *)&v15[25].Next + 2) = DataLength;
              v15[26].Next = (_SLIST_ENTRY *)MdlChain;
              for ( *((_QWORD *)&v15[27].Next + 1) = PoolHandle; MdlChain; v21 -= ByteCount )
              {
                ByteCount = MdlChain->ByteCount;
                if ( v21 < ByteCount )
                {
                  break;
                }
                MdlChain = MdlChain->Next;
              }
              *((_QWORD *)&v15[24].Next + 1) = MdlChain;
              LODWORD(v15[25].Next) = v21;
              *((_QWORD *)&v15->Next + 1) = v15 + 24;
              if ( *(int *)ndisNblTrackerMode >= 3 )
              {
                ndisNblTrackerRecordEventInternal((struct _NET_BUFFER_LIST *)v15, 0LL, 3u, 0LL, 0);
              }
              return v20;
            }
          }
          if ( !(_WORD)v6 )
          {
            goto LABEL_22;
          }
          v31 = *((_DWORD *)PoolHandle + 9);
          if ( (v6 & 7) != 0 || (v8 & 7) != 0 )
          {
            NdisFreeNetBufferList((PNET_BUFFER_LIST)v15);
            v15 = 0LL;
            goto LABEL_22;
          }
          Next = v15[1].Next;
          v33 = v15[23].Next;
          v34 = *((_DWORD *)&v15[2].Next[2].Next + 3);
          if ( (v34 & 2) == 0 )
          {
            goto LABEL_53;
          }
          v35 = v15 + 35;
          if ( (v34 & 1) == 0 )
          {
            v35 = v15 + 24;
          }
          if ( Next != v35 || *((_WORD *)&Next->Next + 5) < (unsigned __int16)v6 )
          {
LABEL_53:
            v36 = *((_WORD *)&v15[3].Next + 4) + v6;
            *((_WORD *)&v15[3].Next + 4) = v36;
            if ( v36 <= ndisMaxCachedNblContextSize )
            {
              if ( v36 <= *((_WORD *)&v15[3].Next + 5) )
              {
                v36 = *((_WORD *)&v15[3].Next + 5);
              }
              *((_WORD *)&v15[3].Next + 5) = v36;
            }
          }
          if ( Next )
          {
            v37 = *((_WORD *)&Next->Next + 5);
            if ( v37 >= (unsigned __int16)v6 )
            {
              *((_WORD *)&Next->Next + 5) = v37 - v6;
LABEL_61:
              *((_DWORD *)&v15[8].Next + 2) |= 0x400u;
              goto LABEL_22;
            }
          }
          if ( v33 && *((_WORD *)&v33->Next + 4) >= (unsigned __int16)v6 )
          {
            *((_WORD *)&v33->Next + 5) -= v6;
            v33->Next = v15[1].Next;
            *((_DWORD *)&v15[8].Next + 2) |= 0x400u;
            v15[1].Next = v33;
            v15[23].Next = 0LL;
          }
          else
          {
            v46 = v8 + v6;
            if ( *((unsigned __int16 *)&v15[3].Next + 4) <= ndisMaxCachedNblContextSize )
            {
              if ( v33 )
              {
                v15[23].Next = 0LL;
                ExFreePoolWithTag(v33, 0);
              }
              v47 = *((unsigned __int16 *)&v15[3].Next + 4);
              if ( v46 <= v6 + *((unsigned __int16 *)&v15[3].Next + 5) - v47 )
              {
                v46 = v6 + *((_WORD *)&v15[3].Next + 5) - v47;
              }
              if ( v46 > v6 + (unsigned int)v8 )
              {
                v31 = 1668170830;
              }
            }
            v48 = (_SLIST_ENTRY *)ExAllocatePool2(POOL_FLAG_NON_PAGED, v46 + 16LL, v31);
            if ( v48 )
            {
              *((_WORD *)&v48->Next + 4) = v46;
              *((_WORD *)&v48->Next + 5) = v46 - v6;
              v48->Next = v15[1].Next;
              v15[1].Next = v48;
              goto LABEL_61;
            }
            *((_WORD *)&v15[3].Next + 4) -= v6;
            NdisFreeNetBufferList((PNET_BUFFER_LIST)v15);
            v15 = 0LL;
          }
LABEL_22:
          v20 = (_NET_BUFFER_LIST *)v15;
          if ( v15 )
          {
            goto LABEL_23;
          }
          return v20;
        }
        return 0LL;
      }
      Number = KeGetPcr()->Prcb.Number;
      v11 = 1;
      if ( ndisMaxNumberOfProcessors != 1 )
      {
        v12 = (char *)PoolHandle + 256 * (unsigned __int64)Number + 384;
        if ( !v12[216] )
        {
          v13 = (PFREE_FUNCTION_EX *)((char *)PoolHandle + 384);
          v14 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)v12 + 26);
          v50 = v14;
          if ( !v12[216] )
          {
            ExInitializeLookasideListEx(
              (PLOOKASIDE_LIST_EX)v12,
              ndisAllocateFromNPagedPool,
              *(v13 - 25),
              NonPagedPoolNx,
              0,
              *((unsigned int *)v13 - 53),
              *((_DWORD *)v13 - 54),
              0x400u);
            v14 = v50;
            v12[216] = 1;
          }
          KeReleaseSpinLock((PKSPIN_LOCK)v12 + 26, v14);
        }
        _InterlockedIncrement((volatile signed __int32 *)v12 + 5);
        v15 = ExpInterlockedPopEntrySList(*((PSLIST_HEADER *)v12 + 24));
        if ( v15 )
        {
          goto LABEL_11;
        }
        if ( ExQueryDepthSList(*((PSLIST_HEADER *)v12 + 25)) >= 0xAu )
        {
          v38 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)v12 + 26);
          v39 = *((_QWORD *)v12 + 24);
          *((_QWORD *)v12 + 24) = *((_QWORD *)v12 + 25);
          *((_QWORD *)v12 + 25) = v39;
          KeReleaseSpinLock((PKSPIN_LOCK)v12 + 26, v38);
          v15 = ExpInterlockedPopEntrySList(*((PSLIST_HEADER *)v12 + 24));
          if ( v15 )
          {
            goto LABEL_11;
          }
        }
        _InterlockedIncrement((volatile signed __int32 *)v12 + 6);
      }
      _InterlockedIncrement((volatile signed __int32 *)PoolHandle + 37);
      v15 = ExpInterlockedPopEntrySList((PSLIST_HEADER)PoolHandle + 8);
      if ( v15 )
      {
        goto LABEL_77;
      }
      _InterlockedIncrement((volatile signed __int32 *)PoolHandle + 38);
      v40 = *((unsigned int *)PoolHandle + 43);
      if ( v40 + 32 >= v40
        && (v41 = (_SLIST_ENTRY *)ExAllocatePool2(
                                    POOL_FLAG_UNINITIALIZED|POOL_FLAG_NON_PAGED,
                                    v40 + 32,
                                    *((_DWORD *)PoolHandle + 42))) != 0LL )
      {
        v41->Next = 0LL;
        v15 = v41 + 2;
        if ( v41 != (_SLIST_ENTRY *)-32LL )
        {
          v41->Next = (_SLIST_ENTRY *)PoolHandle;
          v42 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)PoolHandle + 1);
          v43 = *((_QWORD *)PoolHandle + 2);
          v44 = (char *)PoolHandle + 16;
          v45 = &v15[-2].Next + 1;
          if ( *(NDIS_HANDLE *)(v43 + 8) != (char *)PoolHandle + 16 )
          {
            __fastfail(3u);
          }
          *v45 = v43;
          v45[1] = v44;
          *(_QWORD *)(v43 + 8) = v45;
          *v44 = v45;
          KeReleaseSpinLock((PKSPIN_LOCK)PoolHandle + 1, v42);
          v11 = 0;
LABEL_77:
          *((_DWORD *)&v15[-1].Next + 2) = Number;
LABEL_11:
          v8 = ContextBackFill;
          goto LABEL_12;
        }
      }
      else
      {
        v15 = 0LL;
      }
      v11 = 0;
      goto LABEL_11;
    }
    DbgPrint("NdisAllocateNetBufferAndNetBufferList: Pool %p wrong pool type.\n", PoolHandle);
    return 0LL;
  }
  else
  {
    DbgPrint("NdisAllocateNetBufferAndNetBufferList: Pool is NULL\n");
    return 0LL;
  }
}
