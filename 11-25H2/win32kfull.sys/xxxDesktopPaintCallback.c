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
  __int64 v10; // rdx
  __int64 v11; // rcx
  __int64 UserSessionState; // rax
  __int64 v13; // rax
  __int64 v14; // rdx
  __int64 v15; // rcx
  __int64 v16; // rbx
  __int64 v17; // rax
  __int64 v18; // r8
  __int64 v19; // rax
  __int64 v20; // rax
  __int64 v21; // rdx
  __int64 v22; // rcx
  __int64 v23; // rcx
  __int64 v24; // rdx
  __int64 v25; // rcx
  __int64 v26; // rax
  int v27; // ebx
  __int64 v28; // rdx
  __int64 v29; // rcx
  __int64 v30; // rdx
  __int64 v31; // rcx
  __int64 v32; // rdx
  __int64 v33; // rcx
  _BOOL8 v34; // rsi
  __int64 v36; // rcx
  __int64 v37; // rdx
  __int64 v38; // rcx
  __int64 v39; // rax
  int v40; // ebx
  __int64 v41; // rdx
  __int64 v42; // rcx
  __int64 v43; // rdx
  __int64 v44; // rcx
  __int64 v45; // rax
  int v46; // edx
  int v47; // r8d
  struct tagTHREADINFO *v48; // rax
  struct tagRECT v49; // [rsp+20h] [rbp-20h] BYREF
  __m128i v50; // [rsp+30h] [rbp-10h] BYREF

  v5 = 0;
  StyleWindow = 0LL;
  if ( *(_QWORD *)(a4 + 8) )
  {
    a2 = *(Gre::Base **)(a4 + 8);
  }
  CurrentThreadCompositedDpiContext = GetCurrentThreadCompositedDpiContext();
  GetMonitorWorkRectForDpi(&v50, a1, (CurrentThreadCompositedDpiContext >> 8) & 0x1FF);
  v49 = (struct tagRECT)v50;
  if ( a2 )
  {
    UserSessionState = W32GetUserSessionState(v11, v10);
    GreLockVisRgnShared(*(_QWORD *)(*(_QWORD *)(UserSessionState + 44480) + 48LL));
    v13 = LookupDC((__int64)a2, 0LL);
    v16 = v13;
    if ( v13 )
    {
      v17 = *(_QWORD *)(v13 + 80);
      v18 = v17;
      if ( v17 )
      {
        v15 = *(_WORD *)(*(_QWORD *)(v17 + 40) + 42LL) & 0x2FFF;
        if ( (_DWORD)v15 == 669 )
        {
          v19 = W32GetUserSessionState(v15, v14);
          v18 = *(_QWORD *)(v16 + 80);
          v14 = *(_QWORD *)(v19 + 50488);
          if ( *(_QWORD *)(v18 + 24) == v14 )
          {
            v5 = 1;
          }
        }
      }
      if ( (*(_DWORD *)(v16 + 48) & 0x4000) != 0 )
      {
        StyleWindow = GetStyleWindow(v18, 2848);
      }
    }
    v20 = W32GetUserSessionState(v15, v14);
    GreUnlockVisRgn(*(_QWORD *)(*(_QWORD *)(v20 + 44480) + 48LL));
    if ( StyleWindow )
    {
      v45 = *(_QWORD *)(StyleWindow + 40);
      v46 = *(_DWORD *)(v45 + 88);
      v47 = -*(_DWORD *)(v45 + 92);
      v49.bottom -= *(_DWORD *)(v45 + 92);
      v10 = (unsigned int)-v46;
      v49.right += v10;
      v11 = (unsigned int)(v10 + v50.m128i_i32[0]);
      v49.top += v47;
      v49.left = v10 + v50.m128i_i32[0];
    }
  }
  v22 = *(_QWORD *)(W32GetUserSessionState(v11, v10) + 21056);
  if ( *(_DWORD *)(v22 + 2164) || v5 )
  {
    UserSessionSwitchLeaveCrit(v22, v21);
    EnterSharedCrit(0LL, 1LL);
    EnterSharedRenderCrit(v23);
    v26 = W32GetUserSessionState(v25, v24);
    v27 = FillRect((HDC)a2, a3, *(HBRUSH *)(v26 + 44248));
    LeaveRenderCrit(v29, v28);
    UserSessionSwitchLeaveCrit(v31, v30);
    EnterCrit(1LL, 0LL);
    v34 = v27 != 0;
    if ( v5 )
    {
      return v34;
    }
  }
  else if ( *(_DWORD *)(W32GetUserSessionState(v22, v21) + 50344) )
  {
    LODWORD(v34) = 0;
  }
  else
  {
    UserSessionSwitchLeaveCrit(v33, v32);
    EnterSharedCrit(0LL, 1LL);
    EnterSharedRenderCrit(v36);
    v39 = W32GetUserSessionState(v38, v37);
    v40 = FillRect((HDC)a2, a3, *(HBRUSH *)(*(_QWORD *)(v39 + 21056) + 4704LL));
    LeaveRenderCrit(v42, v41);
    UserSessionSwitchLeaveCrit(v44, v43);
    EnterCrit(1LL, 0LL);
    v34 = v40 != 0;
  }
  if ( *(_DWORD *)(*(_QWORD *)(W32GetUserSessionState(v33, v32) + 21056) + 2164LL) )
  {
    v48 = PtiCurrent();
    if ( !_GetShellWindow(*((struct tagDESKTOP **)v48 + 62)) )
    {
      PaintWatermark(a2, &v49);
    }
  }
  return v34;
}
