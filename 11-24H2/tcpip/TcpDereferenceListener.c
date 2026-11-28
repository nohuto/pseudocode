/*
 * XREFs of TcpDereferenceListener @ 0x1400626F0
 * Callers:
 *     TcpMatchReceive @ 0x1400278E0 (TcpMatchReceive.c)
 *     TcpCleanupTcbWorkQueueRoutine @ 0x14002BB70 (TcpCleanupTcbWorkQueueRoutine.c)
 *     TcpSetSockOptListener @ 0x14003744C (TcpSetSockOptListener.c)
 *     TcpSetSockOptListenerSetSessionInfoComplete @ 0x140037CC0 (TcpSetSockOptListenerSetSessionInfoComplete.c)
 *     TcpCloseListenerWorkQueueRoutine @ 0x140061A90 (TcpCloseListenerWorkQueueRoutine.c)
 *     TcpCreateAndAcceptTcbComplete @ 0x140061BD0 (TcpCreateAndAcceptTcbComplete.c)
 *     WfpAleReleaseStackEndpoint @ 0x140063DD0 (WfpAleReleaseStackEndpoint.c)
 *     TcpCreateListenerInspectComplete @ 0x1400641A0 (TcpCreateListenerInspectComplete.c)
 *     InetInspectDereferenceEndpoint @ 0x140082A50 (InetInspectDereferenceEndpoint.c)
 *     TcpContinueCreateAndConnect @ 0x1400A89C0 (TcpContinueCreateAndConnect.c)
 *     TcpCleanupSynTcb @ 0x1400BB2C4 (TcpCleanupSynTcb.c)
 *     TcpInspectListenerRedirect @ 0x1400E7F90 (TcpInspectListenerRedirect.c)
 *     TcpUnbindListenerWorkQueueRoutine @ 0x140125D60 (TcpUnbindListenerWorkQueueRoutine.c)
 *     TcpListenerReceive @ 0x140136160 (TcpListenerReceive.c)
 *     TcpEnumerateListeners @ 0x140138120 (TcpEnumerateListeners.c)
 *     TcpEnumerateListeners_scrap @ 0x14014927C (TcpEnumerateListeners_scrap.c)
 *     TcpQuerySecurityListenerWorkQueueRoutine @ 0x1401508D0 (TcpQuerySecurityListenerWorkQueueRoutine.c)
 * Callees:
 *     TcpCleanupListenerWorkQueueRoutine @ 0x140062770 (TcpCleanupListenerWorkQueueRoutine.c)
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
