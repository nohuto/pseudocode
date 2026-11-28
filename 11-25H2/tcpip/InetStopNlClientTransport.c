/*
 * XREFs of InetStopNlClientTransport @ 0x1401B52F8
 * Callers:
 *     TcpStopNetworkModule @ 0x140155D70 (TcpStopNetworkModule.c)
 *     UdpStopNetworkModule @ 0x140158FF0 (UdpStopNetworkModule.c)
 *     RawStopNetworkModule @ 0x140159F70 (RawStopNetworkModule.c)
 * Callees:
 *     InetDereferenceTransport @ 0x140140328 (InetDereferenceTransport.c)
 */

__int64 __fastcall InetStopNlClientTransport(__int64 a1)
{
  NmrDeregisterClient(*(HANDLE *)(a1 + 192));
  NmrWaitForClientDeregisterComplete(*(HANDLE *)(a1 + 192));
  return InetDereferenceTransport((volatile signed __int64 *)a1);
}
