/*
 * XREFs of ?ClearCachedHotkeyModifiers@@YAXXZ
 * Callers:
 *     ClearKeyboardStates
 *     InitKeyboard
 *     InitKeyboardState
 * Callees:
 *     Feature_3164048697__private_IsEnabledDeviceUsageNoInline
 */

void __fastcall ClearCachedHotkeyModifiers(__int64 a1, __int64 a2)
{
  _DWORD *UserSessionState; // rbx
  __int64 v3; // rdx
  __int64 v4; // rcx

  UserSessionState = (_DWORD *)W32GetUserSessionState(a1, a2);
  UserSessionState[3764] = 0;
  UserSessionState[3765] = 0;
  if ( !(unsigned int)Feature_3164048697__private_IsEnabledDeviceUsageNoInline() )
  {
    UserSessionState[3757] = 0;
  }
  UserSessionState[3756] = 0;
  *(_DWORD *)(W32GetUserSessionState(v4, v3) + 50944) = 0;
}
