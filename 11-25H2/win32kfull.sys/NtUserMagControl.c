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
  __int64 v5; // rsi
  struct tagTHREADINFO *v6; // rbx
  __int64 v7; // rdx
  __int64 v8; // rcx
  __int64 UserSessionState; // rax
  NTSTATUS v10; // eax
  __int64 v11; // rdx
  __int64 v12; // rcx
  ULONG v14; // eax

  v4 = 1LL;
  EnterCrit(1LL, 0LL);
  if ( a2 )
  {
    v5 = ValidateHwnd(a2);
    if ( !v5 )
    {
      v10 = STATUS_INVALID_PARAMETER;
      goto LABEL_7;
    }
  }
  else
  {
    v5 = 0LL;
  }
  v6 = PtiCurrent();
  UserSessionState = W32GetUserSessionState(v8, v7);
  v10 = MagControl((_QWORD *)(UserSessionState + 53552), (__int64)v6, a1, v5);
  if ( v10 < 0 )
  {
LABEL_7:
    v4 = 0LL;
    v14 = RtlNtStatusToDosError(v10);
    UserSetLastError(v14);
  }
  UserSessionSwitchLeaveCrit(v12, v11);
  return v4;
}
