/*
 * XREFs of NdisFreeNetBuffer
 * Callers:
 *     NdisFreeCloneNetBufferList
 *     NdisFreeFragmentNetBufferList
 * Callees:
 *     ?ndisBugCheckEx@@YAX_K000@Z
 *     _guard_dispatch_icall
 *     ndisPplLazyInitializeLookaside
 */

void __stdcall NdisFreeNetBuffer(PNET_BUFFER NetBuffer)
{
  _DWORD *NdisPoolHandle; // rsi
  _MDL *MdlChain; // rcx
  unsigned __int64 v4; // rax
  char *v5; // rdi
  _SLIST_HEADER *v6; // rbp
  volatile signed __int32 *v7; // rsi
  _SLIST_HEADER *v8; // rcx

  NdisPoolHandle = NetBuffer->NdisPoolHandle;
  if ( (NdisPoolHandle[20] & 1) != 0 )
  {
    MdlChain = NetBuffer->MdlChain;
    if ( (MdlChain->MdlFlags & 0x20) != 0 )
    {
      MmUnmapLockedPages(MdlChain->MappedSystemVa, MdlChain);
    }
  }
  if ( (NdisPoolHandle[1] & 1) != 0 )
  {
    if ( (unsigned __int64)NetBuffer < 0x20 )
    {
      ndisBugCheckEx(0x31uLL, 3uLL, (ULONG_PTR)NetBuffer, 0LL);
    }
    ExFreePoolWithTag(&NetBuffer[-1].MiniportReserved[2], 0);
  }
  else
  {
    if ( ndisMaxNumberOfProcessors != 1 )
    {
      v4 = (unsigned __int64)LODWORD(NetBuffer[-1].SharedMemoryInfo) << 8;
      v5 = (char *)NdisPoolHandle + v4 + 384;
      if ( !v5[216] )
      {
        ndisPplLazyInitializeLookaside(
          (PLOOKASIDE_LIST_EX)((char *)NdisPoolHandle + v4 + 384),
          (__int64)(NdisPoolHandle + 32));
      }
      if ( LODWORD(NetBuffer[-1].SharedMemoryInfo) == KeGetPcr()->Prcb.Number )
      {
        v6 = (_SLIST_HEADER *)*((_QWORD *)v5 + 24);
      }
      else
      {
        v6 = (_SLIST_HEADER *)*((_QWORD *)v5 + 25);
      }
      _InterlockedIncrement((volatile signed __int32 *)v5 + 7);
      if ( ExQueryDepthSList(v6) < *((_WORD *)v5 + 8) )
      {
        v8 = v6;
        goto LABEL_14;
      }
      _InterlockedIncrement((volatile signed __int32 *)v5 + 8);
    }
    v7 = NdisPoolHandle + 32;
    _InterlockedIncrement(v7 + 7);
    if ( ExQueryDepthSList((PSLIST_HEADER)v7) < *((_WORD *)v7 + 8) )
    {
      v8 = (_SLIST_HEADER *)v7;
LABEL_14:
      ExpInterlockedPushEntrySList(v8, (PSLIST_ENTRY)NetBuffer);
      return;
    }
    _InterlockedIncrement(v7 + 8);
    (*((void (__fastcall **)(PNET_BUFFER, volatile signed __int32 *))v7 + 7))(NetBuffer, v7);
  }
}
