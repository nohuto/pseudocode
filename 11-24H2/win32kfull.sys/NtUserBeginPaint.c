/*
 * XREFs of NtUserBeginPaint
 * Callers:
 *     <none>
 * Callees:
 *     ??0?$Win32HMThreadLockAlways@UtagHOOK@@@@QEAA@PEAUtagTHREADINFO@@PEAUtagHOOK@@@Z
 *     ??1?$Win32HMThreadLockAlways@UtagWND@@@@QEAA@XZ
 *     ?ValidateReceivingHwnd@@YAPEAUtagWND@@PEAUHWND__@@W4ValidateHwndCheck@@@Z
 *     __security_check_cookie
 *     memset_0
 *     RtlCopyVolatileMemory
 *     SetLastNtError
 *     xxxBeginPaint
 *     xxxEndPaint
 */

HDC NtUserBeginPaint(HWND WindowHandle, LPPAINTSTRUCT lpPaint)
{
  __int64 v4; // rbx
  __int64 v5; // rax
  __int64 v6; // rdx
  __int64 v7; // rcx
  struct tagWND *v8; // r14
  HDC v9; // rdi
  __int64 v11; // rdx
  ULONG_PTR BugCheckParameter3[3]; // [rsp+38h] [rbp-90h] BYREF
  _BYTE Source[68]; // [rsp+50h] [rbp-78h] BYREF
  int v14; // [rsp+94h] [rbp-34h]

  memset_0(Source, 0, 0x48uLL);
  v4 = EnterCrit(0LL, 0LL);
  v5 = ValidateReceivingHwnd((__int64)WindowHandle, 1);
  v8 = (struct tagWND *)v5;
  v9 = 0LL;
  if ( v5 )
  {
    Win32HMThreadLockAlways<tagHOOK>::Win32HMThreadLockAlways<tagHOOK>(BugCheckParameter3, v4, v5);
    v9 = (HDC)xxxBeginPaint(v8, (__int64)Source);
    v14 = 0;
    if ( (unsigned __int64)lpPaint >= MmUserProbeAddress )
    {
      lpPaint = (LPPAINTSTRUCT)MmUserProbeAddress;
    }
    RtlCopyVolatileMemory(lpPaint, Source, 0x48uLL);
    Win32HMThreadLockAlways<tagWND>::~Win32HMThreadLockAlways<tagWND>(BugCheckParameter3, v11);
  }
  UserSessionSwitchLeaveCrit(v7, v6);
  return v9;
}
