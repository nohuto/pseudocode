/*
 * XREFs of NtUserGetCaretBlinkTime
 * Callers:
 *     <none>
 * Callees:
 *     CheckGrantedAccess
 */

ULONG NtUserGetCaretBlinkTime(void)
{
  __int64 v0; // rcx
  __int64 CurrentProcessWin32Process; // rax
  __int64 v2; // rdx
  __int64 v3; // rcx
  ULONG v4; // ebx
  _QWORD *v5; // rdi
  __int64 v6; // rdx
  __int64 v7; // rcx
  __int64 v8; // rax

  EnterSharedCrit(0LL, 1LL);
  CurrentProcessWin32Process = PsGetCurrentProcessWin32Process(v0);
  v4 = 0;
  v5 = (_QWORD *)CurrentProcessWin32Process;
  if ( CurrentProcessWin32Process )
  {
    v3 = -*(_QWORD *)CurrentProcessWin32Process;
    v2 = -(__int64)(*(_QWORD *)CurrentProcessWin32Process != 0LL);
    v5 = (_QWORD *)(v2 & CurrentProcessWin32Process);
  }
  v7 = *(_QWORD *)(W32GetUserGdiSessionState(v3, v2) + 40);
  if ( *v5 == v7 )
  {
    goto LABEL_7;
  }
  v8 = PsGetCurrentProcessWin32Process(v7);
  if ( v8 )
  {
    v8 &= -(__int64)(*(_QWORD *)v8 != 0LL);
  }
  if ( (unsigned int)CheckGrantedAccess(*(_DWORD *)(v8 + 680), 2u) )
  {
LABEL_7:
    v7 = *(_QWORD *)(W32GetUserSessionState(v7, v6) + 21056);
    v4 = *(_DWORD *)(v7 + 4984);
  }
  UserSessionSwitchLeaveCrit(v7, v6);
  return v4;
}
