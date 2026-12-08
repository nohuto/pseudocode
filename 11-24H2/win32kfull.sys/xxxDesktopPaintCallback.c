/*
 * XREFs of xxxDesktopPaintCallback
 * Callers:
 *     NtUserPaintMonitor
 * Callees:
 *     ?_GetShellWindow@@YAPEAUtagWND@@PEAUtagDESKTOP@@@Z
 *     ?GetCurrentThreadCompositedDpiContext@@YAKXZ
 *     ?PaintWatermark@@YAXPEAUHDC__@@PEBUtagRECT@@@Z
 *     ?PtiCurrent@@YAPEAUtagTHREADINFO@@XZ
 *     FillRect
 *     GetMonitorWorkRectForDpi
 *     GetStyleWindow
 */

_BOOL8 __fastcall xxxDesktopPaintCallback(__int64 a1, Gre::Base *a2, const RECT *a3, __int64 a4)
{
  int v5; // edi
  __int64 StyleWindow; // rsi
  unsigned int CurrentThreadCompositedDpiContext; // eax
  __int64 v10; // rcx
  __int64 UserSessionState; // rax
  __int64 v12; // rax
  __int64 v13; // rcx
  __int64 v14; // rbx
  __int64 v15; // rax
  __int64 v16; // r8
  __int64 v17; // rax
  __int64 v18; // rax
  __int64 v19; // rdx
  __int64 v20; // rcx
  __int64 v21; // rcx
  __int64 v22; // rcx
  __int64 v23; // rax
  int v24; // ebx
  __int64 v25; // rdx
  __int64 v26; // rcx
  __int64 v27; // rdx
  __int64 v28; // rcx
  __int64 v29; // rcx
  _BOOL8 v30; // rsi
  __int64 v32; // rdx
  __int64 v33; // rcx
  __int64 v34; // rcx
  __int64 v35; // rax
  int v36; // ebx
  __int64 v37; // rdx
  __int64 v38; // rcx
  __int64 v39; // rdx
  __int64 v40; // rcx
  __int64 v41; // rax
  int v42; // edx
  int v43; // r8d
  int v44; // edx
  __int64 v45; // rdx
  __int64 v46; // rcx
  struct tagTHREADINFO *v47; // rax
  struct tagRECT v48; // [rsp+20h] [rbp-20h] BYREF
  __m128i v49; // [rsp+30h] [rbp-10h] BYREF

  v5 = 0;
  StyleWindow = 0LL;
  if ( *(_QWORD *)(a4 + 8) )
  {
    a2 = *(Gre::Base **)(a4 + 8);
  }
  CurrentThreadCompositedDpiContext = GetCurrentThreadCompositedDpiContext();
  GetMonitorWorkRectForDpi(&v49, a1, (CurrentThreadCompositedDpiContext >> 8) & 0x1FF);
  v48 = (struct tagRECT)v49;
  if ( a2 )
  {
    UserSessionState = W32GetUserSessionState(v10);
    GreLockVisRgnShared(*(_QWORD *)(*(_QWORD *)(UserSessionState + 44480) + 48LL));
    v12 = LookupDC((__int64)a2, 0LL);
    v14 = v12;
    if ( v12 )
    {
      v15 = *(_QWORD *)(v12 + 80);
      v16 = v15;
      if ( v15 )
      {
        v13 = *(_WORD *)(*(_QWORD *)(v15 + 40) + 42LL) & 0x2FFF;
        if ( (_DWORD)v13 == 669 )
        {
          v17 = W32GetUserSessionState(v13);
          v16 = *(_QWORD *)(v14 + 80);
          if ( *(_QWORD *)(v16 + 24) == *(_QWORD *)(v17 + 50488) )
          {
            v5 = 1;
          }
        }
      }
      if ( (*(_DWORD *)(v14 + 48) & 0x4000) != 0 )
      {
        StyleWindow = GetStyleWindow(v16, 2848);
      }
    }
    v18 = W32GetUserSessionState(v13);
    GreUnlockVisRgn(*(_QWORD *)(*(_QWORD *)(v18 + 44480) + 48LL));
    if ( StyleWindow )
    {
      v41 = *(_QWORD *)(StyleWindow + 40);
      v42 = *(_DWORD *)(v41 + 88);
      v43 = -*(_DWORD *)(v41 + 92);
      v48.bottom -= *(_DWORD *)(v41 + 92);
      v44 = -v42;
      v48.right += v44;
      v10 = (unsigned int)(v44 + v49.m128i_i32[0]);
      v48.top += v43;
      v48.left = v44 + v49.m128i_i32[0];
    }
  }
  v20 = *(_QWORD *)(W32GetUserSessionState(v10) + 21056);
  if ( *(_DWORD *)(v20 + 2164) || v5 )
  {
    UserSessionSwitchLeaveCrit(v20, v19);
    EnterSharedCrit(0LL, 1LL);
    EnterSharedRenderCrit(v21);
    v23 = W32GetUserSessionState(v22);
    v24 = FillRect((HDC)a2, a3, *(HBRUSH *)(v23 + 44248));
    LeaveRenderCrit(v26, v25);
    UserSessionSwitchLeaveCrit(v28, v27);
    EnterCrit(1LL, 0LL);
    v30 = v24 != 0;
    if ( v5 )
    {
      return v30;
    }
  }
  else if ( *(_DWORD *)(W32GetUserSessionState(v20) + 50344) )
  {
    LODWORD(v30) = 0;
  }
  else
  {
    UserSessionSwitchLeaveCrit(v29, v32);
    EnterSharedCrit(0LL, 1LL);
    EnterSharedRenderCrit(v33);
    v35 = W32GetUserSessionState(v34);
    v36 = FillRect((HDC)a2, a3, *(HBRUSH *)(*(_QWORD *)(v35 + 21056) + 4704LL));
    LeaveRenderCrit(v38, v37);
    UserSessionSwitchLeaveCrit(v40, v39);
    EnterCrit(1LL, 0LL);
    v30 = v36 != 0;
  }
  v45 = *(_QWORD *)(W32GetUserSessionState(v29) + 21056);
  if ( *(_DWORD *)(v45 + 2164) )
  {
    v47 = PtiCurrent(v46, v45);
    if ( !_GetShellWindow(*((struct tagDESKTOP **)v47 + 62)) )
    {
      PaintWatermark(a2, &v48);
    }
  }
  return v30;
}
