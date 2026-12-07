/*
 * XREFs of _lambda_a418699817c89276d1581a788dfe45e0_::_lambda_invoker_cdecl_
 * Callers:
 *     <none>
 * Callees:
 *     ReadPointerDeviceSettings
 *     SendCrosshairEnabledStatusChanged
 *     SendCrosshairPropertiesChanged
 *     SendPositionChanged
 */

__int64 __fastcall lambda_a418699817c89276d1581a788dfe45e0_::_lambda_invoker_cdecl_(__int64 a1, __int64 a2)
{
  __int64 UserSessionState; // rax
  __int64 v3; // rdx
  __int64 v4; // rcx
  __int64 v5; // rcx
  __int64 v6; // rdx
  __int64 result; // rax
  __int64 v8; // rdx
  unsigned int v9; // [rsp+40h] [rbp+18h] BYREF

  UserSessionState = W32GetUserSessionState(a1, a2);
  SendPositionChanged((__int64 *)(*(_QWORD *)(UserSessionState + 21056) + 4960LL), 1);
  LOBYTE(v5) = *(_DWORD *)(W32GetUserSessionState(v4, v3) + 54800) != 0;
  SendCrosshairEnabledStatusChanged(v5, v6);
  v9 = 0;
  result = ReadPointerDeviceSettings(178LL, &v9);
  if ( (_DWORD)result )
  {
    return SendCrosshairPropertiesChanged(v9, v8);
  }
  return result;
}
