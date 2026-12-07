/*
 * XREFs of _anonymous_namespace_::xxxRestoreMouseCursors
 * Callers:
 *     _anonymous_namespace_::HandlePointerCursorSideOp
 * Callees:
 *     ?xxxUpdateSystemCursorFromRegistry@@YAXPEAU_UNICODE_STRING@@HW4InputTracing_SetSystemCursorReason@@@Z
 *     Feature_CursorTrailsAndMouseRestoreFix__private_IsEnabledDeviceUsageNoInline
 *     SetPointerMetaVisibility
 *     zzzUpdateCursorImage
 */

void anonymous_namespace_::xxxRestoreMouseCursors()
{
  __int64 v0; // rdx
  __int64 v1; // rcx
  __int64 v2; // rcx
  __int64 v3; // rdx
  __int64 v4; // rbx
  __int64 v5; // rcx
  __int64 v6; // rdx
  __int64 v7; // rdx
  __int64 v8; // rcx
  __int64 v9; // rdx
  __int64 v10; // rcx

  EtwTraceContactVisualizationInfo(3LL);
  v2 = *(_QWORD *)(W32GetUserSessionState(v1, v0) + 37504);
  *(_DWORD *)(v2 + 88) = 0;
  v4 = 0LL;
  v5 = *(_QWORD *)(W32GetUserSessionState(v2, v3) + 37504);
  *(_DWORD *)(v5 + 92) = 0;
  if ( *(_QWORD *)(W32GetUserSessionState(v5, v6) + 51032) )
  {
    v4 = *(_QWORD *)(W32GetUserSessionState(v8, v7) + 51032) + 200LL;
  }
  if ( *(_QWORD *)(v4 + 8) )
  {
    xxxUpdateSystemCursorFromRegistry(v4, 0LL, 4);
    xxxUpdateSystemCursorFromRegistry(v4, 2LL, 4);
    xxxUpdateSystemCursorFromRegistry(v4, 11LL, 4);
    xxxUpdateSystemCursorFromRegistry(v4, 12LL, 4);
  }
  if ( *(_DWORD *)(W32GetUserSessionState(v8, v7) + 37532) != 1 )
  {
    SetPointerMetaVisibility(1LL);
  }
  if ( (unsigned int)Feature_CursorTrailsAndMouseRestoreFix__private_IsEnabledDeviceUsageNoInline() )
  {
    zzzUpdateCursorImage(v10, v9);
  }
}
