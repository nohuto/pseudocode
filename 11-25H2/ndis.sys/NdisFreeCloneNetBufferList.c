/*
 * XREFs of NdisFreeCloneNetBufferList
 * Callers:
 *     NdisAllocateCloneNetBufferList
 * Callees:
 *     ?ndisBugCheckEx@@YAX_K000@Z
 *     ?ndisNblTrackerRecordEventInternal@@YAXPEAU_NET_BUFFER_LIST@@PEAUNDIS_NBL_TRACKER_HANDLE__@@KPEAXK@Z
 *     ?ndisNblTrackerTransferOwnershipInternal@@YAXPEAU_NET_BUFFER_LIST@@PEAUNDIS_NBL_TRACKER_HANDLE__@@1W4_NDIS_NBL_TRACKER_OWNERSHIP_EVENT@@K@Z
 *     _guard_dispatch_icall
 *     NdisFreeNetBuffer
 *     NdisFreeNetBufferListContext
 *     ndisPplLazyInitializeLookaside
 */

void __stdcall NdisFreeCloneNetBufferList(PNET_BUFFER_LIST CloneNetBufferList, ULONG FreeCloneFlags)
{
  _BYTE *NdisPoolHandle; // r15
  ULONG v3; // r14d
  _NET_BUFFER *FirstNetBuffer; // rsi
  char v6; // r15
  struct _MDL *MdlChain; // rcx
  struct _MDL *Next; // rdi
  _NET_BUFFER *Alignment; // r12
  char *v10; // r13
  _MDL *v11; // rcx
  unsigned __int64 v12; // rax
  char *v13; // rdi
  _SLIST_HEADER *v14; // rax
  _SLIST_HEADER *v15; // rcx
  _NET_BUFFER_LIST_CONTEXT *Context; // rdx
  _DWORD *v17; // rsi
  unsigned __int64 v18; // rax
  char *v19; // rdi
  _SLIST_HEADER *v20; // r14
  volatile signed __int32 *v21; // rsi
  _SLIST_HEADER *v22; // rcx
  _SLIST_HEADER *v23; // [rsp+60h] [rbp+8h]

  NdisPoolHandle = CloneNetBufferList->NdisPoolHandle;
  CloneNetBufferList->Link.Alignment = 0LL;
  v3 = FreeCloneFlags & 2;
  if ( *(_DWORD *)ndisNblTrackerMode )
  {
    ndisNblTrackerTransferOwnershipInternal(CloneNetBufferList, 0LL, 0x88uLL, 6u, 0);
  }
  FirstNetBuffer = CloneNetBufferList->FirstNetBuffer;
  v6 = NdisPoolHandle[44] & 1;
  if ( FirstNetBuffer )
  {
    while ( 1 )
    {
      if ( !v3 )
      {
        MdlChain = FirstNetBuffer->MdlChain;
        if ( MdlChain )
        {
          do
          {
            Next = MdlChain->Next;
            IoFreeMdl(MdlChain);
            MdlChain = Next;
          }
          while ( Next );
        }
      }
      Alignment = (_NET_BUFFER *)FirstNetBuffer->Link.Alignment;
      if ( FirstNetBuffer != CloneNetBufferList->FirstNetBuffer )
      {
        NdisFreeNetBuffer(FirstNetBuffer);
        goto LABEL_23;
      }
      if ( !v6 )
      {
        break;
      }
LABEL_23:
      FirstNetBuffer = Alignment;
      if ( !Alignment )
      {
        goto LABEL_24;
      }
    }
    v10 = (char *)FirstNetBuffer->NdisPoolHandle;
    if ( (*((_DWORD *)v10 + 20) & 1) != 0 )
    {
      v11 = FirstNetBuffer->MdlChain;
      if ( (v11->MdlFlags & 0x20) != 0 )
      {
        MmUnmapLockedPages(v11->MappedSystemVa, FirstNetBuffer->MdlChain);
      }
    }
    if ( (*((_DWORD *)v10 + 1) & 1) != 0 )
    {
      if ( (unsigned __int64)FirstNetBuffer < 0x20 )
      {
        ndisBugCheckEx(0x31uLL, 3uLL, (ULONG_PTR)FirstNetBuffer, 0LL);
      }
      ExFreePoolWithTag(&FirstNetBuffer[-1].MiniportReserved[2], 0);
      goto LABEL_23;
    }
    if ( ndisMaxNumberOfProcessors != 1 )
    {
      v12 = (unsigned __int64)LODWORD(FirstNetBuffer[-1].SharedMemoryInfo) << 8;
      v13 = &v10[v12 + 384];
      if ( !v13[216] )
      {
        ndisPplLazyInitializeLookaside((PLOOKASIDE_LIST_EX)&v10[v12 + 384], (__int64)(v10 + 128));
      }
      if ( LODWORD(FirstNetBuffer[-1].SharedMemoryInfo) == KeGetPcr()->Prcb.Number )
      {
        v14 = (_SLIST_HEADER *)*((_QWORD *)v13 + 24);
      }
      else
      {
        v14 = (_SLIST_HEADER *)*((_QWORD *)v13 + 25);
      }
      v23 = v14;
      _InterlockedIncrement((volatile signed __int32 *)v13 + 7);
      if ( ExQueryDepthSList(v14) < *((_WORD *)v13 + 8) )
      {
        v15 = v23;
LABEL_22:
        ExpInterlockedPushEntrySList(v15, (PSLIST_ENTRY)FirstNetBuffer);
        goto LABEL_23;
      }
      _InterlockedIncrement((volatile signed __int32 *)v13 + 8);
    }
    _InterlockedIncrement((volatile signed __int32 *)v10 + 39);
    if ( ExQueryDepthSList((PSLIST_HEADER)v10 + 8) >= *((_WORD *)v10 + 72) )
    {
      _InterlockedIncrement((volatile signed __int32 *)v10 + 40);
      (*((void (__fastcall **)(_NET_BUFFER *, char *))v10 + 23))(FirstNetBuffer, v10 + 128);
      goto LABEL_23;
    }
    v15 = (_SLIST_HEADER *)(v10 + 128);
    goto LABEL_22;
  }
LABEL_24:
  Context = CloneNetBufferList->Context;
  v17 = CloneNetBufferList->NdisPoolHandle;
  if ( Context && (CloneNetBufferList->Flags & 0x400) != 0 )
  {
    NdisFreeNetBufferListContext(CloneNetBufferList, Context->Size - Context->Offset);
  }
  CloneNetBufferList->Flags &= ~0x100u;
  if ( ((unsigned __int64)CloneNetBufferList->NetBufferListInfo[10] & 0xFFFFFFFFFFFFFFFCuLL) != 0 )
  {
    LOBYTE(Context) = 1;
    WfpNblInfoCleanup((__int64)CloneNetBufferList, (__int64)Context);
  }
  if ( *(int *)ndisNblTrackerMode >= 3 )
  {
    ndisNblTrackerRecordEventInternal(CloneNetBufferList, 0LL, 4u, 0LL, 0);
  }
  if ( (v17[1] & 1) != 0 )
  {
    if ( (unsigned __int64)CloneNetBufferList < 0x20 )
    {
      ndisBugCheckEx(0x31uLL, 3uLL, (ULONG_PTR)CloneNetBufferList, 0LL);
    }
    ExFreePoolWithTag(&CloneNetBufferList[-1].NetBufferListInfo[26], 0);
  }
  else
  {
    if ( ndisMaxNumberOfProcessors != 1 )
    {
      v18 = (unsigned __int64)LODWORD(CloneNetBufferList[-1].NetBufferListInfo[29]) << 8;
      v19 = (char *)v17 + v18 + 384;
      if ( !v19[216] )
      {
        ndisPplLazyInitializeLookaside((PLOOKASIDE_LIST_EX)((char *)v17 + v18 + 384), (__int64)(v17 + 32));
      }
      if ( LODWORD(CloneNetBufferList[-1].NetBufferListInfo[29]) == KeGetPcr()->Prcb.Number )
      {
        v20 = (_SLIST_HEADER *)*((_QWORD *)v19 + 24);
      }
      else
      {
        v20 = (_SLIST_HEADER *)*((_QWORD *)v19 + 25);
      }
      _InterlockedIncrement((volatile signed __int32 *)v19 + 7);
      if ( ExQueryDepthSList(v20) < *((_WORD *)v19 + 8) )
      {
        v22 = v20;
        goto LABEL_41;
      }
      _InterlockedIncrement((volatile signed __int32 *)v19 + 8);
    }
    v21 = v17 + 32;
    _InterlockedIncrement(v21 + 7);
    if ( ExQueryDepthSList((PSLIST_HEADER)v21) < *((_WORD *)v21 + 8) )
    {
      v22 = (_SLIST_HEADER *)v21;
LABEL_41:
      ExpInterlockedPushEntrySList(v22, (PSLIST_ENTRY)CloneNetBufferList);
      return;
    }
    _InterlockedIncrement(v21 + 8);
    (*((void (__fastcall **)(PNET_BUFFER_LIST, volatile signed __int32 *))v21 + 7))(CloneNetBufferList, v21);
  }
}
