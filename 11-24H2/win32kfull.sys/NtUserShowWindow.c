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
  __int64 v9; // rcx
  __int64 UserSessionState; // rax
  int v11; // ebx
  __int64 v12; // rdx
  __int64 v13; // rcx
  ULONG_PTR *CurrentThreadWin32Thread; // rax
  ULONG_PTR v15; // rcx
  __int64 v16; // rdx
  __int64 v18; // rdx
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
      v11 = 0;
      Win32HMThreadLockAlways<tagWND>::~Win32HMThreadLockAlways<tagWND>(BugCheckParameter3, v18);
    }
    else
    {
      UserSessionState = W32GetUserSessionState(v9);
      v11 = xxxShowWindowEx(
              v8,
              CmdShow | *(_DWORD *)(UserSessionState + 54352) & 0x10000u,
              CmdShow & 0x10000 | *(_DWORD *)(UserSessionState + 54352) & 0x10000u);
      CurrentThreadWin32Thread = (ULONG_PTR *)PsGetCurrentThreadWin32Thread(v13, v12);
      if ( CurrentThreadWin32Thread )
      {
        v15 = *CurrentThreadWin32Thread;
      }
      else
      {
        v15 = 0LL;
      }
      v16 = *(_QWORD *)(v15 + 456);
      if ( (ULONG_PTR *)v16 != BugCheckParameter3 )
      {
        KeBugCheckEx(0x164u, 0x3BuLL, v15, (ULONG_PTR)BugCheckParameter3, 0LL);
      }
      *(_QWORD *)(v15 + 456) = *(_QWORD *)v16;
      HMUnlockObject(*(_QWORD *)(v16 + 8));
    }
  }
  else
  {
    v11 = 0;
  }
  UserSessionSwitchLeaveCrit(v7, v6);
  return v11;
}
