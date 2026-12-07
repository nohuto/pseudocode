/*
 * XREFs of ?ClearCachedHotkeyModifiers@@YAXXZ
 * Callers:
 *     ClearKeyboardStates
 *     InitKeyboard
 *     InitKeyboardState
 * Callees:
 *     Feature_3164048697__private_IsEnabledDeviceUsageNoInline
 */

void __fastcall ClearCachedHotkeyModifiers(__int64 a1)
{
  _DWORD *UserSessionState; // rbx
  __int64 v2; // rcx

  UserSessionState = (_DWORD *)W32GetUserSessionState(a1);
  UserSessionState[3764] = 0;
  UserSessionState[3765] = 0;
  if ( !(unsigned int)Feature_3164048697__private_IsEnabledDeviceUsageNoInline() )
  {
    UserSessionState[3757] = 0;
  }
  UserSessionState[3756] = 0;
  *(_DWORD *)(W32GetUserSessionState(v2) + 50944) = 0;
}
