/*
 * XREFs of IopDequeueIrpFromFileObject
 * Callers:
 *     IopCompleteRequest
 *     IopCopyCompleteReadRequest
 *     IopIoRingCompleteIrp
 * Callees:
 *     KeAcquireSpinLockRaiseToDpc
 *     KeReleaseSpinLock
 *     ObFastDereferenceObject
 */

void __fastcall IopDequeueIrpFromFileObject(IRP *a1, __int64 a2)
{
  KSPIN_LOCK *v2; // rdi
  KIRQL v4; // al
  LIST_ENTRY *p_ThreadListEntry; // rdx
  KIRQL v6; // si
  struct _LIST_ENTRY *Flink; // r8
  struct _LIST_ENTRY *Blink; // rcx

  v2 = (KSPIN_LOCK *)(a2 + 184);
  v4 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(a2 + 184));
  p_ThreadListEntry = &a1->ThreadListEntry;
  v6 = v4;
  Flink = a1->ThreadListEntry.Flink;
  if ( Flink->Blink != &a1->ThreadListEntry || (Blink = a1->ThreadListEntry.Blink, Blink->Flink != p_ThreadListEntry) )
  {
    __fastfail(3u);
  }
  Blink->Flink = Flink;
  Flink->Blink = Blink;
  a1->ThreadListEntry.Blink = &a1->ThreadListEntry;
  p_ThreadListEntry->Flink = p_ThreadListEntry;
  ObFastDereferenceObject(
    (signed __int64 *)&KeGetCurrentThread()[1].SchedulerApc.SystemArgument2,
    a1->Overlay.AllocationSize.QuadPart & 0xFFFFFFFFFFFFFFF9uLL,
    1883467593LL);
  a1->Flags = a1->Flags & 0xFFFF5FFF | 0x8000;
  KeReleaseSpinLock(v2, v6);
}
