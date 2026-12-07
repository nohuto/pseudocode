/*
 * XREFs of RtlpHpStackTraceRemoveStack
 * Callers:
 *     RtlFreeHeap
 *     RtlpFreeNTHeapInternal
 *     RtlpHpFreeHeapSlow
 *     RtlpHpReAllocateHeapSlow
 *     RtlpReAllocateHeapInternal
 * Callees:
 *     RtlpAcquireSRWLockSharedContended
 *     RtlpHpStackTraceAllocRemove
 *     RtlpHpStackTraceHeapGetContext
 *     RtlReleaseSRWLockShared
 *     RtlStackDbStackRemove
 */

void __fastcall RtlpHpStackTraceRemoveStack(__int64 a1, __int64 a2)
{
  __int64 v4; // rdx
  char *SchedulerSharedDataSlot; // r9
  unsigned int i; // r8d
  char *v7; // rcx
  signed __int64 v8; // rax
  __int64 v9; // rax
  __int64 v10; // [rsp+40h] [rbp+18h] BYREF

  v4 = 0LL;
  v10 = 0LL;
  SchedulerSharedDataSlot = (char *)NtCurrentTeb()->SchedulerSharedDataSlot;
  if ( SchedulerSharedDataSlot )
  {
    for ( i = 0; i < 8; ++i )
    {
      v7 = &SchedulerSharedDataSlot[8 * i];
      if ( !*(_QWORD *)v7 )
      {
        v4 = (__int64)&SchedulerSharedDataSlot[8 * i];
        if ( v7 )
        {
          *(_QWORD *)v7 = &RtlpHpStackTrackingContext;
        }
        break;
      }
    }
  }
  v8 = _InterlockedCompareExchange64((volatile signed __int64 *)&RtlpHpStackTrackingContext, 17LL, 0LL);
  if ( v8 )
  {
    RtlpAcquireSRWLockSharedContended((volatile signed __int64 *)&RtlpHpStackTrackingContext, v4, v8);
  }
  if ( (dword_1801D38E8 & 1) != 0
    && (dword_1801D38E8 & 2) != 0
    && RtlpHpStackTraceHeapGetContext(a1, 0, (PVOID *)&v10) >= 0 )
  {
    v9 = RtlpHpStackTraceAllocRemove(v10, a2);
    if ( v9 )
    {
      RtlStackDbStackRemove((__int64)&qword_1801D38F0, v9);
    }
  }
  RtlReleaseSRWLockShared(&RtlpHpStackTrackingContext);
}
