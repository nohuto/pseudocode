/*
 * XREFs of TcpDereferenceTimeWaitTcb
 * Callers:
 *     TcpCleanupTimerTimeWaitTcb
 *     TcpConnectionRundown
 *     TcpEnumerateConnections_scrap
 *     TcpGetConnectionObject
 *     TcpInsertSynTcb
 *     TcpInsertTcb
 *     TcpMatchReceive
 *     TcpProcessExpiredTimeWaitTcbTimers
 *     TcpSetConnectionObject
 *     TcpTimeWaitTcbReceive
 *     TcpTimeWaitTcbSend
 * Callees:
 *     _InetDereferenceAf
 *     _InetDereferenceCompartmentAf
 *     InetDereferenceLocalAddressAf
 *     InetGetCompartmentContext
 *     InetReleaseWeakReferencePort
 *     TcpipTraceActivityIDStop
 */

PVOID __fastcall TcpDereferenceTimeWaitTcb(__int64 P)
{
  signed __int64 v2; // rax
  bool v3; // cc
  PVOID result; // rax
  __int64 v5; // r8
  __int64 v6; // r9
  __int64 *CompartmentContext; // rax

  v2 = _InterlockedExchangeAdd64((volatile signed __int64 *)(P + 64), 0xFFFFFFFFFFFFFFFFuLL);
  v3 = v2 <= 1;
  result = (PVOID)(v2 - 1);
  if ( v3 )
  {
    if ( result )
    {
      __fastfail(0xEu);
    }
    if ( *(_BYTE *)(P + 74) )
    {
      CompartmentContext = (__int64 *)InetGetCompartmentContext(TcpCompartmentSet, **(_DWORD **)(P + 128));
      InetReleaseWeakReferencePort(*CompartmentContext, *(_WORD *)(P + 78));
    }
    InetDereferenceLocalAddressAf(*(_QWORD *)(P + 48), *(_QWORD *)(P + 88));
    InetDereferenceCompartmentAf(*(_QWORD *)(P + 48), *(_QWORD *)(P + 128));
    InetDereferenceAf(*(_QWORD *)(P + 48));
    TcpipTraceActivityIDStop(P, 4, v5, v6);
    ExFreePoolWithTag((PVOID)P, 'WTcT');
    result = TcpipGlobalInterlockedPerProcCountersEx;
    _InterlockedIncrement64(
      (volatile signed __int64 *)TcpipGlobalInterlockedPerProcCountersEx
    + 32 * (unsigned __int64)HIDWORD(KeGetPcr()[1].LockArray)
    + 2);
  }
  return result;
}
