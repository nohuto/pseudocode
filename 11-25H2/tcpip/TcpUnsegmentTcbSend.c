/*
 * XREFs of TcpUnsegmentTcbSend @ 0x140022850
 * Callers:
 *     TcpSegmentTcbSend @ 0x140021FB0 (TcpSegmentTcbSend.c)
 *     TcpTcbSendDatagramsComplete @ 0x140022690 (TcpTcbSendDatagramsComplete.c)
 * Callees:
 *     <none>
 */

struct _MDL *__fastcall TcpUnsegmentTcbSend(PNET_BUFFER NetBuffer)
{
  ULONG v2; // esi
  bool v3; // zf
  ULONG v4; // esi
  PMDL v5; // rcx
  ULONG v6; // eax
  PMDL v7; // rdx
  struct _MDL *result; // rax
  PMDL MdlChain; // rcx

  v2 = NetBuffer->DataOffset
     + LODWORD(NetBuffer->ProtocolReserved[1])
     - LODWORD(NetBuffer->ProtocolReserved[0])
     - HIDWORD(NetBuffer->ProtocolReserved[0]);
  v3 = NetBuffer->DataLength + v2 == 0;
  v4 = NetBuffer->DataLength + v2;
  LODWORD(NetBuffer->ProtocolReserved[1]) = 0;
  if ( !v3 )
  {
    do
    {
      MdlChain = NetBuffer->MdlChain;
      NetBuffer->MdlChain = MdlChain->Next;
      v4 -= MdlChain->ByteCount;
      ((void (*)(void))NetioFreeMdl)();
    }
    while ( v4 );
  }
  v5 = NetBuffer->MdlChain;
  NetBuffer->DataLength = HIDWORD(NetBuffer->ProtocolReserved[0]);
  v6 = (ULONG)NetBuffer->ProtocolReserved[0];
  NetBuffer->DataOffset = v6;
  NetBuffer->Link.Region = (ULONGLONG)v5;
  NetBuffer->CurrentMdlOffset = v6;
  if ( v5 && v6 > v5->ByteCount )
    NdisAdjustNetBufferCurrentMdl(NetBuffer);
  v7 = NetBuffer->MdlChain;
  for ( result = v7->Next; v7->Next; result = v7->Next )
  {
    v7->Next = result->Next;
    if ( result->Next || (HIDWORD(NetBuffer->ProtocolReserved[1]) & 0x80u) == 0 )
      IoFreeMdl(result);
    else
      NetioFreeMdl(result);
    v7 = NetBuffer->MdlChain;
  }
  return result;
}
