/*
 * XREFs of NtUserDrawMenuBar
 * Callers:
 *     <none>
 * Callees:
 *     ??$Win32HM_LockIntoThread@$0A@@@YAXPEAUtagTHREADINFO@@PEAU_HEAD@@PEAU_Win32HMThreadLockItem@@@Z
 *     ??1?$Win32HMThreadLockAlways@UtagWND@@@@QEAA@XZ
 *     AreUserModeMenusEnabled
 *     UserSetLastError
 *     xxxSetWindowPos
 */

LOGICAL NtUserDrawMenuBar(HWND hwnd)
{
  __int64 v2; // rbx
  __int64 v3; // rax
  __int64 v4; // rdx
  __int64 v5; // rcx
  LOGICAL v6; // edi
  struct tagWND *v7; // rsi
  __int64 v8; // rdx
  __int64 v9; // rdx
  ULONG_PTR BugCheckParameter3[3]; // [rsp+40h] [rbp-18h] BYREF

  v2 = EnterCrit(0LL, 0LL);
  v3 = ValidateHwnd((__int64)hwnd);
  v6 = 0;
  v7 = (struct tagWND *)v3;
  if ( v3 )
  {
    v5 = (*(_WORD *)(*(_QWORD *)(v3 + 40) + 42LL) & 0x2FFFu) - 669;
    if ( (v5 & 0xFFFFFFFD) != 0 )
    {
      Win32HM_LockIntoThread<0>(v2, v3, BugCheckParameter3);
      if ( AreUserModeMenusEnabled() )
      {
        UserSetLastError(50);
        Win32HMThreadLockAlways<tagWND>::~Win32HMThreadLockAlways<tagWND>(BugCheckParameter3, v9);
      }
      else
      {
        if ( (*(_BYTE *)(*((_QWORD *)v7 + 5) + 31LL) & 0xC0) != 0x40 )
        {
          xxxSetWindowPos(v7, 0LL, 0, 0, 0, 0, 55);
        }
        Win32HMThreadLockAlways<tagWND>::~Win32HMThreadLockAlways<tagWND>(BugCheckParameter3, v8);
        v6 = 1;
      }
    }
  }
  UserSessionSwitchLeaveCrit(v5, v4);
  return v6;
}
