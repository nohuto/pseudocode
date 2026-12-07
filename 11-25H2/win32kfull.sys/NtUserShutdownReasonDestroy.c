/*
 * XREFs of NtUserShutdownReasonDestroy
 * Callers:
 *     <none>
 * Callees:
 *     ?ValidateReceivingHwnd@@YAPEAUtagWND@@PEAUHWND__@@W4ValidateHwndCheck@@@Z
 *     InternalRemoveProp
 *     UserSetLastError
 */

BOOL NtUserShutdownReasonDestroy(HWND WindowHandle)
{
  __int64 v2; // rax
  __int64 v3; // rdx
  __int64 v4; // rcx
  int v5; // ebx
  __int64 v6; // rdi
  __int64 CurrentProcessWin32Process; // rax
  __int64 v8; // r8
  __int64 UserSessionState; // rax
  void *v10; // rax

  EnterCrit(0LL, 0LL);
  v2 = ValidateReceivingHwnd((__int64)WindowHandle, 1);
  v5 = 0;
  v6 = v2;
  if ( v2 )
  {
    CurrentProcessWin32Process = PsGetCurrentProcessWin32Process(v4);
    v8 = CurrentProcessWin32Process;
    if ( CurrentProcessWin32Process )
    {
      v4 = -*(_QWORD *)CurrentProcessWin32Process;
      v3 = -(__int64)(*(_QWORD *)CurrentProcessWin32Process != 0LL);
      v8 = v3 & CurrentProcessWin32Process;
    }
    if ( *(_QWORD *)(*(_QWORD *)(v6 + 16) + 464LL) == v8 )
    {
      UserSessionState = W32GetUserSessionState(v4, v3);
      v10 = (void *)InternalRemoveProp(v6, *(unsigned __int16 *)(UserSessionState + 42552), 1u);
      if ( v10 )
      {
        Win32FreePool(v10);
        v5 = 1;
      }
      else
      {
        UserSetLastError(87);
      }
    }
    else
    {
      v5 = 5;
    }
  }
  UserSessionSwitchLeaveCrit(v4, v3);
  return v5;
}
