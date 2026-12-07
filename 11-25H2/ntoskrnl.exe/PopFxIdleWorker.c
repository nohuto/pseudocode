/*
 * XREFs of PopFxIdleWorker
 * Callers:
 *     PopFxComponentWork
 *     PopFxIdleComponent
 * Callees:
 *     _guard_dispatch_icall_no_overrides
 *     KeAcquireSpinLockRaiseToDpc
 *     KeReleaseSpinLock
 *     KeResetEvent
 *     PopFxAddLogEntry
 *     PopFxDeviceCriticalRegionEnter
 *     PopFxDeviceCriticalRegionLeave
 *     PopFxIdleWorkerTail
 */

void __fastcall PopFxIdleWorker(_QWORD *BugCheckParameter2, unsigned int a2, unsigned int *a3)
{
  __int64 v6; // rbx
  KIRQL v7; // r15
  char v8; // si

  v6 = *(_QWORD *)(BugCheckParameter2[109] + 8LL * a2);
  PopFxDeviceCriticalRegionEnter((__int64)BugCheckParameter2);
  v7 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(v6 + 128));
  if ( _InterlockedCompareExchange((volatile signed __int32 *)(v6 + 88), 0x40000000, 0x80000000) != 0x80000000 )
  {
    KeReleaseSpinLock((PKSPIN_LOCK)(v6 + 128), v7);
    goto LABEL_7;
  }
  KeResetEvent((PRKEVENT)(v6 + 104));
  *(_DWORD *)(v6 + 136) = 2;
  v8 = 0;
  if ( !BugCheckParameter2[15] )
  {
    _InterlockedAdd((volatile signed __int32 *)(v6 + 136), 0xFFFFFFFE);
    goto LABEL_4;
  }
  guard_dispatch_icall_no_overrides(BugCheckParameter2[24], a2);
  if ( _InterlockedExchangeAdd((volatile signed __int32 *)(v6 + 136), 0xFFFFFFFF) == 1 )
  {
LABEL_4:
    v8 = 1;
    goto LABEL_5;
  }
  PopFxAddLogEntry(BugCheckParameter2[6], a2, 13, 0LL);
LABEL_5:
  KeReleaseSpinLock((PKSPIN_LOCK)(v6 + 128), v7);
  if ( v8 )
  {
    PopFxIdleWorkerTail(BugCheckParameter2, a2, a3);
  }
LABEL_7:
  PopFxDeviceCriticalRegionLeave((__int64)BugCheckParameter2);
}
