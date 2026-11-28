/*
 * XREFs of InetStopNlClientTransport @ 0x1401B55D8
 * Callers:
 *     TcpStopNetworkModule @ 0x140155F90 (TcpStopNetworkModule.c)
 *     UdpStopNetworkModule @ 0x140159210 (UdpStopNetworkModule.c)
 *     RawStopNetworkModule @ 0x14015A190 (RawStopNetworkModule.c)
 * Callees:
 *     InetDereferenceTransport @ 0x140140198 (InetDereferenceTransport.c)
 */

__int64 __fastcall InetStopNlClientTransport(__int64 a1)
{
  NmrDeregisterClient(*(HANDLE *)(a1 + 192));
  NmrWaitForClientDeregisterComplete(*(HANDLE *)(a1 + 192));
  return InetDereferenceTransport((volatile signed __int64 *)a1);
}
