/*
 * XREFs of NtUserUndelegateInput
 * Callers:
 *     <none>
 * Callees:
 *     ?_HandleDelegatedInput@@YAHPEAUtagTHREADINFO@@W4HDIOPTION@@QEAUtagMSG@@@Z
 *     ?ValidateReceivingHwnd@@YAPEAUtagWND@@PEAUHWND__@@W4ValidateHwndCheck@@@Z
 *     UserSetLastError
 */

__int64 __fastcall NtUserUndelegateInput(__int64 a1, unsigned int a2)
{
  __int64 v4; // rax
  __int64 v5; // rdx
  __int64 v6; // rcx
  __int64 v7; // rbx
  __int64 v8; // rdi
  __int64 CurrentProcessWin32Process; // rax
  __int64 v10; // r8
  int v12; // ecx

  EnterCrit(0LL, 0LL);
  v4 = ValidateReceivingHwnd(a1, 1);
  v7 = 0LL;
  v8 = v4;
  if ( v4 )
  {
    if ( *(_DWORD *)(v4 + 260) && a2 - 1 <= 1 )
    {
      CurrentProcessWin32Process = PsGetCurrentProcessWin32Process(v6);
      v10 = CurrentProcessWin32Process;
      if ( CurrentProcessWin32Process )
      {
        v10 = -(__int64)(*(_QWORD *)CurrentProcessWin32Process != 0LL) & CurrentProcessWin32Process;
      }
      if ( *(_QWORD *)(*(_QWORD *)(v8 + 16) + 464LL) == v10 )
      {
        _HandleDelegatedInput(*(struct tagTHREADINFO **)(v8 + 264), a2, 0LL);
        CleanupInputDelegation(v8);
        v7 = 1LL;
        goto LABEL_8;
      }
      v12 = 5;
    }
    else
    {
      v12 = 87;
    }
    UserSetLastError(v12);
  }
LABEL_8:
  UserSessionSwitchLeaveCrit(v6, v5);
  return v7;
}
