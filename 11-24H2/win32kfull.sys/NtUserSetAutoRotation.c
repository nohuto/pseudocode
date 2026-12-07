/*
 * XREFs of NtUserSetAutoRotation
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall
 *     UserSetLastStatus
 */

__int64 __fastcall NtUserSetAutoRotation(unsigned int a1)
{
  __int64 v2; // rcx
  __int64 UserSessionState; // rax
  NTSTATUS v4; // eax
  __int64 v5; // rdx
  __int64 v6; // rcx
  __int64 v7; // rbx

  EnterCrit(0LL, 0LL);
  UserSessionState = W32GetUserSessionState(v2);
  v4 = (*(__int64 (__fastcall **)(_QWORD, _QWORD))(**(_QWORD **)(UserSessionState + 53584) + 48LL))(
         *(_QWORD *)(UserSessionState + 53584),
         a1);
  if ( v4 < 0 )
  {
    UserSetLastStatus(v4, 1);
    v7 = 0LL;
  }
  else
  {
    v7 = 1LL;
  }
  UserSessionSwitchLeaveCrit(v6, v5);
  return v7;
}
