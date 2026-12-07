/*
 * XREFs of NtUserPaintMonitor
 * Callers:
 *     <none>
 * Callees:
 *     ??0?$Win32HMOptionalThreadLock@UtagWND@@@@QEAA@PEAUtagTHREADINFO@@PEAUtagWND@@@Z
 *     ??0?$Win32HMThreadLockAlways@UtagHOOK@@@@QEAA@PEAUtagTHREADINFO@@PEAUtagHOOK@@@Z
 *     ??1?$Win32HMThreadLock@UtagCURSOR@@@@QEAA@XZ
 *     ??1?$Win32HMThreadLockAlways@UtagACCELTABLE@@@@QEAA@XZ
 *     ?PtiCurrent@@YAPEAUtagTHREADINFO@@XZ
 *     xxxDesktopPaintCallback
 */

_BOOL8 __fastcall NtUserPaintMonitor(__int64 a1, Gre::Base *a2, RECT *a3)
{
  __int64 v6; // rdx
  __int64 v7; // rcx
  __int64 v8; // r14
  BOOL v9; // esi
  struct tagTHREADINFO *v10; // rbx
  __int64 v11; // rdi
  __int64 v12; // rdx
  __int64 v13; // rdx
  __int128 v15; // [rsp+28h] [rbp-50h] BYREF
  RECT v16; // [rsp+38h] [rbp-40h] BYREF
  ULONG_PTR v17[2]; // [rsp+48h] [rbp-30h] BYREF
  ULONG_PTR BugCheckParameter3[3]; // [rsp+58h] [rbp-20h] BYREF

  v15 = 0LL;
  EnterCrit(0LL, 0LL);
  if ( (unsigned __int64)a3 >= MmUserProbeAddress )
  {
    a3 = (RECT *)MmUserProbeAddress;
  }
  v16 = *a3;
  v8 = ValidateHmonitor(a1);
  v9 = 0;
  if ( v8 )
  {
    v10 = PtiCurrent(v7, v6);
    v11 = *(_QWORD *)(*(_QWORD *)(*((_QWORD *)v10 + 62) + 8LL) + 24LL);
    Win32HMOptionalThreadLock<tagWND>::Win32HMOptionalThreadLock<tagWND>(BugCheckParameter3, (__int64)v10, v11);
    Win32HMThreadLockAlways<tagHOOK>::Win32HMThreadLockAlways<tagHOOK>(v17, (__int64)v10, v8);
    v15 = (unsigned __int64)v11;
    v9 = xxxDesktopPaintCallback(v8, a2, &v16, (__int64)&v15);
    Win32HMThreadLockAlways<tagACCELTABLE>::~Win32HMThreadLockAlways<tagACCELTABLE>(v17, v12);
    Win32HMThreadLock<tagCURSOR>::~Win32HMThreadLock<tagCURSOR>((__int64 *)BugCheckParameter3, v13);
  }
  UserSessionSwitchLeaveCrit(v7, v6);
  return v9;
}
