/*
 * XREFs of InetStopQoS @ 0x1401B5C44
 * Callers:
 *     TcpStopQoSClientModule @ 0x140155E10 (TcpStopQoSClientModule.c)
 *     UdpStopQoSClientModule @ 0x140159110 (UdpStopQoSClientModule.c)
 * Callees:
 *     InetDereferenceTransport @ 0x140140198 (InetDereferenceTransport.c)
 */

__int64 __fastcall InetStopQoS(__int64 a1)
{
  NmrDeregisterClient(*(HANDLE *)(a1 + 424));
  NmrWaitForClientDeregisterComplete(*(HANDLE *)(a1 + 424));
  *(_QWORD *)(a1 + 424) = 0LL;
  return InetDereferenceTransport((volatile signed __int64 *)a1);
}
