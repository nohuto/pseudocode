/*
 * XREFs of ?PaintWatermark@@YAXPEAUHDC__@@PEBUtagRECT@@@Z
 * Callers:
 *     xxxDesktopPaintCallback
 * Callees:
 *     GetDpiServerInfoForCurrentThread
 *     GreExtTextOutW
 *     GreGetTextExtentW
 *     GreSelectFont
 *     GreSetBkMode
 *     GreSetTextColor
 *     GreTextInitialized
 */

void __fastcall PaintWatermark(Gre::Base *a1, const struct tagRECT *a2)
{
  HFONT v4; // rdi
  __int64 v5; // rdx
  __int64 v6; // rcx
  __int64 v7; // rcx
  __int64 DpiServerInfoForCurrentThread; // rbp
  __int64 v9; // rdx
  int v10; // r15d
  int v11; // r12d
  __int64 v12; // rdx
  __int64 v13; // rcx
  __m128i *UserSessionState; // rax
  __m128i *v15; // rsi
  __int64 v16; // rdx
  __int64 v17; // rcx
  __int64 v18; // rdx
  __int64 v19; // rcx
  struct tagSIZE v20; // [rsp+80h] [rbp+18h] BYREF

  v20 = 0LL;
  v4 = 0LL;
  if ( (unsigned int)GreTextInitialized((__int64)a1, (__int64)a2)
    && *(_DWORD *)(*(_QWORD *)(W32GetUserSessionState(v6, v5) + 21056) + 2164LL) )
  {
    DpiServerInfoForCurrentThread = GetDpiServerInfoForCurrentThread();
    v9 = *(_QWORD *)(DpiServerInfoForCurrentThread + 8);
    if ( v9 )
    {
      v4 = GreSelectFont(a1, v9);
    }
    UserSessionSwitchLeaveCrit(v7, v9);
    EnterSharedCrit(0LL, 1LL);
    EnterSharedRenderCrit();
    v10 = GreSetBkMode(a1, 1);
    v11 = GreSetTextColor(a1, 0xFFFFFF);
    UserSessionState = (__m128i *)W32GetUserSessionState(v13, v12);
    v15 = UserSessionState + 3364;
    if ( (unsigned int)GreGetTextExtentW(
                         (__int64)a1,
                         UserSessionState + 3364,
                         UserSessionState[3372].m128i_u32[0],
                         &v20) )
    {
      GreExtTextOutW((__int64)a1, a2->left, a2->top, 0, 0LL, (unsigned __int16 *)v15, v15[8].m128i_u32[0]);
      GreExtTextOutW((__int64)a1, a2->right - v20.cx, a2->top, 0, 0LL, (unsigned __int16 *)v15, v15[8].m128i_u32[0]);
      GreExtTextOutW(
        (__int64)a1,
        a2->right - v20.cx,
        a2->bottom - *(_DWORD *)(DpiServerInfoForCurrentThread + 40),
        0,
        0LL,
        (unsigned __int16 *)v15,
        v15[8].m128i_u32[0]);
      GreExtTextOutW(
        (__int64)a1,
        a2->left,
        a2->bottom - *(_DWORD *)(DpiServerInfoForCurrentThread + 40),
        0,
        0LL,
        (unsigned __int16 *)v15,
        v15[8].m128i_u32[0]);
    }
    GreSetBkMode(a1, v10);
    GreSetTextColor(a1, v11);
    LeaveRenderCrit(v17, v16);
    UserSessionSwitchLeaveCrit(v19, v18);
    EnterCrit(1LL, 0LL);
    if ( v4 )
    {
      GreSelectFont(a1, (__int64)v4);
    }
  }
}
