/*
 * XREFs of FlpReturnNetBufferListChain @ 0x1400C1F50
 * Callers:
 *     <none>
 * Callees:
 *     RSCLIBUncoalesceNBLChainAndReturnUncoalescedCount @ 0x1400C20B0 (RSCLIBUncoalesceNBLChainAndReturnUncoalescedCount.c)
 */

void __fastcall FlpReturnNetBufferListChain(PNET_BUFFER_LIST NetBufferLists, ULONG Count, __int64 a3)
{
  PVOID v3; // r13
  PNET_BUFFER_LIST Alignment; // rdi
  ULONG v7; // r15d
  PNET_BUFFER FirstNetBuffer; // rbx
  int v9; // ebp
  bool v10; // zf
  int v11; // ebp
  PMDL v12; // rcx
  ULONG v13; // eax
  ULONG v14; // eax
  PMDL MdlChain; // rcx
  char v16; // [rsp+60h] [rbp+18h]

  v16 = a3;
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
        MdlChain = FirstNetBuffer->MdlChain;
        FirstNetBuffer->MdlChain = MdlChain->Next;
        v11 -= MdlChain->ByteCount;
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
      NdisAdjustNetBufferCurrentMdl(FirstNetBuffer);
    WfpNblInfoClearFlags(Alignment, 1LL, a3);
    Alignment = (PNET_BUFFER_LIST)Alignment->Link.Alignment;
  }
  while ( Alignment );
  v14 = Count;
  if ( *((_BYTE *)v3 + 92) )
    v14 = RSCLIBUncoalesceNBLChainAndReturnUncoalescedCount(NetBufferLists);
  _InterlockedAdd64(
    (volatile signed __int64 *)TcpipGlobalInterlockedPerProcCountersEx
  + 32 * (unsigned __int64)HIDWORD(KeGetPcr()[1].LockArray)
  + 10,
    v14);
  LOBYTE(v7) = v16 != 0;
  NdisReturnNetBufferLists(*((NDIS_HANDLE *)v3 + 150), NetBufferLists, v7);
  ExReleaseRundownProtectionCacheAwareEx(*((PEX_RUNDOWN_REF_CACHE_AWARE *)v3 + 9), Count);
}
