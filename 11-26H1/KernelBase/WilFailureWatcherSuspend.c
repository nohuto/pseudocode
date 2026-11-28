/*
 * XREFs of WilFailureWatcherSuspend @ 0x18013B6F0
 * Callers:
 *     <none>
 * Callees:
 *     GetCurrentThreadId @ 0x180068DD0 (GetCurrentThreadId.c)
 *     ?suspend@failure_subscription_manager@details@wil@@QEAAXKPEAX@Z @ 0x18013B418 (-suspend@failure_subscription_manager@details@wil@@QEAAXKPEAX@Z.c)
 */

void __fastcall WilFailureWatcherSuspend(void *a1)
{
  DWORD CurrentThreadId; // eax
  _RTL_SRWLOCK *v3; // rcx

  if ( wil::details::g_failure_subscription_manager )
  {
    CurrentThreadId = GetCurrentThreadId();
    wil::details::failure_subscription_manager::suspend(v3, CurrentThreadId, a1);
  }
}
