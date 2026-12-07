/*
 * XREFs of ExTimerRundown
 * Callers:
 *     PspExitThread
 * Callees:
 *     ExpCancelTimer
 *     KeAcquireSpinLockRaiseToDpc
 *     KeReleaseSpinLock
 *     ObDereferenceObjectExWithTag
 *     ObfReferenceObjectWithTag
 */

void ExTimerRundown()
{
  struct _KTHREAD *CurrentThread; // rdi
  KIRQL v1; // al
  void **p_StackBase; // r14
  KIRQL v3; // bp
  _QWORD *v4; // rax
  ULONG_PTR v5; // rsi
  int v6; // ebp
  KIRQL v7; // r12

  CurrentThread = KeGetCurrentThread();
  v1 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)&CurrentThread[1].StackLimit);
  p_StackBase = &CurrentThread[1].StackBase;
  while ( 1 )
  {
    v3 = v1;
    v4 = *p_StackBase;
    if ( *p_StackBase == p_StackBase )
    {
      break;
    }
    v5 = (ULONG_PTR)(v4 - 28);
    ObfReferenceObjectWithTag(v4 - 28, 'tlfD');
    KeReleaseSpinLock((PKSPIN_LOCK)&CurrentThread[1].StackLimit, v3);
    v6 = 1;
    v7 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(v5 + 64));
    if ( (*(_BYTE *)(v5 + 304) & 1) != 0 && CurrentThread == *(struct _KTHREAD **)(v5 + 80) )
    {
      v6 = ExpCancelTimer((PKTIMER)v5) + 1;
    }
    KeReleaseSpinLock((PKSPIN_LOCK)(v5 + 64), v7);
    ObDereferenceObjectExWithTag(v5, v6);
    v1 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)&CurrentThread[1].StackLimit);
  }
  KeReleaseSpinLock((PKSPIN_LOCK)&CurrentThread[1].StackLimit, v3);
}
