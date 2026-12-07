/*
 * XREFs of RemoveInputDevices
 * Callers:
 *     xxxRemoteDisconnect
 *     xxxRemoteReconnect
 * Callees:
 *     RemoveRimManagedInputDevices
 */

__int64 __fastcall RemoveInputDevices(__int64 a1)
{
  int v1; // ebx
  __int64 *UserSessionState; // rax

  v1 = 0;
  while ( 1 )
  {
    while ( 1 )
    {
      UserSessionState = (__int64 *)W32GetUserSessionState(a1);
      if ( v1 )
      {
        break;
      }
      CBaseInput::HandleTSRequest(UserSessionState[387], 3LL);
      v1 = 1;
    }
    if ( v1 == 2 )
    {
      break;
    }
    CBaseInput::HandleTSRequest(UserSessionState[1743], 3LL);
    if ( (unsigned int)++v1 > 2 )
    {
      goto LABEL_5;
    }
  }
  CBaseInput::HandleTSRequest(UserSessionState[2237], 3LL);
LABEL_5:
  RemoveRimManagedInputDevices(a1);
  return ForceUpdatePointerDeviceSystemMetrics();
}
