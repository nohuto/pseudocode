/*
 * XREFs of QueryAutoRotationState
 * Callers:
 *     ?TraceLoggingAutoRotationStateEvent@@YAXXZ
 *     NtUserGetAutoRotationState
 * Callees:
 *     ?QueryAutoRotationState@CRotationMgr@@QEAA?AW4tagAR_STATE@@XZ
 */

__int64 __fastcall QueryAutoRotationState(__int64 a1, __int64 a2)
{
  __int64 UserSessionState; // rax
  __int64 v3; // rdx

  UserSessionState = W32GetUserSessionState(a1, a2);
  return CRotationMgr::QueryAutoRotationState(*(CRotationMgr **)(UserSessionState + 53584), v3);
}
