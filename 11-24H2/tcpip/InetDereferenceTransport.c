/*
 * XREFs of InetDereferenceTransport @ 0x140140198
 * Callers:
 *     _InetDereferenceAf @ 0x14008EF80 (_InetDereferenceAf.c)
 *     TcpNotifyRetransmitTimeoutAtPassive @ 0x140134CC0 (TcpNotifyRetransmitTimeoutAtPassive.c)
 *     InetCleanupAf @ 0x14013EA5C (InetCleanupAf.c)
 *     TcpStartInetModule @ 0x14014DCC0 (TcpStartInetModule.c)
 *     TcpStopInetModule @ 0x14014DFE0 (TcpStopInetModule.c)
 *     UdpStartInetModule @ 0x140157610 (UdpStartInetModule.c)
 *     UdpStopInetModule @ 0x140157770 (UdpStopInetModule.c)
 *     RawStopInetModule @ 0x140159330 (RawStopInetModule.c)
 *     InetStopNsiProvider @ 0x1401B4C98 (InetStopNsiProvider.c)
 *     InetStopNlClientTransport @ 0x1401B55D8 (InetStopNlClientTransport.c)
 *     InetStopTlProviderTransport @ 0x1401B561C (InetStopTlProviderTransport.c)
 *     InetCleanupClient @ 0x1401B57AC (InetCleanupClient.c)
 *     InetStopQoS @ 0x1401B5C44 (InetStopQoS.c)
 * Callees:
 *     TcpngpDereferenceDriver @ 0x14014574C (TcpngpDereferenceDriver.c)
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
