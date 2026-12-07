/*
 * XREFs of ReadCursorSuppressionConfig
 * Callers:
 *     _anonymous_namespace_::RenderCursor
 *     _anonymous_namespace_::xxxSwitchCursors
 *     NtUserEnableMouseInputForCursorSuppression
 *     PowerOffGdi
 *     PowerOnGdi
 *     TransitionCursorSuppressionState
 * Callees:
 *     Feature_DesktopDWMCursor__private_IsEnabledDeviceUsageNoInline
 *     IsCurrentSessionServiceSession
 */

__int64 ReadCursorSuppressionConfig()
{
  unsigned int v0; // ebx
  bool v1; // zf
  __int64 v2; // rdx
  __int64 v3; // rcx
  int v5; // [rsp+40h] [rbp+8h] BYREF

  v0 = 0;
  v5 = 0;
  if ( (unsigned int)Feature_DesktopDWMCursor__private_IsEnabledDeviceUsageNoInline() )
  {
    v1 = !IsCurrentSessionServiceSession();
  }
  else
  {
    if ( IsCurrentSessionServiceSession() )
    {
      goto LABEL_7;
    }
    v1 = *(_WORD *)(W32GetUserSessionState(v3, v2) + 56328) == 0;
  }
  if ( v1 )
  {
    FastGetProfileDword(0LL, 49LL, (__int64)L"EnableCursorSuppression", 0LL, (__int64)&v5);
  }
LABEL_7:
  LOBYTE(v0) = v5 != 0;
  return v0;
}
