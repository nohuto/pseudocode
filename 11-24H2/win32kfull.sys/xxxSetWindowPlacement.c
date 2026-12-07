/*
 * XREFs of xxxSetWindowPlacement
 * Callers:
 *     NtUserSetWindowPlacement
 * Callees:
 *     ?_ShowWindowAsync@@YAHPEAUtagWND@@W4QEVENT_SHOWINDOW_MESSAGE_ID@@H_K@Z
 *     ?CheckPlacementBounds@@YAXPEAUtagRECT@@PEAUtagPOINT@@1PEAUtagMONITOR@@@Z
 *     ?PtiCurrent@@YAPEAUtagTHREADINFO@@XZ
 *     ?SetNormalRect@CHECKPOINT@@QEAAXPEBUtagWND@@AEBUtagRECT@@G@Z
 *     ?xxxInterceptSetWindowPlacement@WindowActions@@YAXPEAUtagWND@@_NIAEBUtagRECT@@@Z
 *     ?xxxShowWindowEx@@YAHPEAUtagWND@@EW4MinMaxOptions@@@Z
 *     __security_check_cookie
 *     _GetDesktopWindow
 *     _MonitorFromRect
 *     GetMonitorRect
 *     GetMonitorWorkRect
 *     UpdateCheckpoint
 *     WPP_RECORDER_AND_TRACE_SF_
 *     WPUpdateCheckPointSettings
 *     xxxSetWindowPos
 */

__int64 __fastcall xxxSetWindowPlacement(struct tagWND *a1, __int64 a2)
{
  struct tagMONITOR *v2; // r14
  unsigned int CurrentThreadDpiAwarenessContext; // eax
  char v6; // al
  __int64 v7; // rdx
  char v8; // r13
  __int64 v9; // rcx
  __int64 v10; // rax
  __int64 v11; // r8
  __m128i *MonitorWorkRect; // rax
  struct tagPOINT v13; // rcx
  int v14; // r12d
  struct tagPOINT v15; // rax
  int v16; // edi
  __int64 v17; // rcx
  __int64 v18; // rax
  __m128i *MonitorRect; // rax
  __int64 v20; // rcx
  int v21; // edx
  struct tagWND *v22; // rdx
  char v23; // bl
  char v24; // di
  __int64 UserSessionState; // rax
  CHECKPOINT *updated; // rax
  __int64 v27; // rdx
  struct tagPOINT *v28; // r15
  _DWORD *v29; // r14
  unsigned int v30; // ecx
  int v31; // edx
  __int64 v32; // rcx
  int v33; // edi
  char v34; // al
  struct tagTHREADINFO *v35; // rax
  int v36; // edi
  __int64 v37; // rax
  __int64 v38; // rdx
  struct tagPOINT v40; // [rsp+40h] [rbp-29h] BYREF
  struct tagPOINT v41; // [rsp+48h] [rbp-21h] BYREF
  int v42; // [rsp+50h] [rbp-19h]
  __m128i v43; // [rsp+58h] [rbp-11h] BYREF
  __m128i v44; // [rsp+68h] [rbp-1h] BYREF
  struct tagRECT v45; // [rsp+78h] [rbp+Fh] BYREF

  v2 = 0LL;
  v40 = 0LL;
  v45 = 0LL;
  v41 = 0LL;
  v43 = 0LL;
  CurrentThreadDpiAwarenessContext = W32GetCurrentThreadDpiAwarenessContext();
  v6 = ShouldVirtualizeWindowRect((__int64)a1, CurrentThreadDpiAwarenessContext);
  v7 = *((_QWORD *)a1 + 3);
  v8 = v6;
  v9 = 0LL;
  v45 = *(struct tagRECT *)(a2 + 28);
  if ( v7 )
  {
    v10 = *(_QWORD *)(v7 + 8);
    if ( v10 )
    {
      v9 = *(_QWORD *)(v10 + 24);
    }
  }
  v11 = *((_QWORD *)a1 + 13);
  if ( v11 == v9 )
  {
    v2 = (struct tagMONITOR *)MonitorFromRect((__int64)&v45, 1u, 0);
    MonitorWorkRect = GetMonitorWorkRect(&v43, (__int64)v2);
    v7 = *((_QWORD *)a1 + 3);
    v11 = *((_QWORD *)a1 + 13);
    v43 = *MonitorWorkRect;
  }
  v13 = *(struct tagPOINT *)(a2 + 12);
  v40 = v13;
  if ( v13.x == -1 || (v14 = 1, v13.y == -1) )
  {
    v14 = 0;
  }
  v15 = *(struct tagPOINT *)(a2 + 20);
  v41 = v15;
  if ( v15.x == -1 || v15.y == -1 )
  {
    v16 = 0;
    v42 = 0;
  }
  else
  {
    v16 = 1;
    v42 = 32;
  }
  v17 = 0LL;
  if ( v7 )
  {
    v18 = *(_QWORD *)(v7 + 8);
    if ( v18 )
    {
      v17 = *(_QWORD *)(v18 + 24);
    }
  }
  if ( v11 == v17 && *(char *)(*((_QWORD *)a1 + 5) + 24LL) >= 0 )
  {
    MonitorRect = GetMonitorRect(&v44, (__int64)v2);
    v20 = MonitorRect->m128i_i64[0];
    v21 = v43.m128i_i32[1] - HIDWORD(MonitorRect->m128i_i64[0]);
    v45.bottom += v21;
    v45.left += v43.m128i_i32[0] - v20;
    v45.right += v43.m128i_i32[0] - v20;
    v45.top += v21;
    if ( v14 )
    {
      v40.x += v43.m128i_i32[0] - v20;
      v40.y += v21;
    }
    CheckPlacementBounds(&v45, &v40, &v41, v2);
  }
  if ( v8 )
  {
    TransformRectBetweenCoordinateSpaces((__int64)&v45, (__int64)&v45, (__int64)a1, 0LL);
  }
  if ( (*((_DWORD *)a1 + 96) & 0x10) != 0 )
  {
    v22 = (struct tagWND *)(*(_DWORD *)(a2 + 4) >> 1);
    LOBYTE(v22) = (*(_DWORD *)(a2 + 4) & 2) != 0;
    WindowActions::xxxInterceptSetWindowPlacement(a1, v22, *(_DWORD *)(a2 + 8), &v45);
    if ( v14 || v16 )
    {
      if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
        || (WPP_GLOBAL_Control->Flags[0] & 8) == 0
        || (v23 = 1, WPP_GLOBAL_Control->Level < 3u) )
      {
        v23 = 0;
      }
      v24 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
      if ( v23 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
      {
        UserSessionState = W32GetUserSessionState(WPP_GLOBAL_Control);
        WPP_RECORDER_AND_TRACE_SF_(
          WPP_GLOBAL_Control->Logger,
          v23,
          v24,
          *(void **)(UserSessionState + 56744),
          3u,
          4u,
          0xAu,
          &WPP_3a7299c62e19390d091f9a10128063f0_Traceguids);
      }
    }
  }
  else
  {
    updated = UpdateCheckpoint(a1);
    v28 = (struct tagPOINT *)updated;
    v29 = (_DWORD *)((char *)updated + 16);
    if ( updated )
    {
      CHECKPOINT::SetNormalRect(updated, a1, &v45, 0);
      *v28 = v40;
      v30 = (16 * v14) | *v29 & 0xFFFFFFEF;
      *v29 = v30;
      v31 = v30 ^ (*(_DWORD *)(a2 + 4) ^ v30) & 1;
      *v29 = v31;
      v27 = v42 & 0xFFFFFFFD | v31 & 0xFFFFFFDD;
      v28[1] = v41;
      *v29 = v27;
    }
    v32 = *((_QWORD *)a1 + 5);
    v33 = ((*(_DWORD *)(a2 + 4) & 4) << 12) | 0x14;
    v34 = *(_BYTE *)(v32 + 31);
    if ( (v34 & 0x20) != 0 )
    {
      if ( (!v28 || (*v29 & 1) != 0) && v14 )
      {
        if ( v8 )
        {
          TransformPointBetweenCoordinateSpaces((__int64)&v40, (__int64)&v40, (__int64)a1, 0LL);
        }
        xxxSetWindowPos(a1, 0LL, v40.x, v40.y, 0, 0, v33 | 1);
      }
    }
    else if ( (v34 & 1) != 0 )
    {
      if ( v28 )
      {
        if ( (*(_BYTE *)(v32 + 19) & 0x40) != 0 )
        {
          *v29 &= ~0x20u;
        }
        if ( (*v29 & 0x20) != 0 )
        {
          if ( *((_QWORD *)a1 + 13) == GetDesktopWindow((__int64)a1) )
          {
            v41.x += v43.m128i_i32[0];
            v41.y += v43.m128i_i32[1];
          }
          if ( v8 )
          {
            TransformPointBetweenCoordinateSpaces((__int64)&v41, (__int64)&v41, (__int64)a1, 0LL);
          }
          xxxSetWindowPos(a1, 0LL, v41.x, v41.y, 0, 0, v33 | 1);
        }
      }
    }
    else
    {
      xxxSetWindowPos(a1, 0LL, v45.left, v45.top, v45.right - v45.left, v45.bottom - v45.top, v33);
    }
    if ( (*(_DWORD *)(a2 + 4) & 4) == 0
      || (v35 = PtiCurrent(v32, v27), v32 = *((_QWORD *)a1 + 2), *(_QWORD *)(v32 + 472) == *((_QWORD *)v35 + 59)) )
    {
      v36 = 0;
      v37 = W32GetUserSessionState(v32);
      LOBYTE(v38) = *(_BYTE *)(a2 + 8);
      xxxShowWindowEx(a1, v38, *(_DWORD *)(v37 + 54352) & 0x10000);
    }
    else
    {
      _ShowWindowAsync(a1, 0, *(_DWORD *)(a2 + 8), *(unsigned int *)(a2 + 4));
      v36 = 1;
    }
    if ( (*(_BYTE *)(*((_QWORD *)a1 + 5) + 31LL) & 0x20) != 0 && !v36 )
    {
      WPUpdateCheckPointSettings(a1, *(_DWORD *)(a2 + 4));
    }
  }
  return 1LL;
}
