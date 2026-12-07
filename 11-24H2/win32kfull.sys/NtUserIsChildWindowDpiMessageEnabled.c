/*
 * XREFs of NtUserIsChildWindowDpiMessageEnabled
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$Win32HMThreadLockAlways@UtagWND@@@@QEAA@XZ
 *     ?IsChildWindowDpiMessageEnabledX@@YA_NPEAUtagWND@@@Z
 *     ?PtiCurrent@@YAPEAUtagTHREADINFO@@XZ
 */

__int64 __fastcall NtUserIsChildWindowDpiMessageEnabled(__int64 a1)
{
  __int64 v2; // rax
  __int64 v3; // rdx
  __int64 v4; // rcx
  __int64 v5; // rbx
  struct tagWND *v6; // rdi
  struct tagTHREADINFO *v7; // rax
  __int64 v8; // rdx
  ULONG_PTR BugCheckParameter3[3]; // [rsp+20h] [rbp-18h] BYREF

  EnterSharedCrit(0LL, 1LL);
  v2 = ValidateHwnd(a1);
  v5 = 0LL;
  v6 = (struct tagWND *)v2;
  if ( v2 )
  {
    v7 = PtiCurrent(v4, v3);
    BugCheckParameter3[1] = (ULONG_PTR)v6;
    BugCheckParameter3[0] = *((_QWORD *)v7 + 57);
    *((_QWORD *)v7 + 57) = BugCheckParameter3;
    HMLockObject((__int64)v6);
    v5 = (unsigned __int8)IsChildWindowDpiMessageEnabledX(v6);
    Win32HMThreadLockAlways<tagWND>::~Win32HMThreadLockAlways<tagWND>(BugCheckParameter3, v8);
  }
  UserSessionSwitchLeaveCrit(v4, v3);
  return v5;
}
