/*
 * XREFs of FsRtlTeardownPerFileContexts
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall_no_overrides
 *     ExCleanupAutoExpandPushLock
 *     ExFreePoolWithTag
 *     FsRtlAcquireAutoExpandPushLockExclusive
 *     FsRtlReleaseAutoExpandPushLockExclusive
 */

void __stdcall FsRtlTeardownPerFileContexts(PVOID *PerFileContextPointer)
{
  struct _LIST_ENTRY *v1; // rbx
  struct _LIST_ENTRY *Flink; // rcx
  struct _LIST_ENTRY *v3; // rdi
  struct _LIST_ENTRY *v4; // rsi
  struct _LIST_ENTRY *v5; // rax

  v1 = (struct _LIST_ENTRY *)_InterlockedExchange64((volatile __int64 *)PerFileContextPointer, 0LL);
  if ( v1 )
  {
    Flink = v1[2].Flink;
    if ( Flink )
    {
      guard_dispatch_icall_no_overrides(Flink);
      v1[2].Flink = 0LL;
    }
    v3 = v1 + 1;
    if ( v3->Flink != v3 )
    {
      FsRtlAcquireAutoExpandPushLockExclusive((__int64)v1);
      while ( 1 )
      {
        v4 = v3->Flink;
        if ( v3->Flink == v3 )
        {
          break;
        }
        v5 = v4->Flink;
        if ( v4->Blink != v3 || v5->Blink != v4 )
        {
          __fastfail(3u);
        }
        v3->Flink = v5;
        v5->Blink = v3;
        FsRtlReleaseAutoExpandPushLockExclusive(v1);
        guard_dispatch_icall_no_overrides(v4);
        FsRtlAcquireAutoExpandPushLockExclusive((__int64)v1);
      }
      FsRtlReleaseAutoExpandPushLockExclusive(v1);
    }
    ExCleanupAutoExpandPushLock((__int64)v1);
    ExFreePoolWithTag(v1, 'cfSF');
  }
}
