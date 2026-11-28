/*
 * XREFs of TcpDereferenceSynTcb @ 0x1400BC39C
 * Callers:
 *     TcpMatchReceive @ 0x1400278E0 (TcpMatchReceive.c)
 *     TcpGetConnectionObject @ 0x140093240 (TcpGetConnectionObject.c)
 *     TcpProcessExpiredSynTcbTimers @ 0x1400B5B38 (TcpProcessExpiredSynTcbTimers.c)
 *     TcpSynTcbSend @ 0x1400B9B2C (TcpSynTcbSend.c)
 *     TcpCloseSynTcb @ 0x1400BA27C (TcpCloseSynTcb.c)
 *     TcpCleanupTimerSynTcb @ 0x1400BC28C (TcpCleanupTimerSynTcb.c)
 *     TcpCompleteAcceptSynTcb @ 0x1400BC3D0 (TcpCompleteAcceptSynTcb.c)
 *     TcpResumeConnectionOnListener @ 0x1400BCD24 (TcpResumeConnectionOnListener.c)
 *     TcpSetConnectionObject @ 0x1400C0DF0 (TcpSetConnectionObject.c)
 *     TcpCreateAndAcceptTcb @ 0x1400E29DC (TcpCreateAndAcceptTcb.c)
 *     TcpConnectionRundown @ 0x14010CF68 (TcpConnectionRundown.c)
 *     TcpSynTcbReceive @ 0x140133838 (TcpSynTcbReceive.c)
 *     TcpListenerReceive @ 0x140136160 (TcpListenerReceive.c)
 *     TcpEnumerateConnections_scrap @ 0x140148960 (TcpEnumerateConnections_scrap.c)
 * Callees:
 *     TcpCleanupSynTcb @ 0x1400BB2C4 (TcpCleanupSynTcb.c)
 */

PVOID __fastcall TcpDereferenceSynTcb(__int64 a1)
{
  signed __int64 v1; // rax
  bool v2; // cc
  PVOID result; // rax

  v1 = _InterlockedExchangeAdd64((volatile signed __int64 *)(a1 + 8), 0xFFFFFFFFFFFFFFFFuLL);
  v2 = v1 <= 1;
  result = (PVOID)(v1 - 1);
  if ( v2 )
  {
    if ( result )
      __fastfail(0xEu);
    return TcpCleanupSynTcb(a1);
  }
  return result;
}
