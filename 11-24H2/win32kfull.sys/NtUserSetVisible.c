/*
 * XREFs of NtUserSetVisible
 * Callers:
 *     <none>
 * Callees:
 *     ??$Win32HM_LockIntoThread@$0A@@@YAXPEAUtagTHREADINFO@@PEAU_HEAD@@PEAU_Win32HMThreadLockItem@@@Z
 *     ??1?$Win32HMThreadLockAlways@UtagWND@@@@QEAA@XZ
 *     ?SetVisible@@YA_NPEAUtagWND@@W4SetVisibleOptions@@@Z
 *     ?ValidateReceivingHwnd@@YAPEAUtagWND@@PEAUHWND__@@W4ValidateHwndCheck@@@Z
 */

LOGICAL NtUserSetVisible(HWND hwnd, ULONG Flags)
{
  __int64 v3; // rbx
  __int64 v4; // rax
  __int64 v5; // rdx
  __int64 v6; // rcx
  LOGICAL v7; // edi
  __int64 v8; // rsi
  __int64 v9; // rdx
  ULONG_PTR BugCheckParameter3[3]; // [rsp+20h] [rbp-18h] BYREF

  v3 = EnterCrit(0LL, 0LL);
  v4 = ValidateReceivingHwnd((__int64)hwnd, 1);
  v7 = 0;
  v8 = v4;
  if ( v4 )
  {
    Win32HM_LockIntoThread<0>(v3, v4, BugCheckParameter3);
    v7 = (unsigned __int8)SetVisible(v8, 2u);
    Win32HMThreadLockAlways<tagWND>::~Win32HMThreadLockAlways<tagWND>(BugCheckParameter3, v9);
  }
  UserSessionSwitchLeaveCrit(v6, v5);
  return v7;
}
