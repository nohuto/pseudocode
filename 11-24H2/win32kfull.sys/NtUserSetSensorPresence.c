/*
 * XREFs of NtUserSetSensorPresence
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall
 *     UserSetLastError
 */

__int64 __fastcall NtUserSetSensorPresence(unsigned int a1)
{
  __int64 v2; // rdx
  __int64 v3; // rcx
  __int64 v4; // r8
  __int64 v5; // rcx
  __int64 UserSessionState; // rax
  __int64 v7; // rdx
  __int64 v8; // rcx
  __int64 v10; // rbx
  __int64 v11; // rdx
  __int64 v12; // rcx
  __int64 v13; // r8
  __int64 v14; // r9

  EnterCrit(0LL, 0LL);
  if ( (unsigned int)DispBrokerGetCurrentMode() != 3 )
  {
    v10 = *(_QWORD *)(W32GetUserGdiSessionState(v3, v2) + 40);
    if ( PsGetCurrentProcess(v12, v11, v13, v14) == v10 )
    {
      goto LABEL_3;
    }
LABEL_6:
    UserSetLastError(5);
    goto LABEL_4;
  }
  if ( !(unsigned int)UserUnsafeIsCurrentProcessDwm(v3, v2, v4) )
  {
    goto LABEL_6;
  }
LABEL_3:
  UserSessionState = W32GetUserSessionState(v5);
  (*(void (__fastcall **)(_QWORD, _QWORD))(**(_QWORD **)(UserSessionState + 53584) + 40LL))(
    *(_QWORD *)(UserSessionState + 53584),
    a1);
LABEL_4:
  UserSessionSwitchLeaveCrit(v8, v7);
  return 1LL;
}
