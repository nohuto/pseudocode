/*
 * XREFs of NtUserEndPaint
 * Callers:
 *     <none>
 * Callees:
 *     ??0?$Win32HMThreadLockAlways@UtagHOOK@@@@QEAA@PEAUtagTHREADINFO@@PEAUtagHOOK@@@Z
 *     ??1?$Win32HMThreadLockAlways@UtagWND@@@@QEAA@XZ
 *     ?ValidateReceivingHwnd@@YAPEAUtagWND@@PEAUHWND__@@W4ValidateHwndCheck@@@Z
 *     memset_0
 *     SetLastNtError
 *     xxxEndPaint
 */

BOOL NtUserEndPaint(HWND WindowHandle, const PAINTSTRUCT *lpPaint)
{
  __int64 v4; // rbx
  __int64 v5; // rax
  __int64 v6; // rdx
  __int64 v7; // rcx
  struct tagWND *v8; // r14
  int v9; // edi
  __int64 v11; // rdx
  ULONG_PTR BugCheckParameter3[4]; // [rsp+30h] [rbp-78h] BYREF
  _OWORD v13[4]; // [rsp+50h] [rbp-58h] BYREF
  __int64 v14; // [rsp+90h] [rbp-18h]

  memset_0(v13, 0, 0x48uLL);
  v4 = EnterCrit(0LL, 0LL);
  v5 = ValidateReceivingHwnd((__int64)WindowHandle, 1);
  v8 = (struct tagWND *)v5;
  v9 = 0;
  if ( v5 )
  {
    Win32HMThreadLockAlways<tagHOOK>::Win32HMThreadLockAlways<tagHOOK>(BugCheckParameter3, v4, v5);
    if ( (unsigned __int64)lpPaint >= MmUserProbeAddress )
    {
      lpPaint = (const PAINTSTRUCT *)MmUserProbeAddress;
    }
    v13[0] = *(_OWORD *)&lpPaint->hdc;
    v13[1] = *(_OWORD *)&lpPaint->rcPaint.top;
    v13[2] = *(_OWORD *)&lpPaint->fIncUpdate;
    v13[3] = *(_OWORD *)&lpPaint->rgbReserved[12];
    v14 = *(_QWORD *)&lpPaint->rgbReserved[28];
    v9 = xxxEndPaint(v8, (__int64 *)v13);
    Win32HMThreadLockAlways<tagWND>::~Win32HMThreadLockAlways<tagWND>(BugCheckParameter3, v11);
  }
  UserSessionSwitchLeaveCrit(v7, v6);
  return v9;
}
