/*
 * XREFs of IopQueueIrpToFileObject
 * Callers:
 *     IopIsIosbInLockedRange
 *     IopQueueIrpForServiceTail
 *     IopSynchronousServiceTail
 * Callees:
 *     KeAcquireSpinLockRaiseToDpc
 *     KeReleaseSpinLock
 *     ObFastReferenceObject
 *     ObFastReferenceObjectLocked
 *     ObfReferenceObjectWithTag
 */

char __fastcall IopQueueIrpToFileObject(PIRP a1, struct _FILE_OBJECT *a2, char a3)
{
  KSPIN_LOCK *p_IrpListLock; // rsi
  KIRQL v7; // al
  KIRQL v8; // bp
  LIST_ENTRY *p_IrpList; // rbx
  LIST_ENTRY *p_ThreadListEntry; // rcx
  struct _LIST_ENTRY *Flink; // rax
  struct _KTHREAD *CurrentThread; // r15
  _KPROCESS *Process; // r14
  signed __int64 QuadPart; // rax
  signed __int64 v16; // r9

  p_IrpListLock = &a2->IrpListLock;
  v7 = KeAcquireSpinLockRaiseToDpc(&a2->IrpListLock);
  v8 = v7;
  if ( (a2->Flags & 0x400) != 0 || a3 && !a2->CompletionContext )
  {
    KeReleaseSpinLock(p_IrpListLock, v7);
    return 0;
  }
  else
  {
    p_IrpList = &a2->IrpList;
    p_ThreadListEntry = &a1->ThreadListEntry;
    Flink = p_IrpList->Flink;
    if ( p_IrpList->Flink->Blink != p_IrpList )
    {
      __fastfail(3u);
    }
    p_ThreadListEntry->Flink = Flink;
    a1->ThreadListEntry.Blink = p_IrpList;
    Flink->Blink = p_ThreadListEntry;
    p_IrpList->Flink = p_ThreadListEntry;
    CurrentThread = KeGetCurrentThread();
    Process = CurrentThread->ApcState.Process;
    if ( CurrentThread->ApcStateIndex == 1 )
    {
      ObfReferenceObjectWithTag(Process, 'pCoI');
    }
    else if ( !ObFastReferenceObject((signed __int64 *)&CurrentThread[1].SchedulerApc.SystemArgument2, 0x70436F49u) )
    {
      ObFastReferenceObjectLocked(&CurrentThread[1].SchedulerApc.SystemArgument2, 0x70436F49u);
    }
    ObfReferenceObjectWithTag(CurrentThread, 'tlfD');
    a1->Flags |= 0x2000u;
    a1->Overlay.AllocationSize.QuadPart = (LONGLONG)Process;
    QuadPart = a1->Overlay.AllocationSize.QuadPart;
    do
    {
      v16 = QuadPart;
      QuadPart = _InterlockedCompareExchange64(
                   (volatile signed __int64 *)&a1->Overlay,
                   QuadPart & 0xFFFFFFFFFFFFFFF9uLL | ((QuadPart & 6) + 2),
                   QuadPart);
    }
    while ( v16 != QuadPart );
    KeReleaseSpinLock(p_IrpListLock, v8);
    return 1;
  }
}
