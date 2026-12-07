/*
 * XREFs of RtlpHpStackTraceAddStack
 * Callers:
 *     RtlpAllocateNTHeapInternal
 *     RtlpHpAllocateHeapSlow
 *     RtlpHpReAllocateHeapSlow
 *     RtlpReAllocateHeapInternal
 * Callees:
 *     RtlCaptureStackBackTrace
 *     RtlpAcquireSRWLockSharedContended
 *     RtlpHpMetadataAlloc
 *     RtlpHpMetadataFree
 *     RtlpHpStackTraceAllocAdd
 *     RtlReleaseSRWLockShared
 *     RtlRunOnceExecuteOnce
 *     RtlStackDbStackAdd
 *     RtlStackDbStackRemove
 */

void __fastcall RtlpHpStackTraceAddStack(__int64 a1, __int64 a2)
{
  unsigned __int8 *v2; // rbx
  __int64 v5; // rdx
  char *SchedulerSharedDataSlot; // r9
  unsigned int i; // r8d
  char *v8; // rcx
  signed __int64 v9; // rax
  PVOID *v10; // rax
  USHORT v11; // ax
  __int64 v12; // rax
  __int64 v13; // rdi
  bool v14; // zf
  __int64 v15; // rcx
  __int128 v16; // [rsp+20h] [rbp-18h] BYREF
  PVOID Context; // [rsp+50h] [rbp+18h] BYREF

  v2 = 0LL;
  v5 = 0LL;
  SchedulerSharedDataSlot = (char *)NtCurrentTeb()->SchedulerSharedDataSlot;
  if ( SchedulerSharedDataSlot )
  {
    for ( i = 0; i < 8; ++i )
    {
      v8 = &SchedulerSharedDataSlot[8 * i];
      if ( !*(_QWORD *)v8 )
      {
        v5 = (__int64)&SchedulerSharedDataSlot[8 * i];
        if ( v8 )
        {
          *(_QWORD *)v8 = &RtlpHpStackTrackingContext;
        }
        break;
      }
    }
  }
  v9 = _InterlockedCompareExchange64((volatile signed __int64 *)&RtlpHpStackTrackingContext, 17LL, 0LL);
  if ( v9 )
  {
    RtlpAcquireSRWLockSharedContended((volatile signed __int64 *)&RtlpHpStackTrackingContext, v5, v9);
  }
  if ( (dword_1801D38E8 & 1) != 0 && (dword_1801D38E8 & 2) != 0 )
  {
    v14 = *(_DWORD *)(a1 + 16) == -571548178;
    Context = 0LL;
    v15 = 112LL;
    if ( !v14 )
    {
      v15 = 368LL;
    }
    if ( RtlRunOnceExecuteOnce((PRTL_RUN_ONCE)(a1 + v15), RtlpHpPerHeapStackTraceInitialize, 0LL, &Context) >= 0 )
    {
      v16 = RtlpHpEnvHandle;
      v10 = (PVOID *)RtlpHpMetadataAlloc(1536LL, 1536LL, 0LL, &v16);
      v2 = (unsigned __int8 *)v10;
      if ( v10 )
      {
        v11 = RtlCaptureStackBackTrace(1u, 0xC0u, v10, 0LL);
        if ( v11 )
        {
          v12 = RtlStackDbStackAdd((__int64)&qword_1801D38F0, v2, v11);
          v13 = v12;
          if ( v12 )
          {
            if ( !(unsigned int)RtlpHpStackTraceAllocAdd((__int64)Context, a2, v12) )
            {
              RtlStackDbStackRemove((__int64)&qword_1801D38F0, v13);
            }
            RtlReleaseSRWLockShared(&RtlpHpStackTrackingContext);
            goto LABEL_19;
          }
        }
      }
    }
  }
  RtlReleaseSRWLockShared(&RtlpHpStackTrackingContext);
  if ( v2 )
  {
LABEL_19:
    v16 = RtlpHpEnvHandle;
    RtlpHpMetadataFree((unsigned __int64)v2, &v16);
  }
}
