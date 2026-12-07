/*
 * XREFs of RemoveRimManagedInputDevices
 * Callers:
 *     RemoveInputDevices
 * Callees:
 *     <none>
 */

__int64 __fastcall RemoveRimManagedInputDevices(__int64 a1)
{
  __int64 UserSessionState; // rax
  __int64 v2; // rcx
  __int64 v3; // rax
  __int64 v4; // rcx
  __int64 v5; // rax

  UserSessionState = W32GetUserSessionState(a1);
  CBaseInput::HandleTSRequest(*(_QWORD *)(UserSessionState + 3096), 1LL);
  v3 = W32GetUserSessionState(v2);
  CBaseInput::HandleTSRequest(*(_QWORD *)(v3 + 13944), 1LL);
  v5 = W32GetUserSessionState(v4);
  return CBaseInput::HandleTSRequest(*(_QWORD *)(v5 + 17896), 1LL);
}
