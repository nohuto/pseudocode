/*
 * XREFs of InetDereferenceTransport @ 0x140140328
 * Callers:
 *     _InetDereferenceAf @ 0x14008F340 (_InetDereferenceAf.c)
 *     TcpNotifyRetransmitTimeoutAtPassive @ 0x140134E50 (TcpNotifyRetransmitTimeoutAtPassive.c)
 *     InetCleanupAf @ 0x14013EBEC (InetCleanupAf.c)
 *     TcpStartInetModule @ 0x14014DE50 (TcpStartInetModule.c)
 *     TcpStopInetModule @ 0x14014E170 (TcpStopInetModule.c)
 *     UdpStartInetModule @ 0x1401573F0 (UdpStartInetModule.c)
 *     UdpStopInetModule @ 0x140157550 (UdpStopInetModule.c)
 *     RawStopInetModule @ 0x140159110 (RawStopInetModule.c)
 *     InetStopNsiProvider @ 0x1401B49B8 (InetStopNsiProvider.c)
 *     InetStopNlClientTransport @ 0x1401B52F8 (InetStopNlClientTransport.c)
 *     InetStopTlProviderTransport @ 0x1401B533C (InetStopTlProviderTransport.c)
 *     InetCleanupClient @ 0x1401B54CC (InetCleanupClient.c)
 *     InetStopQoS @ 0x1401B5964 (InetStopQoS.c)
 * Callees:
 *     TcpngpDereferenceDriver @ 0x1401458DC (TcpngpDereferenceDriver.c)
 */

__int64 __fastcall InetDereferenceTransport(volatile signed __int64 *a1)
{
  signed __int64 v1; // rax
  bool v2; // cc
  __int64 result; // rax

  v1 = _InterlockedExchangeAdd64(a1, 0xFFFFFFFFFFFFFFFFuLL);
  v2 = v1 <= 1;
  result = v1 - 1;
  if ( v2 )
  {
    if ( result )
      __fastfail(0xEu);
    return TcpngpDereferenceDriver();
  }
  return result;
}
