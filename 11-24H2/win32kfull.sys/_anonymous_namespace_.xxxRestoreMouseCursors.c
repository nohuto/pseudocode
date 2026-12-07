/*
 * XREFs of _anonymous_namespace_::xxxRestoreMouseCursors
 * Callers:
 *     _anonymous_namespace_::HandlePointerCursorSideOp
 * Callees:
 *     ?xxxUpdateSystemCursorFromRegistry@@YAXPEAU_UNICODE_STRING@@HW4InputTracing_SetSystemCursorReason@@@Z
 *     SetPointerMetaVisibility
 */

char anonymous_namespace_::xxxRestoreMouseCursors()
{
  __int64 v0; // rcx
  __int64 v1; // rcx
  __int64 v2; // rbx
  __int64 v3; // rcx
  __int64 v4; // rcx
  __int64 UserSessionState; // rax

  EtwTraceContactVisualizationInfo(3LL);
  v1 = *(_QWORD *)(W32GetUserSessionState(v0) + 37504);
  *(_DWORD *)(v1 + 88) = 0;
  v2 = 0LL;
  v3 = *(_QWORD *)(W32GetUserSessionState(v1) + 37504);
  *(_DWORD *)(v3 + 92) = 0;
  if ( *(_QWORD *)(W32GetUserSessionState(v3) + 51032) )
  {
    v2 = *(_QWORD *)(W32GetUserSessionState(v4) + 51032) + 200LL;
  }
  if ( *(_QWORD *)(v2 + 8) )
  {
    xxxUpdateSystemCursorFromRegistry(v2, 0, 4);
    xxxUpdateSystemCursorFromRegistry(v2, 2, 4);
    xxxUpdateSystemCursorFromRegistry(v2, 11, 4);
    xxxUpdateSystemCursorFromRegistry(v2, 12, 4);
  }
  UserSessionState = W32GetUserSessionState(v4);
  if ( *(_DWORD *)(UserSessionState + 37532) != 1 )
  {
    LOBYTE(UserSessionState) = SetPointerMetaVisibility(1LL);
  }
  return UserSessionState;
}
