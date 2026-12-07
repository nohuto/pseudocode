/*
 * XREFs of xxxBroadcastModernAppRedraw
 * Callers:
 *     <none>
 * Callees:
 *     HandleDisplayChangeForInactiveDesktops
 *     xxxBroadcastDisplaySettingsChange
 */

char __fastcall xxxBroadcastModernAppRedraw(__int64 a1)
{
  __int64 UserSessionState; // rax
  __int64 v2; // rcx
  __int64 v3; // rax
  __int64 v4; // rcx
  __int64 v5; // rax

  UserSessionState = W32GetUserSessionState(a1);
  if ( *(_QWORD *)(UserSessionState + 20328) )
  {
    v3 = W32GetUserSessionState(v2);
    xxxBroadcastDisplaySettingsChange(*(_QWORD *)(v3 + 20328), 0, 0, 0);
    v5 = W32GetUserSessionState(v4);
    LOBYTE(UserSessionState) = HandleDisplayChangeForInactiveDesktops(*(_QWORD *)(v5 + 20328), 0, 0);
  }
  return UserSessionState;
}
