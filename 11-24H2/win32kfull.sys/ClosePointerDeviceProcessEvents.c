/*
 * XREFs of ClosePointerDeviceProcessEvents
 * Callers:
 *     ?InitiateWin32kCleanup@@YAXXZ
 *     InitializePointerDevicesPresenceState
 * Callees:
 *     <none>
 */

int __fastcall ClosePointerDeviceProcessEvents(__int64 a1)
{
  __int64 v1; // rcx
  __int64 UserSessionState; // rax
  __int64 v3; // rax
  __int64 v4; // rcx
  __int64 v5; // rax

  if ( *(_QWORD *)(W32GetUserSessionState(a1) + 17744) )
  {
    UserSessionState = W32GetUserSessionState(v1);
    NtClose(*(HANDLE *)(UserSessionState + 17744));
  }
  v3 = W32GetUserSessionState(v1);
  if ( *(_QWORD *)(v3 + 17752) )
  {
    v5 = W32GetUserSessionState(v4);
    LODWORD(v3) = NtClose(*(HANDLE *)(v5 + 17752));
  }
  return v3;
}
