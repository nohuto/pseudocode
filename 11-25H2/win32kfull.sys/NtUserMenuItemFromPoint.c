/*
 * XREFs of NtUserMenuItemFromPoint
 * Callers:
 *     <none>
 * Callees:
 *     ??$Win32HM_LockIntoThread@$00@@YAXPEAUtagTHREADINFO@@PEAU_HEAD@@PEAU_Win32HMThreadLockItem@@@Z
 *     ??$Win32HM_LockIntoThread@$0A@@@YAXPEAUtagTHREADINFO@@PEAU_HEAD@@PEAU_Win32HMThreadLockItem@@@Z
 *     ??0?$SmartObjStackRef@UtagMENU@@@@QEAA@XZ
 *     ??1?$SmartObjStackRef@UtagMENU@@@@QEAA@XZ
 *     ??1?$Win32HMThreadLock@UtagCURSOR@@@@QEAA@XZ
 *     ??1?$Win32HMThreadLockBase@UtagKL@@$0A@$0A@@@QEAA@XZ
 *     ??4?$SmartObjStackRefBase@UtagMENU@@@@IEAAAEAV0@QEAUtagMENU@@@Z
 *     ??8?$SmartObjStackRef@UtagMENU@@@@QEBA_NH@Z
 *     AreUserModeMenusEnabled
 *     UserSetLastError
 *     xxxMenuItemFromPoint
 */

LONG NtUserMenuItemFromPoint(HWND WindowHandle, HMENU MenuHandle, POINT ptScreen)
{
  __int64 v5; // rbx
  __int64 v6; // rdx
  __int64 v7; // rcx
  LONG v8; // ebx
  __int64 v9; // rdx
  __int64 v10; // rdx
  __int64 v11; // rax
  __int64 v12; // rdx
  __int64 v13; // rcx
  unsigned int CurrentThreadDpiAwarenessContext; // eax
  __int64 v15; // rdx
  ULONG_PTR BugCheckParameter3[2]; // [rsp+20h] [rbp-40h] BYREF
  ULONG_PTR v18[2]; // [rsp+30h] [rbp-30h] BYREF
  __int64 *v19[2]; // [rsp+40h] [rbp-20h] BYREF
  __int64 v20; // [rsp+50h] [rbp-10h]
  POINT v21; // [rsp+80h] [rbp+20h] BYREF

  v21 = ptScreen;
  v5 = EnterCrit(0LL, 0LL);
  if ( !WindowHandle || (WindowHandle = (HWND)ValidateHwnd((__int64)WindowHandle)) != 0LL )
  {
    Win32HM_LockIntoThread<1>(v5, (__int64)WindowHandle, (__int64 *)BugCheckParameter3);
    if ( AreUserModeMenusEnabled() )
    {
      v8 = -1;
      UserSetLastError(50);
    }
    else
    {
      SmartObjStackRef<tagMENU>::SmartObjStackRef<tagMENU>(v19, v9);
      v11 = ValidateHmenu((__int64)MenuHandle, 1LL);
      v20 = 0LL;
      SmartObjStackRefBase<tagMENU>::operator=((__int64 *)v19, v11);
      if ( SmartObjStackRef<tagMENU>::operator==((__int64)v19) )
      {
        v8 = -1;
      }
      else
      {
        CurrentThreadDpiAwarenessContext = W32GetCurrentThreadDpiAwarenessContext(v13, v12);
        if ( (unsigned __int8)ShouldVirtualizeWindowRect((__int64)WindowHandle, CurrentThreadDpiAwarenessContext) )
        {
          TransformPointBetweenCoordinateSpaces((__int64)&v21, (__int64)&v21, (__int64)WindowHandle, 0LL);
        }
        v15 = v20;
        if ( !v20 )
        {
          v15 = *v19[0];
        }
        Win32HM_LockIntoThread<0>(v5, v15, v18);
        v8 = xxxMenuItemFromPoint((__int64)WindowHandle, v19, v21);
        Win32HMThreadLockBase<tagKL,0,0>::~Win32HMThreadLockBase<tagKL,0,0>(v18);
      }
      SmartObjStackRef<tagMENU>::~SmartObjStackRef<tagMENU>((__int64 *)v19, v12);
    }
    Win32HMThreadLock<tagCURSOR>::~Win32HMThreadLock<tagCURSOR>((__int64 *)BugCheckParameter3, v10);
  }
  else
  {
    v8 = -1;
  }
  UserSessionSwitchLeaveCrit(v7, v6);
  return v8;
}
