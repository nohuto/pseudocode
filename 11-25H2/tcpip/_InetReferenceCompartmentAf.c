/*
 * XREFs of _InetReferenceCompartmentAf @ 0x1400886AC
 * Callers:
 *     TcpCreateTimeWaitTcb @ 0x140036264 (TcpCreateTimeWaitTcb.c)
 *     TcpCreateListenerWorkQueueRoutine @ 0x140063E60 (TcpCreateListenerWorkQueueRoutine.c)
 *     TcpCreateAndConnectTcbWorkQueueRoutine @ 0x140088700 (TcpCreateAndConnectTcbWorkQueueRoutine.c)
 *     TcpNotifyRetransmitTimeout @ 0x140154F10 (TcpNotifyRetransmitTimeout.c)
 * Callees:
 *     IpNlpReferenceCompartment @ 0x1400890C0 (IpNlpReferenceCompartment.c)
 *     _guard_dispatch_icall @ 0x1401B7120 (_guard_dispatch_icall.c)
 */

__int64 __fastcall InetReferenceCompartmentAf(__int64 a1, __int64 a2)
{
  __int64 v2; // rax
  __int64 v3; // rax
  __int64 (__fastcall *v4)(_QWORD *); // rax
  _QWORD v6[5]; // [rsp+20h] [rbp-28h] BYREF

  v2 = *(_QWORD *)(a1 + 40);
  v6[2] = 0LL;
  v6[0] = v2;
  v3 = *(_QWORD *)(a1 + 48);
  v6[1] = a2;
  v4 = *(__int64 (__fastcall **)(_QWORD *))(v3 + 216);
  if ( (char *)v4 == (char *)IpNlpReferenceCompartment )
    return IpNlpReferenceCompartment(v6);
  else
    return v4(v6);
}
