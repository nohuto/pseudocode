/*
 * XREFs of ?xxxDWP_SetCursor@@YAHPEAUtagWND@@PEAUHWND__@@HI@Z
 * Callers:
 *     xxxRealDefWindowProc
 * Callees:
 *     ??0?$Win32HMThreadLockBase@UtagWND@@$0A@$0A@@@QEAA@PEAUtagWND@@@Z
 *     ??1?$Win32HMThreadLockAlways@UtagWND@@@@QEAA@XZ
 *     ?GetSysMenuItemState@Menus@@YAIPEAUtagWND@@I@Z
 *     ?PtiCurrent@@YAPEAUtagTHREADINFO@@XZ
 *     ?zzzSetCursor@@YAPEAUtagCURSOR@@PEAU1@@Z
 *     _GetDesktopWindow
 *     _GetMenuState
 *     AreUserModeMenusEnabled
 *     HMValidateHandleNoSecure
 *     xxxActivateEnabledPopup
 *     xxxActiveWindowTracking
 *     xxxFlashEnabledPopup
 *     xxxGetSysMenu
 *     xxxSendTransformableMessageTimeout
 */

__int64 __fastcall xxxDWP_SetCursor(struct tagWND *a1, HWND a2, int a3, int a4)
{
  struct tagCURSOR *v8; // rbx
  __int64 v9; // rax
  struct tagWND *v10; // rsi
  int SysMenuItemState; // esi
  _QWORD *SysMenu; // rax
  __int64 v13; // rdx
  __int64 DesktopWindow; // rax
  __int64 v16; // rdx
  __int64 v17; // rcx
  const struct tagTHREADINFO **v18; // r14
  __int64 v19; // rdx
  __int64 v20; // rax
  struct tagCURSOR *v21; // rcx
  int v22; // ebx
  int v23; // ebx
  int v24; // ebx
  int v25; // ebx
  __int64 v26; // rbx
  RECT BugCheckParameter3; // [rsp+50h] [rbp-18h] BYREF

  if ( a4 )
  {
    if ( a3 == 10 || a3 == 11 )
    {
      v8 = *(struct tagCURSOR **)(W32GetUserSessionState(a1, a2) + 26928);
      goto LABEL_15;
    }
    if ( a3 != 12 )
    {
      if ( a3 == 13 )
      {
LABEL_12:
        v8 = *(struct tagCURSOR **)(W32GetUserSessionState(a1, a2) + 25824);
        goto LABEL_15;
      }
      if ( a3 == 14 )
      {
LABEL_11:
        v8 = *(struct tagCURSOR **)(W32GetUserSessionState(a1, a2) + 26376);
LABEL_15:
        v9 = HMValidateHandleNoSecure((int)a2, 1);
        v10 = (struct tagWND *)v9;
        if ( !v9 )
        {
          return 0LL;
        }
        if ( (*(_BYTE *)(*(_QWORD *)(v9 + 40) + 30LL) & 8) == 0 )
        {
          goto LABEL_22;
        }
        if ( AreUserModeMenusEnabled() )
        {
          SysMenuItemState = Menus::GetSysMenuItemState(v10, 61440LL);
        }
        else
        {
          Win32HMThreadLockBase<tagWND,0,0>::Win32HMThreadLockBase<tagWND,0,0>(&BugCheckParameter3, (__int64)v10);
          SysMenu = (_QWORD *)xxxGetSysMenu(v10, 1LL);
          SysMenuItemState = GetMenuState(SysMenu, 61440LL);
          Win32HMThreadLockAlways<tagWND>::~Win32HMThreadLockAlways<tagWND>(&BugCheckParameter3, v13);
        }
        if ( SysMenuItemState == -1 || (SysMenuItemState & 3) == 0 )
        {
LABEL_22:
          zzzSetCursor(v8, v16);
          return 1LL;
        }
        goto LABEL_46;
      }
      if ( a3 != 15 )
      {
        if ( a3 != 16 )
        {
          if ( a3 != 17 )
          {
            goto LABEL_10;
          }
          goto LABEL_12;
        }
        goto LABEL_11;
      }
    }
    v8 = *(struct tagCURSOR **)(W32GetUserSessionState(a1, a2) + 27480);
    goto LABEL_15;
  }
LABEL_10:
  DesktopWindow = GetDesktopWindow((__int64)a1);
  v18 = 0LL;
  if ( v16 != DesktopWindow )
  {
    v18 = (const struct tagTHREADINFO **)v16;
  }
  if ( v18 )
  {
    Win32HMThreadLockBase<tagWND,0,0>::Win32HMThreadLockBase<tagWND,0,0>(&BugCheckParameter3, (__int64)v18);
    if ( xxxSendTransformableMessageTimeout(
           v18,
           32LL,
           (unsigned __int64)a2,
           (ULONG_PTR *)((unsigned __int16)a3 | ((unsigned __int16)a4 << 16)),
           0,
           0,
           0LL,
           1,
           1) )
    {
      Win32HMThreadLockAlways<tagWND>::~Win32HMThreadLockAlways<tagWND>(&BugCheckParameter3, v19);
      return 1LL;
    }
    Win32HMThreadLockAlways<tagWND>::~Win32HMThreadLockAlways<tagWND>(&BugCheckParameter3, v19);
  }
  if ( !a4 )
  {
    goto LABEL_46;
  }
  v20 = HMValidateHandleNoSecure((int)a2, 1);
  if ( !v20 )
  {
    return 0LL;
  }
  if ( a3 == -2 )
  {
    v22 = a4 - 512;
    if ( !v22 )
    {
      v17 = *(unsigned int *)(W32GetUserSessionState(v17, v16) + 54356);
      if ( (v17 & 1) != 0 )
      {
        xxxActiveWindowTracking(a1, 32LL, 4294967294LL);
      }
      goto LABEL_46;
    }
    v23 = v22 - 1;
    if ( v23 )
    {
      v24 = v23 - 3;
      if ( v24 )
      {
        v25 = v24 - 3;
        if ( v25 )
        {
          if ( v25 != 4 )
          {
            goto LABEL_46;
          }
        }
      }
    }
    else
    {
      v26 = *(_QWORD *)(*((_QWORD *)PtiCurrent() + 59) + 144LL);
      xxxActivateEnabledPopup(a1);
      v17 = *((_QWORD *)PtiCurrent() + 59);
      if ( v26 != *(_QWORD *)(v17 + 144) )
      {
        goto LABEL_46;
      }
    }
    xxxFlashEnabledPopup(a1, v16);
    goto LABEL_46;
  }
  if ( a3 != 1 )
  {
LABEL_46:
    v21 = *(struct tagCURSOR **)(W32GetUserSessionState(v17, v16) + 23064);
LABEL_47:
    zzzSetCursor(v21, v16);
    return 0LL;
  }
  v21 = *(struct tagCURSOR **)(*(_QWORD *)(v20 + 136) + 88LL);
  if ( v21 )
  {
    goto LABEL_47;
  }
  return 0LL;
}
