/*
 * XREFs of NtUserDWP_GetEnabledPopupOffset
 * Callers:
 *     <none>
 * Callees:
 *     ??$Win32HM_LockIntoThread@$0A@@@YAXPEAUtagTHREADINFO@@PEAU_HEAD@@PEAU_Win32HMThreadLockItem@@@Z
 *     ??1?$Win32HMThreadLockAlways@UtagWND@@@@QEAA@XZ
 *     ?ValidateReceivingHwnd@@YAPEAUtagWND@@PEAUHWND__@@W4ValidateHwndCheck@@@Z
 *     DWP_GetEnabledPopup
 */

ULONG_PTR NtUserDWP_GetEnabledPopupOffset(HWND hwnd)
{
  __int64 v2; // rbx
  __int64 v3; // rax
  __int64 v4; // rdx
  __int64 v5; // rcx
  ULONG_PTR v6; // rdi
  const struct tagWND *v7; // rsi
  struct tagWND *EnabledPopup; // rax
  __int64 v9; // rdx
  ULONG_PTR BugCheckParameter3[3]; // [rsp+20h] [rbp-18h] BYREF

  v2 = EnterCrit(0LL, 0LL);
  v3 = ValidateReceivingHwnd((__int64)hwnd, 1);
  v6 = 0LL;
  v7 = (const struct tagWND *)v3;
  if ( v3 )
  {
    Win32HM_LockIntoThread<0>(v2, v3, BugCheckParameter3);
    EnabledPopup = DWP_GetEnabledPopup(v7);
    if ( EnabledPopup )
    {
      v6 = *((_QWORD *)EnabledPopup + 6);
    }
    Win32HMThreadLockAlways<tagWND>::~Win32HMThreadLockAlways<tagWND>(BugCheckParameter3, v9);
  }
  UserSessionSwitchLeaveCrit(v5, v4);
  return v6;
}
