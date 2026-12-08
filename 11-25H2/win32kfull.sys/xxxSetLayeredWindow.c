/*
 * XREFs of xxxSetLayeredWindow
 * Callers:
 *     ?CreateFadeInternal@@YAPEAUHDC__@@PEAUtagWND@@PEAUtagRECT@@KKK@Z
 *     ComposeWindow
 *     xxxCreateWindowEx
 *     xxxSetWindowStyle
 * Callees:
 *     ??$ManualLock@X@?$Win32HMThreadLockBase@UtagMENU@@$00$00@@QEAAXPEAUtagMENU@@@Z
 *     ??$ManualUnlock@X@?$Win32HMThreadLockBase@UtagCURSOR@@$00$00@@QEAAPEAUtagCURSOR@@XZ
 *     ??1?$Win32HMOptionalThreadLock@UtagHOOK@@@@QEAA@XZ
 *     ?Arm@AtomicExecutionCheck@@QEAAXXZ
 *     ?GetExplicitClipRgn@tagWND@@QEBAPEAUHRGN__@@XZ
 *     ?IsChildWindowDpiBoundary@@YA_NPEBUtagWND@@@Z
 *     ?IsChildWindowDpiIsolationEnabled@@YA_NPEAUtagWND@@0@Z
 *     _GetTopLevelWindow
 *     _IsTopLevelWindow
 *     CreateSprite
 *     CreateVisRgnTracker
 *     DwmAsyncChildStyleChange
 *     DwmAsyncTextChange
 *     GreGetSprite
 *     GreUpdateSpriteClipRgn
 *     IsDesktopWindow
 *     IsToplevelWindowDesktopComposed
 *     IsWindowBeingDestroyed
 *     SendDwmIconChange
 *     SetOrClrWF
 *     TrackLayeredZorder
 *     UpdateWindowSpriteMonitor
 *     UserGetRedirectedWindowOrigin
 *     xxxRedrawWindow
 *     xxxUpdateWindows
 *     zzzLockDisplayAreaAndInvalidateDCCache
 *     zzzUpdateLayeredWindow
 */

__int64 __fastcall xxxSetLayeredWindow(struct tagWND *a1, int a2, struct SPRITE **a3)
{
  int v3; // ebx
  struct tagWND *TopLevelWindow; // rax
  int v8; // eax
  __int64 v9; // rdx
  __int64 v10; // rcx
  __int64 v11; // rcx
  __int64 v12; // rdx
  __int64 v13; // rcx
  __int64 v14; // rbx
  __int64 UserSessionState; // rax
  __int64 result; // rax
  unsigned int updated; // esi
  __int64 v18; // rdx
  __int64 v19; // rcx
  HRGN ExplicitClipRgn; // r14
  Gre::Base *v21; // rbx
  __int64 v22; // rax
  _QWORD *v23; // rax
  __int64 v24; // rbx
  __int64 v25; // rdx
  __int64 v26; // rcx
  void *v27; // rax
  HDC DCEx; // rax
  HWND v29; // rbx
  __int64 v30; // r8
  __int64 v31; // rcx
  HDC v32; // rdx
  __int64 RectRgnIndirect; // rax
  struct tagWND *v34; // rbx
  HRGN v35; // r14
  __int64 v36; // rdx
  Gre::Base *v37; // rbx
  __int64 v38; // rax
  struct SPRITE *Sprite; // rax
  __int64 v40; // rdx
  __int64 v41; // rcx
  __int64 v42; // rax
  __int64 v43; // rdi
  int v44; // ebx
  void *v45; // rax
  struct tagSIZE v46; // [rsp+50h] [rbp-20h] BYREF
  ULONG_PTR BugCheckParameter3; // [rsp+58h] [rbp-18h] BYREF
  __int64 v48; // [rsp+60h] [rbp-10h]
  struct _POINTL v49; // [rsp+B0h] [rbp+40h] BYREF
  struct tagPOINT v50; // [rsp+B8h] [rbp+48h] BYREF

  v3 = 0;
  if ( a3 )
  {
    *a3 = 0LL;
  }
  TopLevelWindow = (struct tagWND *)GetTopLevelWindow((__int64)a1);
  if ( TopLevelWindow
    && (TopLevelWindow == a1
     || *((_WORD *)a1 + 128) >= 0x602u
     || IsChildWindowDpiIsolationEnabled(a1, *((struct tagWND **)a1 + 13)) && IsChildWindowDpiBoundary(a1)) )
  {
    v3 = 1;
  }
  LOBYTE(v8) = IsDesktopWindow((__int64)a1);
  if ( (!v8 || !(unsigned int)IsWindowDesktopComposed(v10)) && !v3 )
  {
    return 2151546883LL;
  }
  v11 = *(unsigned int *)(*((_QWORD *)a1 + 5) + 232LL);
  if ( (v11 & 2) == 0 )
  {
    if ( !(unsigned int)IsWindowBeingDestroyed((__int64)a1) )
    {
      v14 = *((_QWORD *)a1 + 5);
      UserSessionState = W32GetUserSessionState(v13, v12);
      result = CreateSprite(
                 *(Gre::Base **)(*(_QWORD *)(UserSessionState + 44480) + 48LL),
                 (__int64)a1,
                 (struct _RECTL *)(v14 + 88),
                 a3);
      updated = result;
      if ( (int)result >= 0 )
      {
        SetOrClrWF(1, a1, 0xA08u, 1);
        CreateVisRgnTracker(a1, 1);
        TrackLayeredZorder(a1);
        if ( IsTopLevelWindow((__int64)a1) )
        {
          ExplicitClipRgn = tagWND::GetExplicitClipRgn(a1);
          if ( ExplicitClipRgn )
          {
            v21 = *(Gre::Base **)a1;
            v22 = W32GetUserSessionState(v19, v18);
            GreUpdateSpriteClipRgn(*(Gre::Base **)(*(_QWORD *)(v22 + 44480) + 48LL), v21, (__int64)ExplicitClipRgn, 0);
          }
        }
        v23 = (_QWORD *)ValidateHmonitorNoRip(*(_QWORD *)(*((_QWORD *)a1 + 5) + 256LL));
        UpdateWindowSpriteMonitor((Gre::Base **)a1, v23);
        if ( (unsigned int)IsToplevelWindowDesktopComposed((__int64)a1) )
        {
          SendDwmIconChange(a1);
          v24 = *(_QWORD *)a1;
          v27 = (void *)ReferenceDwmApiPort(v26, v25);
          DwmAsyncTextChange(v27, v24);
        }
        v48 = 0LL;
        LOBYTE(BugCheckParameter3) = 0;
        AtomicExecutionCheck::Arm((AtomicExecutionCheck *)&BugCheckParameter3);
        zzzLockDisplayAreaAndInvalidateDCCache(a1, 17LL, 0LL);
        if ( (_BYTE)BugCheckParameter3 )
        {
          --*(_DWORD *)(v48 + 28);
        }
        if ( (*(_BYTE *)(*((_QWORD *)a1 + 5) + 31LL) & 0x10) != 0 && a2 )
        {
          DCEx = _GetDCEx(*((HWND *)a1 + 13), 0LL, 3u);
          v29 = (HWND)DCEx;
          if ( DCEx )
          {
            v30 = *((_QWORD *)a1 + 5);
            v49 = 0LL;
            BugCheckParameter3 = *(_QWORD *)(v30 + 88);
            v46.cx = *(_DWORD *)(v30 + 96) - *(_DWORD *)(v30 + 88);
            v46.cy = *(_DWORD *)(v30 + 100) - *(_DWORD *)(v30 + 92);
            UserGetRedirectedWindowOrigin((__int64)DCEx, &v49);
            v31 = *((_QWORD *)a1 + 5);
            v50.x = *(_DWORD *)(v31 + 88) - v49.x;
            v50.y = *(_DWORD *)(v31 + 92) - v49.y;
            updated = zzzUpdateLayeredWindow(
                        a1,
                        (__int64)v29,
                        (const struct tagPOINT *)&BugCheckParameter3,
                        &v46,
                        (__int64)v29,
                        &v50,
                        0,
                        0LL,
                        0xCu,
                        0LL);
            _ReleaseDC(v29, v32);
          }
          RectRgnIndirect = GreCreateRectRgnIndirect(*((_QWORD *)a1 + 5) + 88LL);
          v34 = (struct tagWND *)*((_QWORD *)a1 + 13);
          v35 = (HRGN)RectRgnIndirect;
          v48 = 0LL;
          BugCheckParameter3 = -1LL;
          if ( v34 )
          {
            Win32HMThreadLockBase<tagMENU,1,1>::ManualLock<void>((__int64 *)&BugCheckParameter3, (__int64)v34);
            GreOffsetRgn(
              (__int64)v35,
              (unsigned int)-*(_DWORD *)(*((_QWORD *)v34 + 5) + 104LL),
              (unsigned int)-*(_DWORD *)(*((_QWORD *)v34 + 5) + 108LL));
          }
          xxxRedrawWindow(v34, 0LL, (__int64)v35, 1157);
          if ( v34 )
          {
            Win32HMThreadLockBase<tagCURSOR,1,1>::ManualUnlock<void>(&BugCheckParameter3, v36);
          }
          xxxUpdateWindows(a1, v35);
          GreDeleteObject((__int64)v35);
          Win32HMOptionalThreadLock<tagHOOK>::~Win32HMOptionalThreadLock<tagHOOK>(&BugCheckParameter3);
        }
        return updated;
      }
      return result;
    }
    return 2151546883LL;
  }
  v37 = *(Gre::Base **)a1;
  v38 = W32GetUserSessionState(v11, v9);
  Sprite = (struct SPRITE *)GreGetSprite(*(Gre::Base **)(*(_QWORD *)(v38 + 44480) + 48LL), v37);
  v41 = *((_QWORD *)a1 + 5);
  *(_DWORD *)(v41 + 232) &= ~2u;
  *((_DWORD *)a1 + 95) |= 0x8000u;
  if ( a3 )
  {
    *a3 = Sprite;
  }
  v42 = *((_QWORD *)a1 + 5);
  v43 = *(_QWORD *)a1;
  v44 = *(_DWORD *)(v42 + 232);
  v45 = (void *)ReferenceDwmApiPort(v41, v40);
  DwmAsyncChildStyleChange(v45, v43, -268435456, v44);
  return 0LL;
}
