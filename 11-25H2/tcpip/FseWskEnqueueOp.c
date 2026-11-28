/*
 * XREFs of FseWskEnqueueOp @ 0x1401B0BD8
 * Callers:
 *     PtSocketClientInitialize @ 0x1401ADE94 (PtSocketClientInitialize.c)
 *     FseCloseListeningSocket @ 0x1401AE314 (FseCloseListeningSocket.c)
 *     FseWskAcceptEvent @ 0x1401AE400 (FseWskAcceptEvent.c)
 *     FseWskOpStopListen @ 0x1401AE960 (FseWskOpStopListen.c)
 *     FseCloseConnectionSocket @ 0x1401B0744 (FseCloseConnectionSocket.c)
 *     FseWskDisconnectIrpCompletionRoutine @ 0x1401B0B30 (FseWskDisconnectIrpCompletionRoutine.c)
 *     FseSendRequestMessage @ 0x1401B1FDC (FseSendRequestMessage.c)
 *     FseSendResponseMessage @ 0x1401B2338 (FseSendResponseMessage.c)
 *     InitiateClientSideNegotiationsWorkItem @ 0x1401B2540 (InitiateClientSideNegotiationsWorkItem.c)
 *     OnReceiveComplete @ 0x1401B2880 (OnReceiveComplete.c)
 *     OnSendComplete @ 0x1401B294C (OnSendComplete.c)
 *     OnSessionConnected @ 0x1401B2AE0 (OnSessionConnected.c)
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
    v3 = Next[3].Next;
  else
    v3 = Next[10].Next;
  *((_QWORD *)&ListEntry[1].Next + 1) = a2;
  v4 = ExpInterlockedPushEntrySList((PSLIST_HEADER)v3, ListEntry);
  if ( !v4 )
    LODWORD(v4) = KeSetEvent((PRKEVENT)&v3[1], 0, 0);
  return (int)v4;
}
