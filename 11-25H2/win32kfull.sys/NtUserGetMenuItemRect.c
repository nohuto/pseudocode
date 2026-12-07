/*
 * XREFs of NtUserGetMenuItemRect
 * Callers:
 *     <none>
 * Callees:
 *     ??$?0VSmartObjStackRef@@@?$Win32HMThreadLockAlways@UtagMENU@@@@QEAA@PEAUtagTHREADINFO@@AEAV?$SmartObjStackRef@UtagMENU@@@@@Z
 *     ??0?$SmartObjStackRef@UtagMENU@@@@QEAA@XZ
 *     ??0?$Win32HMOptionalThreadLock@UtagWND@@@@QEAA@PEAUtagTHREADINFO@@PEAUtagWND@@@Z
 *     ??1?$SmartObjStackRef@UtagMENU@@@@QEAA@XZ
 *     ??1?$Win32HMThreadLock@UtagCURSOR@@@@QEAA@XZ
 *     ??1?$Win32HMThreadLockAlways@UtagACCELTABLE@@@@QEAA@XZ
 *     ??4?$SmartObjStackRefBase@UtagMENU@@@@IEAAAEAV0@QEAUtagMENU@@@Z
 *     ??8?$SmartObjStackRef@UtagMENU@@@@QEBA_NH@Z
 *     __security_check_cookie
 *     AreUserModeMenusEnabled
 *     SetLastNtError
 *     UserSetLastError
 *     xxxGetMenuItemRect
 */

BOOL NtUserGetMenuItemRect(HWND WindowHandle, HMENU MenuHandle, ULONG MenuIndex, PRECT MenuRect)
{
  __int64 v8; // rbx
  __int64 v9; // rdx
  __int64 v10; // rcx
  int MenuItemRect; // ebx
  __int64 v12; // rdx
  __int64 v13; // rdx
  __int64 v14; // rax
  __int64 v15; // rdx
  __int64 v16; // rdx
  __int64 v17; // rcx
  unsigned int CurrentThreadDpiAwarenessContext; // eax
  __int64 *v20[4]; // [rsp+28h] [rbp-90h] BYREF
  ULONG_PTR BugCheckParameter3[3]; // [rsp+48h] [rbp-70h] BYREF
  _QWORD v22[2]; // [rsp+60h] [rbp-58h] BYREF
  tagRECT v23; // [rsp+70h] [rbp-48h] BYREF

  v23 = 0LL;
  v8 = EnterCrit(0LL, 0LL);
  if ( !WindowHandle || (WindowHandle = (HWND)ValidateHwnd((__int64)WindowHandle)) != 0LL )
  {
    Win32HMOptionalThreadLock<tagWND>::Win32HMOptionalThreadLock<tagWND>(BugCheckParameter3, v8, (__int64)WindowHandle);
    if ( AreUserModeMenusEnabled() )
    {
      MenuItemRect = 0;
      UserSetLastError(50);
    }
    else
    {
      SmartObjStackRef<tagMENU>::SmartObjStackRef<tagMENU>(v20, v12);
      v14 = ValidateHmenu((__int64)MenuHandle, 1LL);
      v20[2] = 0LL;
      SmartObjStackRefBase<tagMENU>::operator=((__int64 *)v20, v14);
      if ( SmartObjStackRef<tagMENU>::operator==((__int64)v20) )
      {
        MenuItemRect = 0;
      }
      else
      {
        Win32HMThreadLockAlways<tagMENU>::Win32HMThreadLockAlways<tagMENU>(v22, v8, (__int64)v20);
        MenuItemRect = xxxGetMenuItemRect((__int64)WindowHandle, v20, MenuIndex, (__int64)&v23);
        CurrentThreadDpiAwarenessContext = W32GetCurrentThreadDpiAwarenessContext(v17, v16);
        if ( (unsigned __int8)ShouldVirtualizeWindowRect((__int64)WindowHandle, CurrentThreadDpiAwarenessContext) )
        {
          TransformRectBetweenCoordinateSpaces((__int64)&v23, (__int64)&v23, 0LL, (__int64)WindowHandle);
        }
        if ( (unsigned __int64)MenuRect >= MmUserProbeAddress )
        {
          MenuRect = (PRECT)MmUserProbeAddress;
        }
        *MenuRect = v23;
        Win32HMThreadLockAlways<tagACCELTABLE>::~Win32HMThreadLockAlways<tagACCELTABLE>(v22);
      }
      SmartObjStackRef<tagMENU>::~SmartObjStackRef<tagMENU>((__int64 *)v20, v15);
    }
    Win32HMThreadLock<tagCURSOR>::~Win32HMThreadLock<tagCURSOR>((__int64 *)BugCheckParameter3, v13);
  }
  else
  {
    MenuItemRect = 0;
  }
  UserSessionSwitchLeaveCrit(v10, v9);
  return MenuItemRect;
}
