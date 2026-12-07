/*
 * XREFs of NtUserGetMenuBarInfo
 * Callers:
 *     <none>
 * Callees:
 *     ??0?$Win32HMThreadLockAlways@UtagHOOK@@@@QEAA@PEAUtagTHREADINFO@@PEAUtagHOOK@@@Z
 *     ??1?$Win32HMThreadLockAlways@UtagWND@@@@QEAA@XZ
 *     __security_check_cookie
 *     AreUserModeMenusEnabled
 *     SetLastNtError
 *     UserSetLastError
 *     xxxGetMenuBarInfo
 */

BOOL NtUserGetMenuBarInfo(HWND WindowHandle, LONG idObject, LONG idItem, PMENUBARINFO pmbi)
{
  __int64 v8; // rbx
  __int64 v9; // rax
  __int64 v10; // rdx
  __int64 v11; // rcx
  struct tagWND *v12; // rdi
  int MenuBarInfo; // ebx
  __int64 v14; // rdx
  _BYTE *v15; // rdx
  __int64 v16; // rdx
  __int64 v17; // rcx
  unsigned int CurrentThreadDpiAwarenessContext; // eax
  ULONG_PTR BugCheckParameter3[5]; // [rsp+38h] [rbp-90h] BYREF
  __int128 v22; // [rsp+60h] [rbp-68h] BYREF
  __int128 v23; // [rsp+70h] [rbp-58h]
  __int128 v24; // [rsp+80h] [rbp-48h]

  v22 = 0LL;
  v23 = 0LL;
  v24 = 0LL;
  v8 = EnterCrit(0LL, 0LL);
  v9 = ValidateHwnd((__int64)WindowHandle);
  v12 = (struct tagWND *)v9;
  if ( v9 )
  {
    Win32HMThreadLockAlways<tagHOOK>::Win32HMThreadLockAlways<tagHOOK>(BugCheckParameter3, v8, v9);
    if ( AreUserModeMenusEnabled() )
    {
      MenuBarInfo = 0;
      UserSetLastError(50);
    }
    else
    {
      v15 = pmbi;
      if ( ((unsigned __int8)pmbi & 3) != 0 )
      {
        ExRaiseDatatypeMisalignment();
      }
      if ( (unsigned __int64)pmbi >= MmUserProbeAddress )
      {
        v15 = (_BYTE *)MmUserProbeAddress;
      }
      *v15 = *v15;
      v15[47] = v15[47];
      LODWORD(v22) = pmbi->cbSize;
      MenuBarInfo = xxxGetMenuBarInfo(v12, (unsigned int)idObject, idItem, (__int64)&v22);
      CurrentThreadDpiAwarenessContext = W32GetCurrentThreadDpiAwarenessContext(v17, v16);
      if ( (unsigned __int8)ShouldVirtualizeWindowRect((__int64)v12, CurrentThreadDpiAwarenessContext) )
      {
        TransformRectBetweenCoordinateSpaces((__int64)&v22 + 4, (__int64)&v22 + 4, 0LL, (__int64)v12);
      }
      if ( MenuBarInfo )
      {
        DWORD1(v23) = 0;
        *((_QWORD *)&v24 + 1) = BYTE8(v24) & 3;
        *(_OWORD *)&pmbi->cbSize = v22;
        *(_OWORD *)&pmbi->rcBar.bottom = v23;
        *(_OWORD *)&pmbi->hwndMenu = v24;
      }
    }
    Win32HMThreadLockAlways<tagWND>::~Win32HMThreadLockAlways<tagWND>(BugCheckParameter3, v14);
  }
  else
  {
    MenuBarInfo = 0;
  }
  UserSessionSwitchLeaveCrit(v11, v10);
  return MenuBarInfo;
}
