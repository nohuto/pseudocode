/*
 * XREFs of NtUserGetSysMenuOffset
 * Callers:
 *     <none>
 * Callees:
 *     ??$Win32HM_LockIntoThread@$0A@@@YAXPEAUtagTHREADINFO@@PEAU_HEAD@@PEAU_Win32HMThreadLockItem@@@Z
 *     ??1?$Win32HMThreadLockAlways@UtagWND@@@@QEAA@XZ
 *     AreUserModeMenusEnabled
 *     UserSetLastError
 *     xxxGetSysMenuPtr
 */

ULONG_PTR NtUserGetSysMenuOffset(HWND hwnd)
{
  __int64 v2; // rbx
  __int64 v3; // rax
  __int64 v4; // rdx
  __int64 v5; // rcx
  ULONG_PTR v6; // rdi
  _QWORD *v7; // rsi
  __int64 v8; // rdx
  __int64 v9; // rdx
  __int64 SysMenuPtr; // rax
  ULONG_PTR BugCheckParameter3[3]; // [rsp+20h] [rbp-18h] BYREF

  v2 = EnterCrit(0LL, 0LL);
  v3 = ValidateHwnd((__int64)hwnd);
  v6 = 0LL;
  v7 = (_QWORD *)v3;
  if ( v3 )
  {
    Win32HM_LockIntoThread<0>(v2, v3, BugCheckParameter3);
    if ( AreUserModeMenusEnabled() )
    {
      UserSetLastError(50);
    }
    else
    {
      SysMenuPtr = xxxGetSysMenuPtr(v7, v8);
      if ( SysMenuPtr )
      {
        v6 = *(_QWORD *)(SysMenuPtr + 48);
      }
    }
    Win32HMThreadLockAlways<tagWND>::~Win32HMThreadLockAlways<tagWND>(BugCheckParameter3, v9);
  }
  UserSessionSwitchLeaveCrit(v5, v4);
  return v6;
}
