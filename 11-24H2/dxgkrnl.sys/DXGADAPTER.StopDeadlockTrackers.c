/*
 * XREFs of ?StopDeadlockTrackers@DXGADAPTER@@QEAAXXZ
 * Callers:
 *     ?ApplyCoreSyncAction@DXGADAPTER@@QEAAXW4DXGADAPTERCORESYNC_ACTION@@@Z
 * Callees:
 *     ?Cancel@DXGDEADLOCK_TRACKER@@QEAAXXZ
 */

void __fastcall DXGADAPTER::StopDeadlockTrackers(DXGADAPTER *this)
{
  unsigned __int64 *v2; // rdi
  char *v3; // rsi
  char *i; // rbx

  if ( _InterlockedCompareExchange((volatile signed __int32 *)this + 1243, 0, 1) == 1 )
  {
    WdLogSingleEntry0(9LL);
    WdLogGlobalForLineNumber = 12704;
    v2 = (unsigned __int64 *)((char *)this + 4976);
    KeEnterCriticalRegion();
    ExAcquirePushLockExclusiveEx((PULONG_PTR)this + 622, 0);
    v3 = (char *)this + 5000;
    *((_QWORD *)this + 623) = KeGetCurrentThread();
    for ( i = (char *)*((_QWORD *)this + 625); i != v3; i = *(char **)i )
    {
      DXGDEADLOCK_TRACKER::Cancel((DXGDEADLOCK_TRACKER *)(i - 224));
    }
    v2[1] = 0LL;
    ExReleasePushLockExclusiveEx(v2, 0);
    KeLeaveCriticalRegion();
  }
}
