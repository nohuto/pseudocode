/*
 * XREFs of TcpDereferenceSynTcb
 * Callers:
 *     TcpCleanupTimerSynTcb
 *     TcpCloseSynTcb
 *     TcpCompleteAcceptSynTcb
 *     TcpConnectionRundown
 *     TcpCreateAndAcceptTcb
 *     TcpEnumerateConnections_scrap
 *     TcpGetConnectionObject
 *     TcpListenerReceive
 *     TcpMatchReceive
 *     TcpProcessExpiredSynTcbTimers
 *     TcpResumeConnectionOnListener
 *     TcpSetConnectionObject
 *     TcpSynTcbReceive
 *     TcpSynTcbSend
 * Callees:
 *     TcpCleanupSynTcb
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
    {
      __fastfail(0xEu);
    }
    return TcpCleanupSynTcb(a1);
  }
  return result;
}
