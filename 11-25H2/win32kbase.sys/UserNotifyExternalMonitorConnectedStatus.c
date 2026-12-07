/*
 * XREFs of UserNotifyExternalMonitorConnectedStatus
 * Callers:
 *     DrvSetDisplayConfig
 * Callees:
 *     __security_check_cookie
 */

int __fastcall UserNotifyExternalMonitorConnectedStatus(__int64 a1, __int64 a2)
{
  char v2; // di
  int v3; // ebx
  __int64 UserSessionState; // rax
  __int64 InputBuffer; // [rsp+30h] [rbp-28h] BYREF
  int v7; // [rsp+38h] [rbp-20h]

  v2 = a2;
  InputBuffer = 0LL;
  v3 = (unsigned __int8)a2;
  v7 = 0;
  if ( (_BYTE)a1 || (UserSessionState = W32GetUserSessionState(a1, a2), *(_DWORD *)(UserSessionState + 592) != v3) )
  {
    *(_DWORD *)(W32GetUserSessionState(a1, a2) + 592) = v3;
    LODWORD(InputBuffer) = 23;
    LOBYTE(v7) = v2;
    LODWORD(UserSessionState) = ZwPowerInformation(PowerInformationInternal, &InputBuffer, 0xCu, 0LL, 0);
  }
  return UserSessionState;
}
