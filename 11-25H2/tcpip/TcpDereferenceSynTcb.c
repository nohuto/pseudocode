/*
 * XREFs of TcpDereferenceSynTcb @ 0x1400BC75C
 * Callers:
 *     TcpMatchReceive @ 0x1400278E0 (TcpMatchReceive.c)
 *     TcpGetConnectionObject @ 0x140093600 (TcpGetConnectionObject.c)
 *     TcpProcessExpiredSynTcbTimers @ 0x1400B5EF8 (TcpProcessExpiredSynTcbTimers.c)
 *     TcpSynTcbSend @ 0x1400B9EEC (TcpSynTcbSend.c)
 *     TcpCloseSynTcb @ 0x1400BA63C (TcpCloseSynTcb.c)
 *     TcpCleanupTimerSynTcb @ 0x1400BC64C (TcpCleanupTimerSynTcb.c)
 *     TcpCompleteAcceptSynTcb @ 0x1400BC790 (TcpCompleteAcceptSynTcb.c)
 *     TcpResumeConnectionOnListener @ 0x1400BD0E4 (TcpResumeConnectionOnListener.c)
 *     TcpSetConnectionObject @ 0x1400C11B0 (TcpSetConnectionObject.c)
 *     TcpCreateAndAcceptTcb @ 0x1400E22CC (TcpCreateAndAcceptTcb.c)
 *     TcpConnectionRundown @ 0x14010D208 (TcpConnectionRundown.c)
 *     TcpSynTcbReceive @ 0x1401339C8 (TcpSynTcbReceive.c)
 *     TcpListenerReceive @ 0x1401362F0 (TcpListenerReceive.c)
 *     TcpEnumerateConnections_scrap @ 0x140148AF0 (TcpEnumerateConnections_scrap.c)
 * Callees:
 *     TcpCleanupSynTcb @ 0x1400BB684 (TcpCleanupSynTcb.c)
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
