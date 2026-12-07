/*
 * XREFs of FlpReturnNetBufferListChain
 * Callers:
 *     <none>
 * Callees:
 *     RSCLIBUncoalesceNBLChainAndReturnUncoalescedCount
 */

void __fastcall FlpReturnNetBufferListChain(PNET_BUFFER_LIST NetBufferLists, ULONG Count, char a3)
{
  PVOID v3; // r13
  PNET_BUFFER_LIST Alignment; // rdi
  ULONG v7; // r15d
  NET_BUFFER *FirstNetBuffer; // rbx
  int v9; // ebp
  bool v10; // zf
  int v11; // ebp
  MDL *v12; // rcx
  ULONG v13; // eax
  ULONG v14; // eax
  __int64 MdlChain; // rcx

  v3 = NetBufferLists->ProtocolReserved[3];
  Alignment = NetBufferLists;
  v7 = 0;
  do
  {
    FirstNetBuffer = Alignment->FirstNetBuffer;
    v9 = LODWORD(FirstNetBuffer->ProtocolReserved[1])
       + FirstNetBuffer->DataLength
       - LODWORD(FirstNetBuffer->ProtocolReserved[0])
       - HIDWORD(FirstNetBuffer->ProtocolReserved[0]);
    v10 = FirstNetBuffer->DataOffset + v9 == 0;
    v11 = FirstNetBuffer->DataOffset + v9;
    LODWORD(FirstNetBuffer->ProtocolReserved[1]) = 0;
    if ( !v10 )
    {
      do
      {
        MdlChain = (__int64)FirstNetBuffer->MdlChain;
        FirstNetBuffer->MdlChain = *(MDL **)MdlChain;
        v11 -= *(_DWORD *)(MdlChain + 40);
        NetioFreeMdl(MdlChain);
      }
      while ( v11 );
    }
    v12 = FirstNetBuffer->MdlChain;
    FirstNetBuffer->DataLength = HIDWORD(FirstNetBuffer->ProtocolReserved[0]);
    v13 = (ULONG)FirstNetBuffer->ProtocolReserved[0];
    FirstNetBuffer->DataOffset = v13;
    FirstNetBuffer->Link.Region = (ULONGLONG)v12;
    FirstNetBuffer->CurrentMdlOffset = v13;
    if ( v12 && v13 > v12->ByteCount )
    {
      NdisAdjustNetBufferCurrentMdl(FirstNetBuffer);
    }
    WfpNblInfoClearFlags((__int64)Alignment, 1LL);
    Alignment = (PNET_BUFFER_LIST)Alignment->Link.Alignment;
  }
  while ( Alignment );
  v14 = Count;
  if ( *((_BYTE *)v3 + 92) )
  {
    v14 = RSCLIBUncoalesceNBLChainAndReturnUncoalescedCount((__int64 *)NetBufferLists);
  }
  _InterlockedAdd64(
    (volatile signed __int64 *)TcpipGlobalInterlockedPerProcCountersEx
  + 32 * (unsigned __int64)HIDWORD(KeGetPcr()[1].LockArray)
  + 10,
    v14);
  LOBYTE(v7) = a3 != 0;
  NdisReturnNetBufferLists(*((NDIS_HANDLE *)v3 + 150), NetBufferLists, v7);
  ExReleaseRundownProtectionCacheAwareEx(*((PEX_RUNDOWN_REF_CACHE_AWARE *)v3 + 9), Count);
}
