/*
 * XREFs of AttachInputDevices
 * Callers:
 *     xxxRemoteReconnect
 *     xxxUpdatePerUserSystemParameters
 * Callees:
 *     <none>
 */

__int64 __fastcall AttachInputDevices(__int64 a1)
{
  __int64 v1; // rcx
  __int64 v2; // rax
  __int64 v3; // rcx
  __int64 v4; // rax
  __int64 v5; // rdx
  __int64 v6; // rcx
  __int64 UserSessionState; // rax
  __int64 v8; // rcx
  __int64 v9; // rax
  __int64 v10; // rcx
  __int64 v11; // rax

  if ( (_DWORD)a1 )
  {
    UserSessionState = W32GetUserSessionState(a1);
    CBaseInput::HandleTSRequest(*(_QWORD *)(UserSessionState + 3096), 2LL);
    v9 = W32GetUserSessionState(v8);
    CBaseInput::HandleTSRequest(*(_QWORD *)(v9 + 13944), 2LL);
    v11 = W32GetUserSessionState(v10);
    v5 = 2LL;
    v6 = *(_QWORD *)(v11 + 17896);
  }
  else
  {
    *(_DWORD *)(W32GetUserSessionState(a1) + 20456) = 1;
    v2 = W32GetUserSessionState(v1);
    CBaseInput::HandleTSRequest(*(_QWORD *)(v2 + 3096), 0LL);
    v4 = W32GetUserSessionState(v3);
    v5 = 0LL;
    v6 = *(_QWORD *)(v4 + 13944);
  }
  CBaseInput::HandleTSRequest(v6, v5);
  return ForceUpdatePointerDeviceSystemMetrics();
}
