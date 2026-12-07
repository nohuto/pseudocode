/*
 * XREFs of _InetFindAndReferenceCompartmentAf
 * Callers:
 *     RawCreateEndpoint
 *     TcpCreateAndAcceptTcb
 *     TcpCreateAndConnectTcbInspectConnectRequestComplete
 *     TcpCreateAndConnectTcbWorkQueueRoutine
 *     TcpCreateEndpoint
 *     TcpCreateListenerWorkQueueRoutine
 *     TcpGetTcbConnectionParameters
 *     TcpSetConnectionObject
 *     UdpCreateEndpoint
 * Callees:
 *     _guard_dispatch_icall
 *     IpNlpReferenceCompartment
 */

__int64 __fastcall InetFindAndReferenceCompartmentAf(__int64 a1, int a2)
{
  __int64 (__fastcall *v2)(__int64 **); // rax
  int v3; // eax
  __int64 *v5; // [rsp+20h] [rbp-28h] BYREF
  __int64 v6; // [rsp+28h] [rbp-20h]
  int v7; // [rsp+30h] [rbp-18h]
  int v8; // [rsp+34h] [rbp-14h]

  v7 = a2;
  v6 = 0LL;
  v8 = 0;
  v5 = *(__int64 **)(a1 + 40);
  v2 = *(__int64 (__fastcall **)(__int64 **))(*(_QWORD *)(a1 + 48) + 216LL);
  if ( v2 == IpNlpReferenceCompartment )
  {
    v3 = IpNlpReferenceCompartment(&v5);
  }
  else
  {
    v3 = v2(&v5);
  }
  if ( v3 >= 0 )
  {
    return v6;
  }
  else
  {
    return 0LL;
  }
}
