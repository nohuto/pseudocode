/*
 * XREFs of WilFailureWatcherResume @ 0x18013B6C0
 * Callers:
 *     <none>
 * Callees:
 *     GetCurrentThreadId @ 0x180068DD0 (GetCurrentThreadId.c)
 *     ?resume@failure_subscription_manager@details@wil@@QEAAXKPEAX@Z @ 0x18013B258 (-resume@failure_subscription_manager@details@wil@@QEAAXKPEAX@Z.c)
 */

void __fastcall WilFailureWatcherResume(void *a1)
{
  DWORD CurrentThreadId; // eax
  _RTL_SRWLOCK *v3; // rcx

  if ( wil::details::g_failure_subscription_manager )
  {
    CurrentThreadId = GetCurrentThreadId();
    wil::details::failure_subscription_manager::resume(v3, CurrentThreadId, a1);
  }
}
