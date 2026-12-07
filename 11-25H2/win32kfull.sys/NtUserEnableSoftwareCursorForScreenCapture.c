/*
 * XREFs of NtUserEnableSoftwareCursorForScreenCapture
 * Callers:
 *     <none>
 * Callees:
 *     ?IsCurrentProcessDwm@@YAHXZ
 *     ChangeComposableCursor
 *     Feature_DesktopDWMCursor__private_IsEnabledDeviceUsageNoInline
 */

__int64 __fastcall NtUserEnableSoftwareCursorForScreenCapture(unsigned int a1)
{
  __int64 v2; // rdx
  __int64 v3; // rcx
  __int64 v4; // rbx
  __int64 v5; // rdx
  __int64 v6; // rcx

  EnterCrit(0LL, 0LL);
  v4 = 0LL;
  if ( !(unsigned int)Feature_DesktopDWMCursor__private_IsEnabledDeviceUsageNoInline()
    && (unsigned int)IsCurrentProcessDwm() )
  {
    if ( a1 != *(_DWORD *)(W32GetUserSessionState(v3, v2) + 37480) )
    {
      ChangeComposableCursor(a1, v2);
      *(_DWORD *)(W32GetUserSessionState(v6, v5) + 37480) = a1;
    }
    v4 = 1LL;
  }
  UserSessionSwitchLeaveCrit(v3, v2);
  return v4;
}
