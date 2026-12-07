/*
 * XREFs of InetDereferenceTransport
 * Callers:
 *     _InetDereferenceAf
 *     InetCleanupAf
 *     InetCleanupClient
 *     InetStopNlClientTransport
 *     InetStopNsiProvider
 *     InetStopQoS
 *     InetStopTlProviderTransport
 *     RawStopInetModule
 *     TcpNotifyRetransmitTimeoutAtPassive
 *     TcpStartInetModule
 *     TcpStopInetModule
 *     UdpStartInetModule
 *     UdpStopInetModule
 * Callees:
 *     TcpngpDereferenceDriver
 */

int __fastcall InetDereferenceTransport(volatile signed __int64 *a1)
{
  signed __int64 v1; // rax
  bool v2; // cc
  signed __int64 v3; // rax

  v1 = _InterlockedExchangeAdd64(a1, 0xFFFFFFFFFFFFFFFFuLL);
  v2 = v1 <= 1;
  v3 = v1 - 1;
  if ( v2 )
  {
    if ( v3 )
    {
      __fastfail(0xEu);
    }
    LODWORD(v3) = TcpngpDereferenceDriver();
  }
  return v3;
}
