/*
 * XREFs of NtUserTrackPopupMenuEx
 * Callers:
 *     <none>
 * Callees:
 *     ??$?0VSmartObjStackRef@@@?$Win32HMThreadLockAlways@UtagMENU@@@@QEAA@PEAUtagTHREADINFO@@AEAV?$SmartObjStackRef@UtagMENU@@@@@Z
 *     ??0?$SmartObjStackRef@UtagMENU@@@@QEAA@XZ
 *     ??0?$Win32HMThreadLockAlways@UtagHOOK@@@@QEAA@PEAUtagTHREADINFO@@PEAUtagHOOK@@@Z
 *     ??1?$SmartObjStackRef@UtagMENU@@@@QEAA@XZ
 *     ??1?$Win32HMThreadLockAlways@UtagACCELTABLE@@@@QEAA@XZ
 *     ??1?$Win32HMThreadLockAlways@UtagWND@@@@QEAA@XZ
 *     ??4?$SmartObjStackRefBase@UtagMENU@@@@IEAAAEAV0@QEAUtagMENU@@@Z
 *     ??8?$SmartObjStackRef@UtagMENU@@@@QEBA_NH@Z
 *     ?PtiCurrent@@YAPEAUtagTHREADINFO@@XZ
 *     __security_check_cookie
 *     AreUserModeMenusEnabled
 *     SetLastNtError
 *     UserSetLastError
 *     xxxTrackPopupMenuEx
 */

BOOL NtUserTrackPopupMenuEx(HMENU MenuHandle, ULONG Flags, LONG x, LONG y, HWND WindowHandle, LPTPMPARAMS lptpm)
{
  __int128 *v10; // rsi
  __int64 v11; // rdx
  int v12; // edi
  __int64 v13; // rdx
  __int64 v14; // rcx
  __int64 v15; // rdx
  __int64 v16; // rax
  __int64 v17; // r14
  struct tagTHREADINFO *v18; // rbx
  __int64 v19; // rdx
  _QWORD *v21[4]; // [rsp+38h] [rbp-B0h] BYREF
  LPTPMPARAMS v22; // [rsp+58h] [rbp-90h]
  ULONG_PTR v23[2]; // [rsp+68h] [rbp-80h] BYREF
  ULONG_PTR BugCheckParameter3[2]; // [rsp+78h] [rbp-70h] BYREF
  __int128 v25; // [rsp+88h] [rbp-60h] BYREF
  int v26; // [rsp+98h] [rbp-50h]

  v10 = (__int128 *)lptpm;
  v22 = lptpm;
  v25 = 0LL;
  v26 = 0;
  EnterCrit(0LL, 0LL);
  v12 = 0;
  if ( AreUserModeMenusEnabled() )
  {
    UserSetLastError(50);
  }
  else
  {
    SmartObjStackRef<tagMENU>::SmartObjStackRef<tagMENU>(v21, v11);
    if ( (Flags & 0xFFFE0200) != 0 )
    {
      UserSetLastError(1004);
    }
    else
    {
      v16 = ValidateHmenu((__int64)MenuHandle, 1LL);
      v21[2] = 0LL;
      SmartObjStackRefBase<tagMENU>::operator=((__int64 *)v21, v16);
      if ( !SmartObjStackRef<tagMENU>::operator==((__int64)v21) )
      {
        v17 = ValidateHwnd((__int64)WindowHandle);
        if ( v17 )
        {
          v18 = PtiCurrent();
          Win32HMThreadLockAlways<tagHOOK>::Win32HMThreadLockAlways<tagHOOK>(BugCheckParameter3, (__int64)v18, v17);
          Win32HMThreadLockAlways<tagMENU>::Win32HMThreadLockAlways<tagMENU>(v23, (__int64)v18, (__int64)v21);
          if ( lptpm )
          {
            if ( (unsigned __int64)lptpm >= MmUserProbeAddress )
            {
              v10 = (__int128 *)MmUserProbeAddress;
            }
            v25 = *v10;
            v26 = *((_DWORD *)v10 + 4);
            v10 = &v25;
            v22 = (LPTPMPARAMS)&v25;
          }
          v12 = xxxTrackPopupMenuEx(v21, Flags, x, y, v17, (__int64)v10);
          Win32HMThreadLockAlways<tagACCELTABLE>::~Win32HMThreadLockAlways<tagACCELTABLE>(v23);
          Win32HMThreadLockAlways<tagWND>::~Win32HMThreadLockAlways<tagWND>(BugCheckParameter3, v19);
        }
      }
    }
    SmartObjStackRef<tagMENU>::~SmartObjStackRef<tagMENU>((__int64 *)v21, v15);
  }
  UserSessionSwitchLeaveCrit(v14, v13);
  return v12;
}
