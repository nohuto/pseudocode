/*
 * XREFs of NtUserAutoRotateScreen
 * Callers:
 *     <none>
 * Callees:
 *     ?PtiCurrent@@YAPEAUtagTHREADINFO@@XZ
 *     _guard_dispatch_icall
 *     UserSetLastError
 */

__int64 __fastcall NtUserAutoRotateScreen(unsigned int a1)
{
  __int64 v2; // rdx
  __int64 v3; // rcx
  __int64 v4; // r8
  __int64 v5; // rdx
  __int64 v6; // rcx
  unsigned int v7; // ebx
  __int64 v8; // rbx
  __int64 v9; // rdx
  __int64 v10; // rcx
  __int64 v11; // r8
  __int64 v12; // r9
  struct tagTHREADINFO *v13; // rax
  __int64 v14; // rcx
  __int64 UserSessionState; // rax

  UserSessionSwitchEnterCrit();
  if ( (unsigned int)DispBrokerGetCurrentMode() == 3 )
  {
    if ( !(unsigned int)UserUnsafeIsCurrentProcessDwm(v3, v2, v4) )
    {
      goto LABEL_3;
    }
  }
  else
  {
    v8 = *(_QWORD *)(W32GetUserGdiSessionState(v3, v2) + 40);
    if ( PsGetCurrentProcess(v10, v9, v11, v12) != v8 )
    {
      goto LABEL_3;
    }
  }
  v13 = PtiCurrent(v6, v5);
  if ( (unsigned __int8)tagPROCESSINFO::CanPerformUIOperation(*((_QWORD *)v13 + 58), 16LL) )
  {
    UserSessionState = W32GetUserSessionState(v14);
    v7 = (*(__int64 (__fastcall **)(_QWORD, _QWORD))(**(_QWORD **)(UserSessionState + 53584) + 56LL))(
           *(_QWORD *)(UserSessionState + 53584),
           a1);
    goto LABEL_7;
  }
LABEL_3:
  v7 = -1;
  UserSetLastError(5);
LABEL_7:
  LeaveCrit();
  return v7;
}
