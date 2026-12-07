/*
 * XREFs of NtUserShowWindow
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$Win32HMThreadLockAlways@UtagWND@@@@QEAA@XZ
 *     ?xxxShowWindowEx@@YAHPEAUtagWND@@EW4MinMaxOptions@@@Z
 *     UserSetLastError
 */

BOOL NtUserShowWindow(HWND WindowHandle, LONG CmdShow)
{
  __int64 v4; // rbx
  ULONG_PTR v5; // rax
  __int64 v6; // rdx
  __int64 v7; // rcx
  const struct tagWND *v8; // rdi
  __int64 v9; // rdx
  __int64 v10; // rcx
  __int64 UserSessionState; // rax
  int v12; // ebx
  __int64 v13; // rdx
  __int64 v14; // rcx
  ULONG_PTR *CurrentThreadWin32Thread; // rax
  ULONG_PTR v16; // rcx
  __int64 v17; // rdx
  __int64 v19; // rdx
  ULONG_PTR BugCheckParameter3[3]; // [rsp+30h] [rbp-18h] BYREF

  v4 = EnterCrit(0LL, 0LL);
  v5 = ValidateHwnd((__int64)WindowHandle);
  v8 = (const struct tagWND *)v5;
  if ( v5 && (v7 = *(_QWORD *)(v5 + 40), v6 = (*(_WORD *)(v7 + 42) & 0x2FFFu) - 669, (v6 & 0xFFFFFFFD) != 0) )
  {
    BugCheckParameter3[0] = *(_QWORD *)(v4 + 456);
    *(_QWORD *)(v4 + 456) = BugCheckParameter3;
    BugCheckParameter3[1] = v5;
    HMLockObject(v5);
    if ( (unsigned int)CmdShow > 0xB || *(char *)(*((_QWORD *)v8 + 5) + 20LL) < 0 )
    {
      UserSetLastError(87);
      v12 = 0;
      Win32HMThreadLockAlways<tagWND>::~Win32HMThreadLockAlways<tagWND>(BugCheckParameter3, v19);
    }
    else
    {
      UserSessionState = W32GetUserSessionState(v10, v9);
      v12 = xxxShowWindowEx(v8, CmdShow, CmdShow & 0x10000 | *(_DWORD *)(UserSessionState + 54352) & 0x10000u);
      CurrentThreadWin32Thread = (ULONG_PTR *)PsGetCurrentThreadWin32Thread(v14, v13);
      if ( CurrentThreadWin32Thread )
      {
        v16 = *CurrentThreadWin32Thread;
      }
      else
      {
        v16 = 0LL;
      }
      v17 = *(_QWORD *)(v16 + 456);
      if ( (ULONG_PTR *)v17 != BugCheckParameter3 )
      {
        KeBugCheckEx(0x164u, 0x3BuLL, v16, (ULONG_PTR)BugCheckParameter3, 0LL);
      }
      *(_QWORD *)(v16 + 456) = *(_QWORD *)v17;
      HMUnlockObject(*(_QWORD *)(v17 + 8));
    }
  }
  else
  {
    v12 = 0;
  }
  UserSessionSwitchLeaveCrit(v7, v6);
  return v12;
}
