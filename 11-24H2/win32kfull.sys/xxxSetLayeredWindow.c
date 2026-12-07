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
 *     ?EnforceConsistency@AtomicExecutionCheck@@AEAAXXZ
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
  __int64 v9; // rcx
  __int64 v10; // rcx
  __int64 v11; // rcx
  struct _POINTL *v12; // rbx
  __int64 UserSessionState; // rax
  __int64 result; // rax
  unsigned int updated; // esi
  __int64 v16; // rcx
  HRGN ExplicitClipRgn; // r14
  Gre::Base *v18; // rbx
  __int64 v19; // rax
  _QWORD *v20; // rax
  AtomicExecutionCheck *v21; // rcx
  __int64 v22; // rbx
  __int64 v23; // rdx
  __int64 v24; // rcx
  void *v25; // rax
  __int64 v26; // rdx
  __int64 v27; // rcx
  __int64 CurrentThreadWin32Thread; // rbx
  HDC DCEx; // rax
  HWND v30; // rbx
  __int64 v31; // r8
  __int64 v32; // rcx
  HDC v33; // rdx
  __int64 RectRgnIndirect; // rax
  struct tagWND *v35; // rbx
  HRGN v36; // r14
  __int64 v37; // rdx
  __int64 v38; // rdx
  Gre::Base *v39; // rbx
  __int64 v40; // rax
  __int64 Sprite; // rax
  __int64 v42; // rdx
  __int64 v43; // rcx
  __int64 v44; // rax
  __int64 v45; // rdi
  int v46; // ebx
  void *v47; // rax
  struct tagSIZE v48; // [rsp+50h] [rbp-20h] BYREF
  ULONG_PTR BugCheckParameter3[3]; // [rsp+58h] [rbp-18h] BYREF
  __int64 v50; // [rsp+B0h] [rbp+40h] BYREF
  __int64 v51; // [rsp+B8h] [rbp+48h] BYREF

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
  if ( (!v8 || !(unsigned int)IsWindowDesktopComposed(v9)) && !v3 )
  {
    return 2151546883LL;
  }
  v10 = *(unsigned int *)(*((_QWORD *)a1 + 5) + 232LL);
  if ( (v10 & 2) == 0 )
  {
    if ( !(unsigned int)IsWindowBeingDestroyed((__int64)a1) )
    {
      v12 = (struct _POINTL *)*((_QWORD *)a1 + 5);
      UserSessionState = W32GetUserSessionState(v11);
      result = CreateSprite(*(Gre::Base **)(*(_QWORD *)(UserSessionState + 44480) + 48LL), (__int64)a1, v12 + 11, a3);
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
            v18 = *(Gre::Base **)a1;
            v19 = W32GetUserSessionState(v16);
            GreUpdateSpriteClipRgn(*(Gre::Base **)(*(_QWORD *)(v19 + 44480) + 48LL), v18, (__int64)ExplicitClipRgn, 0);
          }
        }
        v20 = (_QWORD *)ValidateHmonitorNoRip(*(_QWORD *)(*((_QWORD *)a1 + 5) + 256LL));
        UpdateWindowSpriteMonitor((Gre::Base **)a1, v20);
        if ( (unsigned int)IsToplevelWindowDesktopComposed((__int64)a1) )
        {
          SendDwmIconChange(a1);
          v22 = *(_QWORD *)a1;
          v25 = (void *)ReferenceDwmApiPort(v24, v23);
          DwmAsyncTextChange(v25, v22);
        }
        AtomicExecutionCheck::EnforceConsistency(v21);
        CurrentThreadWin32Thread = PsGetCurrentThreadWin32Thread(v27, v26);
        ++*(_DWORD *)(CurrentThreadWin32Thread + 28);
        zzzLockDisplayAreaAndInvalidateDCCache(a1, 17LL, 0LL);
        --*(_DWORD *)(CurrentThreadWin32Thread + 28);
        if ( (*(_BYTE *)(*((_QWORD *)a1 + 5) + 31LL) & 0x10) != 0 && a2 )
        {
          DCEx = _GetDCEx(*((HWND *)a1 + 13), 0LL, 3u);
          v30 = (HWND)DCEx;
          if ( DCEx )
          {
            v31 = *((_QWORD *)a1 + 5);
            v50 = 0LL;
            BugCheckParameter3[0] = *(_QWORD *)(v31 + 88);
            v48.cx = *(_DWORD *)(v31 + 96) - *(_DWORD *)(v31 + 88);
            v48.cy = *(_DWORD *)(v31 + 100) - *(_DWORD *)(v31 + 92);
            UserGetRedirectedWindowOrigin((__int64)DCEx, (__int64)&v50);
            v32 = *((_QWORD *)a1 + 5);
            LODWORD(v51) = *(_DWORD *)(v32 + 88) - v50;
            HIDWORD(v51) = *(_DWORD *)(v32 + 92) - HIDWORD(v50);
            updated = zzzUpdateLayeredWindow(
                        a1,
                        (__int64)v30,
                        (const struct tagPOINT *)BugCheckParameter3,
                        &v48,
                        (__int64)v30,
                        (struct tagPOINT *)&v51,
                        0,
                        0LL,
                        12,
                        0LL);
            _ReleaseDC(v30, v33);
          }
          RectRgnIndirect = GreCreateRectRgnIndirect(*((_QWORD *)a1 + 5) + 88LL);
          v35 = (struct tagWND *)*((_QWORD *)a1 + 13);
          v36 = (HRGN)RectRgnIndirect;
          BugCheckParameter3[1] = 0LL;
          BugCheckParameter3[0] = -1LL;
          if ( v35 )
          {
            Win32HMThreadLockBase<tagMENU,1,1>::ManualLock<void>((__int64 *)BugCheckParameter3, (__int64)v35);
            GreOffsetRgn(
              (__int64)v36,
              (unsigned int)-*(_DWORD *)(*((_QWORD *)v35 + 5) + 104LL),
              (unsigned int)-*(_DWORD *)(*((_QWORD *)v35 + 5) + 108LL));
          }
          xxxRedrawWindow(v35, 0LL, (__int64)v36, 1157);
          if ( v35 )
          {
            Win32HMThreadLockBase<tagCURSOR,1,1>::ManualUnlock<void>(BugCheckParameter3, v37);
          }
          xxxUpdateWindows(a1, v36);
          GreDeleteObject((__int64)v36);
          Win32HMOptionalThreadLock<tagHOOK>::~Win32HMOptionalThreadLock<tagHOOK>(BugCheckParameter3, v38);
        }
        return updated;
      }
      return result;
    }
    return 2151546883LL;
  }
  v39 = *(Gre::Base **)a1;
  v40 = W32GetUserSessionState(v10);
  Sprite = GreGetSprite(*(Gre::Base **)(*(_QWORD *)(v40 + 44480) + 48LL), v39);
  v43 = *((_QWORD *)a1 + 5);
  *(_DWORD *)(v43 + 232) &= ~2u;
  *((_DWORD *)a1 + 95) |= 0x8000u;
  if ( a3 )
  {
    *a3 = (struct SPRITE *)Sprite;
  }
  v44 = *((_QWORD *)a1 + 5);
  v45 = *(_QWORD *)a1;
  v46 = *(_DWORD *)(v44 + 232);
  v47 = (void *)ReferenceDwmApiPort(v43, v42);
  DwmAsyncChildStyleChange(v47, v45, -268435456, v46);
  return 0LL;
}
