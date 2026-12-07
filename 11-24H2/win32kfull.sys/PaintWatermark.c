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
  __int64 v5; // rcx
  __int64 v6; // rcx
  __int64 DpiServerInfoForCurrentThread; // rbp
  __int64 v8; // rdx
  int v9; // r15d
  int v10; // r12d
  __int64 v11; // rcx
  __m128i *UserSessionState; // rax
  __m128i *v13; // rsi
  __int64 v14; // rdx
  __int64 v15; // rcx
  __int64 v16; // rdx
  __int64 v17; // rcx
  struct tagSIZE v18; // [rsp+80h] [rbp+18h] BYREF

  v18 = 0LL;
  v4 = 0LL;
  if ( (unsigned int)GreTextInitialized() && *(_DWORD *)(*(_QWORD *)(W32GetUserSessionState(v5) + 21056) + 2164LL) )
  {
    DpiServerInfoForCurrentThread = GetDpiServerInfoForCurrentThread();
    v8 = *(_QWORD *)(DpiServerInfoForCurrentThread + 8);
    if ( v8 )
    {
      v4 = GreSelectFont(a1, v8);
    }
    UserSessionSwitchLeaveCrit(v6, v8);
    EnterSharedCrit(0LL, 1LL);
    EnterSharedRenderCrit();
    v9 = GreSetBkMode(a1, 1);
    v10 = GreSetTextColor(a1, 0xFFFFFF);
    UserSessionState = (__m128i *)W32GetUserSessionState(v11);
    v13 = UserSessionState + 3364;
    if ( (unsigned int)GreGetTextExtentW(
                         (__int64)a1,
                         UserSessionState + 3364,
                         UserSessionState[3372].m128i_u32[0],
                         &v18) )
    {
      GreExtTextOutW((__int64)a1, a2->left, a2->top, 0, 0LL, (unsigned __int16 *)v13, v13[8].m128i_u32[0]);
      GreExtTextOutW((__int64)a1, a2->right - v18.cx, a2->top, 0, 0LL, (unsigned __int16 *)v13, v13[8].m128i_u32[0]);
      GreExtTextOutW(
        (__int64)a1,
        a2->right - v18.cx,
        a2->bottom - *(_DWORD *)(DpiServerInfoForCurrentThread + 40),
        0,
        0LL,
        (unsigned __int16 *)v13,
        v13[8].m128i_u32[0]);
      GreExtTextOutW(
        (__int64)a1,
        a2->left,
        a2->bottom - *(_DWORD *)(DpiServerInfoForCurrentThread + 40),
        0,
        0LL,
        (unsigned __int16 *)v13,
        v13[8].m128i_u32[0]);
    }
    GreSetBkMode(a1, v9);
    GreSetTextColor(a1, v10);
    LeaveRenderCrit(v15, v14);
    UserSessionSwitchLeaveCrit(v17, v16);
    EnterCrit(1LL, 0LL);
    if ( v4 )
    {
      GreSelectFont(a1, (__int64)v4);
    }
  }
}
