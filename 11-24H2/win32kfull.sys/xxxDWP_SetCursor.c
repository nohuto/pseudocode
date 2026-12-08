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

__int64 __fastcall xxxDWP_SetCursor(struct tagWND *a1, __int64 a2, int a3, int a4)
{
  __int64 v8; // rdx
  struct tagCURSOR *v9; // rbx
  __int64 v10; // rax
  __int64 v11; // rdx
  struct tagWND *v12; // rsi
  int SysMenuItemState; // esi
  _QWORD *SysMenu; // rax
  __int64 v15; // rdx
  __int64 DesktopWindow; // rax
  __int64 v18; // rdx
  __int64 v19; // rcx
  const struct tagTHREADINFO **v20; // r14
  __int64 v21; // rdx
  __int64 v22; // rax
  __int64 v23; // rdx
  struct tagCURSOR *v24; // rcx
  int v25; // ebx
  int v26; // ebx
  int v27; // ebx
  int v28; // ebx
  __int64 v29; // rbx
  __int64 v30; // rdx
  __int64 v31; // rcx
  RECT BugCheckParameter3; // [rsp+50h] [rbp-18h] BYREF

  if ( a4 )
  {
    if ( a3 == 10 || a3 == 11 )
    {
      v9 = *(struct tagCURSOR **)(W32GetUserSessionState(a1) + 26928);
      goto LABEL_15;
    }
    if ( a3 != 12 )
    {
      if ( a3 == 13 )
      {
LABEL_12:
        v9 = *(struct tagCURSOR **)(W32GetUserSessionState(a1) + 25824);
        goto LABEL_15;
      }
      if ( a3 == 14 )
      {
LABEL_11:
        v9 = *(struct tagCURSOR **)(W32GetUserSessionState(a1) + 26376);
LABEL_15:
        LOBYTE(v8) = 1;
        v10 = HMValidateHandleNoSecure(a2, v8);
        v12 = (struct tagWND *)v10;
        if ( !v10 )
        {
          return 0LL;
        }
        if ( (*(_BYTE *)(*(_QWORD *)(v10 + 40) + 30LL) & 8) == 0 )
        {
          goto LABEL_22;
        }
        if ( AreUserModeMenusEnabled() )
        {
          SysMenuItemState = Menus::GetSysMenuItemState(v12, 61440LL);
        }
        else
        {
          Win32HMThreadLockBase<tagWND,0,0>::Win32HMThreadLockBase<tagWND,0,0>(&BugCheckParameter3, (__int64)v12);
          SysMenu = (_QWORD *)xxxGetSysMenu(v12, 1LL);
          SysMenuItemState = GetMenuState(SysMenu, 61440LL);
          Win32HMThreadLockAlways<tagWND>::~Win32HMThreadLockAlways<tagWND>(&BugCheckParameter3, v15);
        }
        if ( SysMenuItemState == -1 || (SysMenuItemState & 3) == 0 )
        {
LABEL_22:
          zzzSetCursor(v9, v11);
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
    v9 = *(struct tagCURSOR **)(W32GetUserSessionState(a1) + 27480);
    goto LABEL_15;
  }
LABEL_10:
  DesktopWindow = GetDesktopWindow((__int64)a1);
  v20 = 0LL;
  if ( v18 != DesktopWindow )
  {
    v20 = (const struct tagTHREADINFO **)v18;
  }
  if ( v20 )
  {
    Win32HMThreadLockBase<tagWND,0,0>::Win32HMThreadLockBase<tagWND,0,0>(&BugCheckParameter3, (__int64)v20);
    if ( xxxSendTransformableMessageTimeout(
           v20,
           32LL,
           a2,
           (ULONG_PTR *)((unsigned __int16)a3 | ((unsigned __int16)a4 << 16)),
           0,
           0,
           0LL,
           1u,
           1) )
    {
      Win32HMThreadLockAlways<tagWND>::~Win32HMThreadLockAlways<tagWND>(&BugCheckParameter3, v21);
      return 1LL;
    }
    Win32HMThreadLockAlways<tagWND>::~Win32HMThreadLockAlways<tagWND>(&BugCheckParameter3, v21);
  }
  if ( !a4 )
  {
    goto LABEL_46;
  }
  LOBYTE(v18) = 1;
  v22 = HMValidateHandleNoSecure(a2, v18);
  if ( !v22 )
  {
    return 0LL;
  }
  if ( a3 == -2 )
  {
    v25 = a4 - 512;
    if ( !v25 )
    {
      v19 = *(unsigned int *)(W32GetUserSessionState(v19) + 54356);
      if ( (v19 & 1) != 0 )
      {
        xxxActiveWindowTracking(a1, 32LL, 4294967294LL);
      }
      goto LABEL_46;
    }
    v26 = v25 - 1;
    if ( v26 )
    {
      v27 = v26 - 3;
      if ( v27 )
      {
        v28 = v27 - 3;
        if ( v28 )
        {
          if ( v28 != 4 )
          {
            goto LABEL_46;
          }
        }
      }
    }
    else
    {
      v29 = *(_QWORD *)(*((_QWORD *)PtiCurrent(v19, v23) + 59) + 144LL);
      xxxActivateEnabledPopup(a1);
      v19 = *((_QWORD *)PtiCurrent(v31, v30) + 59);
      if ( v29 != *(_QWORD *)(v19 + 144) )
      {
        goto LABEL_46;
      }
    }
    xxxFlashEnabledPopup(a1);
    goto LABEL_46;
  }
  if ( a3 != 1 )
  {
LABEL_46:
    v24 = *(struct tagCURSOR **)(W32GetUserSessionState(v19) + 23064);
LABEL_47:
    zzzSetCursor(v24, v23);
    return 0LL;
  }
  v24 = *(struct tagCURSOR **)(*(_QWORD *)(v22 + 136) + 88LL);
  if ( v24 )
  {
    goto LABEL_47;
  }
  return 0LL;
}
