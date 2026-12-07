/*
 * XREFs of NtUserDrawCaption
 * Callers:
 *     <none>
 * Callees:
 *     ??0?$Win32HMThreadLockAlways@UtagHOOK@@@@QEAA@PEAUtagTHREADINFO@@PEAUtagHOOK@@@Z
 *     ??1?$Win32HMThreadLockAlways@UtagWND@@@@QEAA@XZ
 *     ?ValidateReceivingHwnd@@YAPEAUtagWND@@PEAUHWND__@@W4ValidateHwndCheck@@@Z
 *     __security_check_cookie
 *     SetLastNtError
 *     xxxDrawCaptionTemp
 */

__int64 __fastcall NtUserDrawCaption(__int64 a1, Gre::Base *a2, RECT *a3, __int16 a4)
{
  __int64 v8; // rbx
  __int64 v9; // rax
  __int64 v10; // rdx
  __int64 v11; // rcx
  struct tagWND *v12; // r14
  unsigned int v13; // edi
  __int64 v14; // rdx
  ULONG_PTR BugCheckParameter3[3]; // [rsp+50h] [rbp-68h] BYREF
  RECT v17; // [rsp+68h] [rbp-50h] BYREF

  v17 = 0LL;
  v8 = EnterCrit(0LL, 0LL);
  v9 = ValidateReceivingHwnd(a1, 1);
  v12 = (struct tagWND *)v9;
  v13 = 0;
  if ( v9 )
  {
    Win32HMThreadLockAlways<tagHOOK>::Win32HMThreadLockAlways<tagHOOK>(BugCheckParameter3, v8, v9);
    if ( (unsigned __int64)a3 >= MmUserProbeAddress )
    {
      a3 = (RECT *)MmUserProbeAddress;
    }
    v17 = *a3;
    v13 = xxxDrawCaptionTemp(v12, a2, &v17, 0LL, 0LL, 0LL, a4);
    Win32HMThreadLockAlways<tagWND>::~Win32HMThreadLockAlways<tagWND>(BugCheckParameter3, v14);
  }
  UserSessionSwitchLeaveCrit(v11, v10);
  return v13;
}
