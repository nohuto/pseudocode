/*
 * XREFs of InetStopQoS @ 0x1401B5964
 * Callers:
 *     TcpStopQoSClientModule @ 0x140155BF0 (TcpStopQoSClientModule.c)
 *     UdpStopQoSClientModule @ 0x140158EF0 (UdpStopQoSClientModule.c)
 * Callees:
 *     InetDereferenceTransport @ 0x140140328 (InetDereferenceTransport.c)
 */

__int64 __fastcall InetStopQoS(__int64 a1)
{
  NmrDeregisterClient(*(HANDLE *)(a1 + 424));
  NmrWaitForClientDeregisterComplete(*(HANDLE *)(a1 + 424));
  *(_QWORD *)(a1 + 424) = 0LL;
  return InetDereferenceTransport((volatile signed __int64 *)a1);
}
