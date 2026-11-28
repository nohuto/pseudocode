/*
 * XREFs of NetioRestoreNetBuffer @ 0x140064B80
 * Callers:
 *     IgmppCreateMulticastDiscoveryReport @ 0x140049C70 (IgmppCreateMulticastDiscoveryReport.c)
 *     MldpCreateMulticastDiscoveryReport @ 0x14004A660 (MldpCreateMulticastDiscoveryReport.c)
 *     NetioRestoreNetBufferList @ 0x140064940 (NetioRestoreNetBufferList.c)
 *     UdpSendMessagesDatagramsComplete @ 0x140064970 (UdpSendMessagesDatagramsComplete.c)
 *     IppFreeNetBufferListForEcho @ 0x1400D48A0 (IppFreeNetBufferListForEcho.c)
 *     FlpFreeNetBufferListForWakeIndication @ 0x140122320 (FlpFreeNetBufferListForWakeIndication.c)
 *     IppFreeCloneNetBufferListWithTrailer @ 0x14017A960 (IppFreeCloneNetBufferListWithTrailer.c)
 * Callees:
 *     <none>
 */

void __fastcall NetioRestoreNetBuffer(PNET_BUFFER NetBuffer)
{
  ULONG v2; // esi
  bool v3; // zf
  ULONG v4; // esi
  PMDL v5; // rcx
  ULONG v6; // eax
  PMDL MdlChain; // rcx

  v2 = NetBuffer->DataLength
     + NetBuffer->DataOffset
     - HIDWORD(NetBuffer->ProtocolReserved[0])
     - LODWORD(NetBuffer->ProtocolReserved[0]);
  v3 = LODWORD(NetBuffer->ProtocolReserved[1]) + v2 == 0;
  v4 = LODWORD(NetBuffer->ProtocolReserved[1]) + v2;
  LODWORD(NetBuffer->ProtocolReserved[1]) = 0;
  if ( !v3 )
  {
    do
    {
      MdlChain = NetBuffer->MdlChain;
      NetBuffer->MdlChain = MdlChain->Next;
      v4 -= MdlChain->ByteCount;
      NetioFreeMdl(MdlChain);
    }
    while ( v4 );
  }
  v5 = NetBuffer->MdlChain;
  NetBuffer->DataLength = HIDWORD(NetBuffer->ProtocolReserved[0]);
  v6 = (ULONG)NetBuffer->ProtocolReserved[0];
  NetBuffer->DataOffset = v6;
  NetBuffer->Link.Region = (ULONGLONG)v5;
  NetBuffer->CurrentMdlOffset = v6;
  if ( v5 )
  {
    if ( v6 > v5->ByteCount )
      NdisAdjustNetBufferCurrentMdl(NetBuffer);
  }
}
