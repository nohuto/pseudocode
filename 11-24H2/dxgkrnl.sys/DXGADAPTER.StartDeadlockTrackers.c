/*
 * XREFs of ?StartDeadlockTrackers@DXGADAPTER@@QEAAXXZ
 * Callers:
 *     ?ReleaseCoreSync@DXGADAPTER@@QEAAXW4DXGADAPTERCORESYNC_LEVEL@@@Z
 * Callees:
 *     ?Activate@DXGDEADLOCK_TRACKER@@QEAAXXZ
 */

void __fastcall DXGADAPTER::StartDeadlockTrackers(DXGADAPTER *this)
{
  unsigned __int64 *v2; // rdi
  char *v3; // rsi
  char *i; // rbx

  if ( !_InterlockedCompareExchange((volatile signed __int32 *)this + 1243, 1, 0) )
  {
    WdLogSingleEntry0(9LL);
    WdLogGlobalForLineNumber = 12681;
    v2 = (unsigned __int64 *)((char *)this + 4976);
    KeEnterCriticalRegion();
    ExAcquirePushLockExclusiveEx((PULONG_PTR)this + 622, 0);
    v3 = (char *)this + 5000;
    *((_QWORD *)this + 623) = KeGetCurrentThread();
    for ( i = (char *)*((_QWORD *)this + 625); i != v3; i = *(char **)i )
    {
      DXGDEADLOCK_TRACKER::Activate((DXGDEADLOCK_TRACKER *)(i - 224));
    }
    v2[1] = 0LL;
    ExReleasePushLockExclusiveEx(v2, 0);
    KeLeaveCriticalRegion();
  }
}
