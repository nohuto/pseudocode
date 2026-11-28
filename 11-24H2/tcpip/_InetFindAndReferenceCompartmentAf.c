/*
 * XREFs of _InetFindAndReferenceCompartmentAf @ 0x140088CA0
 * Callers:
 *     TcpCreateListenerWorkQueueRoutine @ 0x140063E20 (TcpCreateListenerWorkQueueRoutine.c)
 *     TcpCreateAndConnectTcbWorkQueueRoutine @ 0x140088340 (TcpCreateAndConnectTcbWorkQueueRoutine.c)
 *     TcpCreateAndConnectTcbInspectConnectRequestComplete @ 0x140088970 (TcpCreateAndConnectTcbInspectConnectRequestComplete.c)
 *     UdpCreateEndpoint @ 0x14008A2E8 (UdpCreateEndpoint.c)
 *     TcpSetConnectionObject @ 0x1400C0DF0 (TcpSetConnectionObject.c)
 *     TcpCreateAndAcceptTcb @ 0x1400E29DC (TcpCreateAndAcceptTcb.c)
 *     TcpCreateEndpoint @ 0x1400F2BAC (TcpCreateEndpoint.c)
 *     RawCreateEndpoint @ 0x14011A210 (RawCreateEndpoint.c)
 *     TcpGetTcbConnectionParameters @ 0x14014A258 (TcpGetTcbConnectionParameters.c)
 * Callees:
 *     IpNlpReferenceCompartment @ 0x140088D00 (IpNlpReferenceCompartment.c)
 *     _guard_dispatch_icall @ 0x1401B7400 (_guard_dispatch_icall.c)
 */

__int64 __fastcall InetFindAndReferenceCompartmentAf(__int64 a1, int a2)
{
  __int64 (__fastcall *v2)(__int64 *); // rax
  int v3; // eax
  __int64 v5; // [rsp+20h] [rbp-28h] BYREF
  __int64 v6; // [rsp+28h] [rbp-20h]
  int v7; // [rsp+30h] [rbp-18h]
  int v8; // [rsp+34h] [rbp-14h]

  v7 = a2;
  v6 = 0LL;
  v8 = 0;
  v5 = *(_QWORD *)(a1 + 40);
  v2 = *(__int64 (__fastcall **)(__int64 *))(*(_QWORD *)(a1 + 48) + 216LL);
  if ( (char *)v2 == (char *)IpNlpReferenceCompartment )
    v3 = IpNlpReferenceCompartment(&v5);
  else
    v3 = v2(&v5);
  if ( v3 >= 0 )
    return v6;
  else
    return 0LL;
}
