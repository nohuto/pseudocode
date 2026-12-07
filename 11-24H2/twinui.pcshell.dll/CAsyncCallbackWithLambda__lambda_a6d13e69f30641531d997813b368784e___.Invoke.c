/*
 * XREFs of CAsyncCallbackWithLambda__lambda_a6d13e69f30641531d997813b368784e___::Invoke
 * Callers:
 *     ?DispatchNotifications@NotificationDispatcher@@QEAAXXZ
 *     ?WndProc@NotificationDispatcher@@SA_JPEAUHWND__@@I_K_J@Z
 * Callees:
 *     ?ProcessPendingNotifications@ApplicationViewManagerVisibilityDebouncer@@AEAAJXZ
 */

__int64 __fastcall CAsyncCallbackWithLambda__lambda_a6d13e69f30641531d997813b368784e___::Invoke(__int64 a1)
{
  ApplicationViewManagerVisibilityDebouncer::ProcessPendingNotifications(*(ApplicationViewManagerVisibilityDebouncer **)(a1 + 56));
  return 0LL;
}
