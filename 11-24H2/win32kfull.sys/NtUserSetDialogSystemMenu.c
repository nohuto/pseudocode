/*
 * XREFs of NtUserSetDialogSystemMenu
 * Callers:
 *     <none>
 * Callees:
 *     ??$Win32HM_LockIntoThread@$0A@@@YAXPEAUtagTHREADINFO@@PEAU_HEAD@@PEAU_Win32HMThreadLockItem@@@Z
 *     ??1?$Win32HMThreadLockAlways@UtagWND@@@@QEAA@XZ
 *     AreUserModeMenusEnabled
 *     UserSetLastError
 *     xxxSetDialogSystemMenu
 */

LOGICAL NtUserSetDialogSystemMenu(HWND hwnd)
{
  __int64 v2; // rbx
  __int64 v3; // rax
  __int64 v4; // rdx
  __int64 v5; // rcx
  LOGICAL v6; // edi
  __int64 v7; // rsi
  __int64 v8; // rdx
  __int64 v9; // rdx
  ULONG_PTR BugCheckParameter3[3]; // [rsp+20h] [rbp-18h] BYREF

  v2 = EnterCrit(0LL, 0LL);
  v3 = ValidateHwnd((__int64)hwnd);
  v6 = 0;
  v7 = v3;
  if ( v3 )
  {
    Win32HM_LockIntoThread<0>(v2, v3, BugCheckParameter3);
    if ( AreUserModeMenusEnabled() )
    {
      UserSetLastError(50);
    }
    else
    {
      v6 = xxxSetDialogSystemMenu(v7, v8);
    }
    Win32HMThreadLockAlways<tagWND>::~Win32HMThreadLockAlways<tagWND>(BugCheckParameter3, v9);
  }
  UserSessionSwitchLeaveCrit(v5, v4);
  return v6;
}
