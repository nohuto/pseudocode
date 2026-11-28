/*
 * XREFs of TcpInitializeTimerSynTcb @ 0x1400BA3CC
 * Callers:
 *     TcpInspectConnectionOnListener @ 0x1400B9F04 (TcpInspectConnectionOnListener.c)
 *     TcpCompleteAcceptSynTcb @ 0x1400BC3D0 (TcpCompleteAcceptSynTcb.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall TcpInitializeTimerSynTcb(__int64 a1)
{
  *(_BYTE *)(a1 + 138) |= 2u;
  if ( _InterlockedIncrement64((volatile signed __int64 *)(a1 + 8)) <= 1 )
    __fastfail(0xEu);
  return RtlInitializeTimerWheelEntry(0LL, a1 + 184, 0LL, 0LL);
}
