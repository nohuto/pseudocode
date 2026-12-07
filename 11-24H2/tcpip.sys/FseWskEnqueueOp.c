/*
 * XREFs of FseWskEnqueueOp
 * Callers:
 *     FseCloseConnectionSocket
 *     FseCloseListeningSocket
 *     FseSendRequestMessage
 *     FseSendResponseMessage
 *     FseWskAcceptEvent
 *     FseWskDisconnectIrpCompletionRoutine
 *     FseWskOpStopListen
 *     InitiateClientSideNegotiationsWorkItem
 *     OnReceiveComplete
 *     OnSendComplete
 *     OnSessionConnected
 *     PtSocketClientInitialize
 * Callees:
 *     <none>
 */

int __fastcall FseWskEnqueueOp(PSLIST_ENTRY ListEntry, __int64 a2)
{
  _SLIST_ENTRY *Next; // rax
  _SLIST_ENTRY *v3; // rbx
  PSLIST_ENTRY v4; // rax

  Next = ListEntry[2].Next;
  if ( LOBYTE(Next->Next) )
  {
    v3 = Next[3].Next;
  }
  else
  {
    v3 = Next[10].Next;
  }
  *((_QWORD *)&ListEntry[1].Next + 1) = a2;
  v4 = ExpInterlockedPushEntrySList((PSLIST_HEADER)v3, ListEntry);
  if ( !v4 )
  {
    LODWORD(v4) = KeSetEvent((PRKEVENT)&v3[1], 0, 0);
  }
  return (int)v4;
}
