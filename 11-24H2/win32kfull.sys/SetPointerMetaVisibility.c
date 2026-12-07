/*
 * XREFs of SetPointerMetaVisibility
 * Callers:
 *     _anonymous_namespace_::RenderCursor
 *     _anonymous_namespace_::xxxRestoreMouseCursors
 *     _anonymous_namespace_::xxxSwitchCursors
 *     NtUserEnableMouseInputForCursorSuppression
 *     PowerOffGdi
 *     PowerOnGdi
 *     TransitionCursorSuppressionState
 * Callees:
 *     ?HidePointer@CursorApiRouter@@QEAA_N_N@Z
 *     zzzEnableDwmPointerSupport
 */

bool __fastcall SetPointerMetaVisibility(__int64 a1)
{
  int v1; // ebx
  __int64 v2; // rcx
  __int64 UserSessionState; // rax

  v1 = a1;
  zzzEnableDwmPointerSupport(a1, 1);
  UserSessionState = W32GetUserSessionState(v2);
  return CursorApiRouter::HidePointer(*(CursorApiRouter **)(UserSessionState + 37496), v1 == 0);
}
