/*
 * XREFs of ?AdjustFinalDragRectToKeepCaptionOnScreen@@YAXPEBUtagWND@@PEAUtagRECT@@@Z
 * Callers:
 *     ?xxxMS_TrackMove@@YAXPEAUtagWND@@W4_WM_VALUE@@_K_JPEAUMOVESIZEDATA@@@Z
 * Callees:
 *     ?GetWindowBordersWithDpiAwareness@@YAHPEBUtagWND@@_N1I@Z
 *     ?ReduceRect@WindowMargins@@YA?AUtagRECT@@PEBUtagWND@@AEBU2@I@Z
 *     __security_check_cookie
 *     _MonitorFromRect
 *     GetDpiDependentMetric
 *     GetMonitorRectForWindow
 *     GetMonitorWorkRectForWindow
 *     GetWindowDpiLastNotify
 *     WPP_RECORDER_AND_TRACE_SF_D
 */

void __fastcall AdjustFinalDragRectToKeepCaptionOnScreen(struct tagRECT *retstr, struct tagRECT *a2)
{
  __int64 v4; // rdx
  unsigned int v5; // r9d
  unsigned int WindowDpiLastNotify; // r9d
  __int64 v7; // rax
  __int64 v8; // rax
  int v9; // ecx
  unsigned int v10; // ebx
  __int64 v11; // rax
  int WindowBordersWithDpiAwareness; // r15d
  int v13; // r15d
  LONG right; // eax
  __int64 v15; // rax
  __m128i *MonitorRectForWindow; // rax
  __int64 v17; // rdx
  __int64 v18; // rax
  __int64 v19; // rcx
  struct tagRECT *v20; // r14
  LONG top; // ecx
  LONG v22; // eax
  __int32 v23; // eax
  __int32 v24; // ebx
  __int64 v25; // rax
  __int64 v26; // rax
  int v27; // ebx
  char v28; // di
  char v29; // r14
  __int64 UserSessionState; // rax
  __m128i v31; // [rsp+50h] [rbp-9h] BYREF
  __m128i v32; // [rsp+60h] [rbp+7h] BYREF
  __int128 v33; // [rsp+70h] [rbp+17h] BYREF

  v4 = *(_QWORD *)&retstr[2].right;
  v5 = *(_DWORD *)(v4 + 288);
  if ( (v5 & 0xF) == 2 )
  {
    if ( (v5 & 0xF0) == 0x20 )
    {
      WindowDpiLastNotify = *(unsigned __int16 *)(*(_QWORD *)(MonitorFromRect((__int64)a2, 2u, v5) + 40) + 60LL);
      goto LABEL_13;
    }
LABEL_6:
    if ( _bittest((const signed __int32 *)(v4 + 232), 0xAu) )
    {
      WindowDpiLastNotify = GetWindowDpiLastNotify((__int64)retstr);
    }
    else if ( (v5 & 0xF) == 0
           && (v7 = *(_QWORD *)(*(_QWORD *)&retstr[1].left + 496LL)) != 0
           && (*(_DWORD *)(**(_QWORD **)(v7 + 8) + 64LL) & 1) != 0 )
    {
      WindowDpiLastNotify = 96;
    }
    else
    {
      WindowDpiLastNotify = *(unsigned __int16 *)(*(_QWORD *)(*(_QWORD *)&retstr[1].left + 464LL) + 272LL);
    }
    goto LABEL_13;
  }
  if ( (v5 & 0xF) != 3 )
  {
    goto LABEL_6;
  }
  WindowDpiLastNotify = (v5 >> 8) & 0x1FF;
LABEL_13:
  v8 = *(_QWORD *)&retstr[2].right;
  v9 = *(_DWORD *)(v8 + 288) & 0xF;
  if ( v9 == 3 )
  {
    v10 = (*(_DWORD *)(v8 + 288) >> 8) & 0x1FF;
  }
  else if ( _bittest((const signed __int32 *)(v8 + 232), 0xAu) )
  {
    v10 = GetWindowDpiLastNotify((__int64)retstr);
  }
  else if ( !v9
         && (v11 = *(_QWORD *)(*(_QWORD *)&retstr[1].left + 496LL)) != 0
         && (*(_DWORD *)(**(_QWORD **)(v11 + 8) + 64LL) & 1) != 0 )
  {
    v10 = 96;
  }
  else
  {
    v10 = *(unsigned __int16 *)(*(_QWORD *)(*(_QWORD *)&retstr[1].left + 464LL) + 272LL);
  }
  WindowBordersWithDpiAwareness = GetWindowBordersWithDpiAwareness(
                                    (const struct tagWND *)retstr,
                                    v4,
                                    1,
                                    WindowDpiLastNotify);
  v13 = GetDpiDependentMetric(22, v10) + WindowBordersWithDpiAwareness;
  right = a2->right;
  v32.m128i_i32[0] = a2->left;
  *(__int64 *)((char *)v32.m128i_i64 + 4) = __PAIR64__(right, a2->top);
  v32.m128i_i32[3] = v32.m128i_i32[1] + v13;
  v15 = MonitorFromRect((__int64)&v32, 2u, *(_DWORD *)(*(_QWORD *)&retstr[2].right + 288LL));
  if ( (*(_BYTE *)(*(_QWORD *)&retstr[2].right + 24LL) & 0x88) != 0 )
  {
    MonitorRectForWindow = GetMonitorRectForWindow(&v32, v15, (const struct tagWND *)retstr);
  }
  else
  {
    MonitorRectForWindow = GetMonitorWorkRectForWindow(&v31, v15, (const struct tagWND *)retstr);
  }
  v32 = *MonitorRectForWindow;
  v18 = *(_QWORD *)&retstr[2].right;
  v33 = 0LL;
  v19 = *(_QWORD *)(v18 + 168);
  if ( v19 && (unsigned int)GreGetRgnBox(v19, (__int64)&v33) )
  {
    v17 = *(_QWORD *)&retstr[2].right;
    v20 = (struct tagRECT *)&v33;
    top = a2->top;
    LODWORD(v33) = a2->left;
    v22 = a2->right;
    DWORD1(v33) += top - *(_DWORD *)(v17 + 92);
    DWORD2(v33) = v22;
    HIDWORD(v33) = a2->bottom + *(_DWORD *)(v17 + 100) - HIDWORD(v33);
  }
  else
  {
    v20 = a2;
  }
  v23 = v20->top;
  v24 = v32.m128i_i32[1];
  if ( v23 >= v32.m128i_i32[1] )
  {
    v24 = v32.m128i_i32[3];
    LODWORD(v26) = v13 + v23;
    if ( (int)v26 < v32.m128i_i32[3] )
    {
      return;
    }
  }
  else
  {
    v25 = MonitorFromRect((__int64)v20, 2u, *(_DWORD *)(*(_QWORD *)&retstr[2].right + 288LL));
    v26 = HIDWORD(*(_QWORD *)&WindowMargins::ReduceRect(
                                (WindowMargins *)&v31,
                                retstr,
                                (const struct tagWND *)v20,
                                (const struct tagRECT *)*(unsigned __int16 *)(*(_QWORD *)(v25 + 40) + 60LL))->left);
  }
  v27 = v24 - v26;
  if ( v27 )
  {
    v28 = WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
       && (WPP_GLOBAL_Control->Flags[0] & 1) != 0
       && WPP_GLOBAL_Control->Level >= 4u;
    v29 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
    if ( v28 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
    {
      UserSessionState = W32GetUserSessionState(WPP_GLOBAL_Control, v17);
      WPP_RECORDER_AND_TRACE_SF_D(
        WPP_GLOBAL_Control->Logger,
        v28,
        v29,
        *(void **)(UserSessionState + 56744),
        4u,
        1u,
        0x44u,
        (GUID *)&WPP_8be62ee07c0838faec919c8388054f26_Traceguids,
        v27);
    }
    a2->bottom += v27;
    a2->top += v27;
  }
}
