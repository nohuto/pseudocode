/*
 * XREFs of NtUserPrintWindow
 * Callers:
 *     <none>
 * Callees:
 *     ??$Win32HM_LockIntoThread@$0A@@@YAXPEAUtagTHREADINFO@@PEAU_HEAD@@PEAU_Win32HMThreadLockItem@@@Z
 *     ??1?$Win32HMThreadLockAlways@UtagWND@@@@QEAA@XZ
 *     UserSetLastError
 *     xxxPrintWindow
 */

BOOL NtUserPrintWindow(HWND WindowHandle, HDC Hdc, ULONG Flags)
{
  __int64 v6; // rbx
  __int64 v7; // rax
  __int64 v8; // rdx
  __int64 v9; // rcx
  int v10; // edi
  struct tagWND *v11; // rsi
  __int64 v12; // rdx
  ULONG_PTR BugCheckParameter3[3]; // [rsp+20h] [rbp-18h] BYREF

  v6 = EnterCrit(0LL, 0LL);
  v7 = ValidateHwnd((__int64)WindowHandle);
  v10 = 0;
  v11 = (struct tagWND *)v7;
  if ( v7 )
  {
    v9 = *(_QWORD *)(v7 + 40);
    v8 = (*(_WORD *)(v9 + 42) & 0x2FFFu) - 669;
    if ( (v8 & 0xFFFFFFFD) != 0 )
    {
      Win32HM_LockIntoThread<0>(v6, v7, BugCheckParameter3);
      if ( (Flags & 3) == Flags )
      {
        v10 = xxxPrintWindow(v11, (__int64)Hdc, Flags);
      }
      else
      {
        UserSetLastError(87);
      }
      Win32HMThreadLockAlways<tagWND>::~Win32HMThreadLockAlways<tagWND>(BugCheckParameter3, v12);
    }
  }
  UserSessionSwitchLeaveCrit(v9, v8);
  return v10;
}
