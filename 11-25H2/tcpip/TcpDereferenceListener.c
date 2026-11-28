/*
 * XREFs of TcpDereferenceListener @ 0x140062770
 * Callers:
 *     TcpMatchReceive @ 0x1400278E0 (TcpMatchReceive.c)
 *     TcpCleanupTcbWorkQueueRoutine @ 0x14002BB70 (TcpCleanupTcbWorkQueueRoutine.c)
 *     TcpSetSockOptListener @ 0x14003744C (TcpSetSockOptListener.c)
 *     TcpSetSockOptListenerSetSessionInfoComplete @ 0x140037CC0 (TcpSetSockOptListenerSetSessionInfoComplete.c)
 *     TcpCloseListenerWorkQueueRoutine @ 0x140061B10 (TcpCloseListenerWorkQueueRoutine.c)
 *     TcpCreateAndAcceptTcbComplete @ 0x140061C50 (TcpCreateAndAcceptTcbComplete.c)
 *     WfpAleReleaseStackEndpoint @ 0x140063E10 (WfpAleReleaseStackEndpoint.c)
 *     TcpCreateListenerInspectComplete @ 0x1400641E0 (TcpCreateListenerInspectComplete.c)
 *     InetInspectDereferenceEndpoint @ 0x140082A90 (InetInspectDereferenceEndpoint.c)
 *     TcpContinueCreateAndConnect @ 0x1400A8D80 (TcpContinueCreateAndConnect.c)
 *     TcpCleanupSynTcb @ 0x1400BB684 (TcpCleanupSynTcb.c)
 *     TcpInspectListenerRedirect @ 0x1400E7C40 (TcpInspectListenerRedirect.c)
 *     TcpUnbindListenerWorkQueueRoutine @ 0x140126000 (TcpUnbindListenerWorkQueueRoutine.c)
 *     TcpListenerReceive @ 0x1401362F0 (TcpListenerReceive.c)
 *     TcpEnumerateListeners @ 0x1401382B0 (TcpEnumerateListeners.c)
 *     TcpEnumerateListeners_scrap @ 0x14014940C (TcpEnumerateListeners_scrap.c)
 *     TcpQuerySecurityListenerWorkQueueRoutine @ 0x1401506B0 (TcpQuerySecurityListenerWorkQueueRoutine.c)
 * Callees:
 *     TcpCleanupListenerWorkQueueRoutine @ 0x1400627F0 (TcpCleanupListenerWorkQueueRoutine.c)
 */

__int64 __fastcall TcpDereferenceListener(__int64 a1)
{
  signed __int64 v1; // rax
  bool v2; // cc
  __int64 result; // rax
  _QWORD *v4; // rbx

  v1 = _InterlockedExchangeAdd64((volatile signed __int64 *)(a1 + 24), 0xFFFFFFFFFFFFFFFFuLL);
  v2 = v1 <= 1;
  result = v1 - 1;
  if ( v2 )
  {
    if ( result )
      __fastfail(0xEu);
    v4 = (_QWORD *)(a1 + 152);
    if ( KeGetCurrentIrql() )
    {
      return NetioInsertWorkQueue(&TcpCleanupListenerWorkQueue, v4);
    }
    else
    {
      *v4 = 0LL;
      return TcpCleanupListenerWorkQueueRoutine(v4);
    }
  }
  return result;
}
