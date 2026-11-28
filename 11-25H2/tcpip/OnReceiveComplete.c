/*
 * XREFs of OnReceiveComplete @ 0x1401B2880
 * Callers:
 *     FseWskReceiveIrpCompletionRoutine @ 0x1401B12F0 (FseWskReceiveIrpCompletionRoutine.c)
 * Callees:
 *     FseWskEnqueueOp @ 0x1401B0BD8 (FseWskEnqueueOp.c)
 *     FseProcessIncomingMessages @ 0x1401B1A18 (FseProcessIncomingMessages.c)
 */

int __fastcall OnReceiveComplete(PSLIST_ENTRY ListEntry, __int64 a2)
{
  _SLIST_ENTRY *Next; // rdi
  KIRQL v4; // al
  void (__fastcall *v5)(_QWORD *); // rdx
  KIRQL v6; // al

  Next = ListEntry[2].Next;
  if ( *(int *)(a2 + 48) >= 0 )
  {
    if ( *(_QWORD *)(a2 + 56) )
    {
      if ( FseProcessIncomingMessages((__int64)ListEntry, a2) )
      {
        *((_QWORD *)&ListEntry[4].Next + 1) = 0LL;
        v5 = FseWskOpReceive;
        return FseWskEnqueueOp(ListEntry, (__int64)v5);
      }
      v6 = ExAcquireSpinLockExclusive((PEX_SPIN_LOCK)&Next[5]);
      LODWORD(Next[3].Next) |= 0x100u;
    }
    else
    {
      v6 = ExAcquireSpinLockExclusive((PEX_SPIN_LOCK)&Next[5]);
      LODWORD(Next[3].Next) |= 0x80u;
    }
    ExReleaseSpinLockExclusive((PEX_SPIN_LOCK)&Next[5], v6);
    v5 = FseWskOpDisconnect;
  }
  else
  {
    v4 = ExAcquireSpinLockExclusive((PEX_SPIN_LOCK)&Next[5]);
    LODWORD(Next[3].Next) |= 0x40u;
    ExReleaseSpinLockExclusive((PEX_SPIN_LOCK)&Next[5], v4);
    v5 = FseWskOpCloseConnectionSocket;
  }
  return FseWskEnqueueOp(ListEntry, (__int64)v5);
}
