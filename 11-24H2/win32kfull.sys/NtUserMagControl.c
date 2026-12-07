/*
 * XREFs of NtUserMagControl
 * Callers:
 *     <none>
 * Callees:
 *     ?PtiCurrent@@YAPEAUtagTHREADINFO@@XZ
 *     MagControl
 *     UserSetLastError
 */

__int64 __fastcall NtUserMagControl(int a1, __int64 a2)
{
  __int64 v4; // rdi
  __int64 v5; // rdx
  __int64 v6; // rcx
  __int64 v7; // rsi
  struct tagTHREADINFO *v8; // rbx
  __int64 v9; // rcx
  __int64 UserSessionState; // rax
  NTSTATUS v11; // eax
  __int64 v12; // rdx
  __int64 v13; // rcx
  ULONG v15; // eax

  v4 = 1LL;
  EnterCrit(1LL, 0LL);
  if ( a2 )
  {
    v7 = ValidateHwnd(a2);
    if ( !v7 )
    {
      v11 = STATUS_INVALID_PARAMETER;
      goto LABEL_7;
    }
  }
  else
  {
    v7 = 0LL;
  }
  v8 = PtiCurrent(v6, v5);
  UserSessionState = W32GetUserSessionState(v9);
  v11 = MagControl((_QWORD *)(UserSessionState + 53552), (__int64)v8, a1, v7);
  if ( v11 < 0 )
  {
LABEL_7:
    v4 = 0LL;
    v15 = RtlNtStatusToDosError(v11);
    UserSetLastError(v15);
  }
  UserSessionSwitchLeaveCrit(v13, v12);
  return v4;
}
