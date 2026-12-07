/*
 * XREFs of TcpDereferenceListener
 * Callers:
 *     InetInspectDereferenceEndpoint
 *     TcpCleanupSynTcb
 *     TcpCleanupTcbWorkQueueRoutine
 *     TcpCloseListenerWorkQueueRoutine
 *     TcpContinueCreateAndConnect
 *     TcpCreateAndAcceptTcbComplete
 *     TcpCreateListenerInspectComplete
 *     TcpEnumerateListeners
 *     TcpEnumerateListeners_scrap
 *     TcpInspectListenerRedirect
 *     TcpListenerReceive
 *     TcpMatchReceive
 *     TcpQuerySecurityListenerWorkQueueRoutine
 *     TcpSetSockOptListener
 *     TcpSetSockOptListenerSetSessionInfoComplete
 *     TcpUnbindListenerWorkQueueRoutine
 *     WfpAleReleaseStackEndpoint
 * Callees:
 *     TcpCleanupListenerWorkQueueRoutine
 */

void __fastcall TcpDereferenceListener(__int64 a1)
{
  signed __int64 v1; // rax
  bool v2; // cc
  signed __int64 v3; // rax
  _QWORD *v4; // rbx

  v1 = _InterlockedExchangeAdd64((volatile signed __int64 *)(a1 + 24), 0xFFFFFFFFFFFFFFFFuLL);
  v2 = v1 <= 1;
  v3 = v1 - 1;
  if ( v2 )
  {
    if ( v3 )
    {
      __fastfail(0xEu);
    }
    v4 = (_QWORD *)(a1 + 152);
    if ( KeGetCurrentIrql() )
    {
      NetioInsertWorkQueue((__int64)&TcpCleanupListenerWorkQueue, (__int64)v4);
    }
    else
    {
      *v4 = 0LL;
      TcpCleanupListenerWorkQueueRoutine(v4);
    }
  }
}
