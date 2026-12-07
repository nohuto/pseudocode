/*
 * XREFs of NtUserGetSystemMenu
 * Callers:
 *     <none>
 * Callees:
 *     ??$Win32HM_LockIntoThread@$0A@@@YAXPEAUtagTHREADINFO@@PEAU_HEAD@@PEAU_Win32HMThreadLockItem@@@Z
 *     ??1?$Win32HMThreadLockAlways@UtagWND@@@@QEAA@XZ
 *     AreUserModeMenusEnabled
 *     xxxGetSystemMenu
 */

HMENU NtUserGetSystemMenu(HWND WindowHandle, BOOL Revert)
{
  __int64 v4; // rbx
  __int64 v5; // rax
  __int64 v6; // rdx
  __int64 v7; // rcx
  HMENU v8; // rdi
  struct tagWND *v9; // rsi
  struct _HEAD *SystemMenu; // rax
  __int64 v11; // rdx
  ULONG_PTR BugCheckParameter3[3]; // [rsp+20h] [rbp-18h] BYREF

  v4 = EnterCrit(0LL, 1LL);
  v5 = ValidateHwnd((__int64)WindowHandle);
  v8 = 0LL;
  v9 = (struct tagWND *)v5;
  if ( v5 && !AreUserModeMenusEnabled() )
  {
    Win32HM_LockIntoThread<0>(v4, (__int64)v9, BugCheckParameter3);
    SystemMenu = xxxGetSystemMenu(v9, Revert);
    if ( SystemMenu )
    {
      v8 = *(HMENU *)SystemMenu;
    }
    Win32HMThreadLockAlways<tagWND>::~Win32HMThreadLockAlways<tagWND>(BugCheckParameter3, v11);
  }
  UserSessionSwitchLeaveCrit(v7, v6);
  return v8;
}
