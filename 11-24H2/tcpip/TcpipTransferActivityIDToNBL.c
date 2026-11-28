/*
 * XREFs of TcpipTransferActivityIDToNBL @ 0x140108494
 * Callers:
 *     UdpSegmentMessage @ 0x140023614 (UdpSegmentMessage.c)
 *     TcpBeginTcbSend @ 0x1400312E0 (TcpBeginTcbSend.c)
 *     TcpTcbHeaderSend @ 0x1400A9E68 (TcpTcbHeaderSend.c)
 *     TcpTcbKeepAliveSend @ 0x1400AB69C (TcpTcbKeepAliveSend.c)
 * Callees:
 *     TcpipEtwTransferActivity @ 0x140027808 (TcpipEtwTransferActivity.c)
 */

int __fastcall TcpipTransferActivityIDToNBL(__int64 a1, __int64 a2, int a3)
{
  int result; // eax
  __int64 v4; // rcx

  result = -1;
  v4 = *(_QWORD *)(a1 + 248) & 0x7FFFFFFFFFFFFFFFLL;
  if ( v4 )
  {
    result = Microsoft_Windows_Networking_CorrelationEnabled;
    if ( Microsoft_Windows_Networking_CorrelationEnabled )
    {
      if ( a2 )
        return TcpipEtwTransferActivity(v4, a2, a3);
    }
  }
  return result;
}
