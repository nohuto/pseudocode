/*
 * XREFs of TcpDereferenceTimeWaitTcb @ 0x14008F170
 * Callers:
 *     TcpMatchReceive @ 0x1400278E0 (TcpMatchReceive.c)
 *     TcpGetConnectionObject @ 0x140093600 (TcpGetConnectionObject.c)
 *     TcpProcessExpiredTimeWaitTcbTimers @ 0x1400B6A20 (TcpProcessExpiredTimeWaitTcbTimers.c)
 *     TcpTimeWaitTcbReceive @ 0x1400B8FF0 (TcpTimeWaitTcbReceive.c)
 *     TcpTimeWaitTcbSend @ 0x1400B9300 (TcpTimeWaitTcbSend.c)
 *     TcpCleanupTimerTimeWaitTcb @ 0x1400B9E2C (TcpCleanupTimerTimeWaitTcb.c)
 *     TcpInsertTcb @ 0x1400BB868 (TcpInsertTcb.c)
 *     TcpSetConnectionObject @ 0x1400C11B0 (TcpSetConnectionObject.c)
 *     TcpInsertSynTcb @ 0x1400F6738 (TcpInsertSynTcb.c)
 *     TcpConnectionRundown @ 0x14010D208 (TcpConnectionRundown.c)
 *     TcpEnumerateConnections_scrap @ 0x140148AF0 (TcpEnumerateConnections_scrap.c)
 * Callees:
 *     InetGetCompartmentContext @ 0x140060800 (InetGetCompartmentContext.c)
 *     InetReleaseWeakReferencePort @ 0x140084FF0 (InetReleaseWeakReferencePort.c)
 *     TcpipTraceActivityIDStop @ 0x14008F240 (TcpipTraceActivityIDStop.c)
 *     InetDereferenceLocalAddressAf @ 0x14008F2B0 (InetDereferenceLocalAddressAf.c)
 *     _InetDereferenceAf @ 0x14008F340 (_InetDereferenceAf.c)
 *     _InetDereferenceCompartmentAf @ 0x14008F3F0 (_InetDereferenceCompartmentAf.c)
 */

PVOID __fastcall TcpDereferenceTimeWaitTcb(PVOID P)
{
  signed __int64 v2; // rax
  bool v3; // cc
  PVOID result; // rax
  __int64 *CompartmentContext; // rax

  v2 = _InterlockedExchangeAdd64((volatile signed __int64 *)P + 8, 0xFFFFFFFFFFFFFFFFuLL);
  v3 = v2 <= 1;
  result = (PVOID)(v2 - 1);
  if ( v3 )
  {
    if ( result )
      __fastfail(0xEu);
    if ( *((_BYTE *)P + 74) )
    {
      CompartmentContext = (__int64 *)InetGetCompartmentContext(TcpCompartmentSet, **((_DWORD **)P + 16));
      InetReleaseWeakReferencePort(*CompartmentContext, *((_WORD *)P + 39));
    }
    InetDereferenceLocalAddressAf(*((_QWORD *)P + 6), *((_QWORD *)P + 11));
    InetDereferenceCompartmentAf(*((_QWORD *)P + 6));
    InetDereferenceAf(*((_QWORD *)P + 6));
    TcpipTraceActivityIDStop(P, 4LL);
    ExFreePoolWithTag(P, 0x57546354u);
    result = TcpipGlobalInterlockedPerProcCountersEx;
    _InterlockedIncrement64(
      (volatile signed __int64 *)TcpipGlobalInterlockedPerProcCountersEx
    + 32 * (unsigned __int64)HIDWORD(KeGetPcr()[1].LockArray)
    + 2);
  }
  return result;
}
