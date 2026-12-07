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

char __fastcall IopQueueIrpToFileObject(__int64 a1, __int64 a2, char a3)
{
  KSPIN_LOCK *v3; // rsi
  KIRQL v7; // al
  KIRQL v8; // bp
  __int64 *v9; // rbx
  _QWORD *v10; // rcx
  __int64 v11; // rax
  struct _KTHREAD *CurrentThread; // r15
  _KPROCESS *Process; // r14
  signed __int64 v15; // rax
  signed __int64 v16; // r9

  v3 = (KSPIN_LOCK *)(a2 + 184);
  v7 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(a2 + 184));
  v8 = v7;
  if ( (*(_DWORD *)(a2 + 80) & 0x400) != 0 || a3 && !*(_QWORD *)(a2 + 176) )
  {
    KeReleaseSpinLock(v3, v7);
    return 0;
  }
  else
  {
    v9 = (__int64 *)(a2 + 192);
    v10 = (_QWORD *)(a1 + 32);
    v11 = *v9;
    if ( *(__int64 **)(*v9 + 8) != v9 )
    {
      __fastfail(3u);
    }
    *v10 = v11;
    *(_QWORD *)(a1 + 40) = v9;
    *(_QWORD *)(v11 + 8) = v10;
    *v9 = (__int64)v10;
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
    *(_DWORD *)(a1 + 16) |= 0x2000u;
    *(_QWORD *)(a1 + 88) = Process;
    v15 = *(_QWORD *)(a1 + 88);
    do
    {
      v16 = v15;
      v15 = _InterlockedCompareExchange64(
              (volatile signed __int64 *)(a1 + 88),
              v15 & 0xFFFFFFFFFFFFFFF9uLL | ((v15 & 6) + 2),
              v15);
    }
    while ( v16 != v15 );
    KeReleaseSpinLock(v3, v8);
    return 1;
  }
}
