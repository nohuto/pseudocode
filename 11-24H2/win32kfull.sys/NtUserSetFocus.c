/*
 * XREFs of NtUserSetFocus
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$Win32HMThreadLock@UtagCURSOR@@@@QEAA@XZ
 *     ?xxxSetFocus@@YAPEAUtagWND@@PEAU1@@Z
 */

HWND NtUserSetFocus(HWND WindowHandle)
{
  __int64 v2; // rdx
  __int64 v3; // rcx
  HWND v4; // rbx
  struct tagWND *v5; // rdi
  __int64 *CurrentThreadWin32Thread; // rax
  __int64 v7; // rdx
  __int64 v8; // rcx
  struct tagWND *v9; // rax
  __int64 v10; // rdx
  ULONG_PTR BugCheckParameter3[3]; // [rsp+20h] [rbp-18h] BYREF

  EnterCrit(0LL, 0LL);
  v4 = 0LL;
  if ( WindowHandle )
  {
    v5 = (struct tagWND *)ValidateHwnd((__int64)WindowHandle);
    if ( !v5 )
    {
      goto LABEL_10;
    }
  }
  else
  {
    v5 = 0LL;
  }
  CurrentThreadWin32Thread = (__int64 *)PsGetCurrentThreadWin32Thread(v3, v2);
  if ( CurrentThreadWin32Thread )
  {
    v8 = *CurrentThreadWin32Thread;
  }
  else
  {
    v8 = 0LL;
  }
  BugCheckParameter3[0] = *(_QWORD *)(v8 + 456);
  *(_QWORD *)(v8 + 456) = BugCheckParameter3;
  BugCheckParameter3[1] = (ULONG_PTR)v5;
  if ( v5 )
  {
    HMLockObject((__int64)v5);
  }
  v9 = xxxSetFocus(v5, v7);
  if ( v9 )
  {
    v4 = *(HWND *)v9;
  }
  Win32HMThreadLock<tagCURSOR>::~Win32HMThreadLock<tagCURSOR>((__int64 *)BugCheckParameter3, v10);
LABEL_10:
  UserSessionSwitchLeaveCrit(v3, v2);
  return v4;
}
