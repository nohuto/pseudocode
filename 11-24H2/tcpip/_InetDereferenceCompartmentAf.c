/*
 * XREFs of _InetDereferenceCompartmentAf @ 0x14008F030
 * Callers:
 *     TcpCleanupTcbWorkQueueRoutine @ 0x14002BB70 (TcpCleanupTcbWorkQueueRoutine.c)
 *     TcpCleanupListenerWorkQueueRoutine @ 0x140062770 (TcpCleanupListenerWorkQueueRoutine.c)
 *     UdpCleanupEndpointWorkQueueRoutine @ 0x140064C70 (UdpCleanupEndpointWorkQueueRoutine.c)
 *     RawCleanupEndpoint @ 0x140064F8C (RawCleanupEndpoint.c)
 *     TcpCreateAndConnectTcbInspectConnectRequestComplete @ 0x140088970 (TcpCreateAndConnectTcbInspectConnectRequestComplete.c)
 *     TcpDereferenceTimeWaitTcb @ 0x14008EDB0 (TcpDereferenceTimeWaitTcb.c)
 *     TcpGetConnectionObject @ 0x140093240 (TcpGetConnectionObject.c)
 *     TcpContinueCreateAndConnect @ 0x1400A89C0 (TcpContinueCreateAndConnect.c)
 *     TcpSetConnectionObject @ 0x1400C0DF0 (TcpSetConnectionObject.c)
 *     TcpNotifyRetransmitTimeoutAtPassive @ 0x140134CC0 (TcpNotifyRetransmitTimeoutAtPassive.c)
 *     TcpEnumerateConnections @ 0x1401373D0 (TcpEnumerateConnections.c)
 *     TcpGetTcbConnectionParameters @ 0x14014A258 (TcpGetTcbConnectionParameters.c)
 * Callees:
 *     IppDetachNlClientCompleteWorkerRoutine @ 0x140009C30 (IppDetachNlClientCompleteWorkerRoutine.c)
 *     _guard_dispatch_icall @ 0x1401B7400 (_guard_dispatch_icall.c)
 */

void __fastcall InetDereferenceCompartmentAf(__int64 a1, __int64 a2)
{
  __int64 v2; // rax
  _QWORD *v4; // rdi
  __int64 (__fastcall *v5)(__int64); // rax
  signed __int64 v6; // rax
  bool v7; // cc
  signed __int64 v8; // rax
  _QWORD v9[5]; // [rsp+20h] [rbp-28h] BYREF

  v2 = *(_QWORD *)(a1 + 48);
  v4 = *(_QWORD **)(a1 + 40);
  v9[2] = 0LL;
  v9[0] = v4;
  v9[1] = a2;
  v5 = *(__int64 (__fastcall **)(__int64))(v2 + 224);
  if ( v5 == IpNlpDereferenceCompartment )
  {
    if ( _InterlockedExchangeAdd(
           (volatile signed __int32 *)(*v4 + 72LL * *(unsigned __int16 *)(v4[5] + 4LL) + 556),
           0xFFFFFFFE) == 3 )
    {
      if ( KeGetCurrentIrql() )
        IoQueueWorkItem(
          (PIO_WORKITEM)v4[8],
          (PIO_WORKITEM_ROUTINE)IppDetachNlClientCompleteWorkerRoutine,
          DelayedWorkQueue,
          v4);
      else
        IppDetachNlClientCompleteWorkerRoutine(IppDeviceObject, (char *)v4);
    }
    v6 = _InterlockedExchangeAdd64((volatile signed __int64 *)(a2 + 32), 0xFFFFFFFFFFFFFFFFuLL);
    v7 = v6 <= 1;
    v8 = v6 - 1;
    if ( v7 )
    {
      if ( v8 )
        __fastfail(0xEu);
      IoQueueWorkItem(*(PIO_WORKITEM *)(a2 + 128), IppCleanupCompartmentWorkerRoutine, DelayedWorkQueue, (PVOID)a2);
    }
  }
  else
  {
    v5((__int64)v9);
  }
}
