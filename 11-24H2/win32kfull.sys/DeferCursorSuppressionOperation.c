/*
 * XREFs of DeferCursorSuppressionOperation
 * Callers:
 *     NtUserEnableMouseInputForCursorSuppression
 *     TransitionCursorSuppressionState
 * Callees:
 *     <none>
 */

LONG __fastcall DeferCursorSuppressionOperation(__int64 a1)
{
  __int64 v1; // rcx
  __int64 UserSessionState; // rax

  v1 = *(_QWORD *)(W32GetUserSessionState(a1) + 37504);
  _InterlockedOr((volatile signed __int32 *)(v1 + 100), 2u);
  UserSessionState = W32GetUserSessionState(v1);
  return KeSetEvent(*(PRKEVENT *)(*(_QWORD *)(UserSessionState + 37504) + 72LL), 1, 0);
}
