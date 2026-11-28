/*
 * XREFs of WilFailureWatcherUnsubscribe @ 0x1800AE6E0
 * Callers:
 *     <none>
 * Callees:
 *     ?unsubscribe@failure_subscription_manager@details@wil@@QEAAXKPEAUHWILFAILUREWATCH__@@K@Z @ 0x1800AE598 (-unsubscribe@failure_subscription_manager@details@wil@@QEAAXKPEAUHWILFAILUREWATCH__@@K@Z.c)
 *     GetCurrentThreadId @ 0x1800B03E0 (GetCurrentThreadId.c)
 */

void __fastcall WilFailureWatcherUnsubscribe(struct HWILFAILUREWATCH__ *a1)
{
  unsigned __int64 v2; // rbx
  DWORD CurrentThreadId; // eax
  wil::details::failure_subscription_manager *v4; // rcx

  if ( a1 )
  {
    if ( wil::details::g_failure_subscription_manager )
    {
      v2 = (MEMORY[0x7FFE0320] * (unsigned __int64)MEMORY[0x7FFE0004]) >> 24;
      CurrentThreadId = GetCurrentThreadId();
      wil::details::failure_subscription_manager::unsubscribe(v4, CurrentThreadId, a1, v2);
    }
  }
}
