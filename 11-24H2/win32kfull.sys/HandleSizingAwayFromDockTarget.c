/*
 * XREFs of ?HandleSizingAwayFromDockTarget@@YAXPEAUMOVESIZEDATA@@PEBUCHECKPOINT@@PEAK@Z
 * Callers:
 *     ?SnapSizeRect@@YAXPEAUMOVESIZEDATA@@PEAUCHECKPOINT@@PEAUtagMONITOR@@PEAK@Z
 * Callees:
 *     ?GetFrameBoundsOverlapInfo@@YA?AW4FrameBoundsOverlapInfo@@AEBUtagRECT@@0_N@Z
 *     ?MakeArrangedStateObservable@@YAXPEBUMOVESIZEDATA@@@Z
 *     ?ReduceRect@WindowMargins@@YA?AUtagRECT@@PEBUtagWND@@AEBU2@I@Z
 *     ?SetDragInThresholdAlways@@YAXPEAUMOVESIZEDATA@@@Z
 *     ?SetDragOutToDragInThreshold@@YAXPEAUMOVESIZEDATA@@@Z
 *     ?SHData_ResetRuntimeState@MOVESIZEDATA@@QEAAXXZ
 *     ?UpdateDragRectForSizingAway@@YAXPEAUMOVESIZEDATA@@AEBUtagRECT@@1W4FrameBoundsOverlapInfo@@@Z
 *     __security_check_cookie
 *     Feature_ApplyWindowActionConvergence3__private_IsEnabledDeviceUsageNoInline
 *     GetMonitorWorkRectForWindow
 *     WPP_RECORDER_AND_TRACE_SF_
 */

void __fastcall HandleSizingAwayFromDockTarget(struct MOVESIZEDATA *a1, const struct CHECKPOINT *a2, unsigned int *a3)
{
  __m128i *MonitorWorkRectForWindow; // rax
  struct tagRECT *v7; // rdx
  RECT v8; // xmm0
  __int64 v9; // rax
  struct tagRECT *v10; // rax
  int v11; // r14d
  bool v12; // r8
  int v13; // ecx
  char v14; // di
  __int128 v15; // xmm0
  char v16; // di
  char v17; // si
  __int64 UserSessionState; // rax
  char v19; // si
  char v20; // r15
  __int64 v21; // rax
  int v22; // eax
  int v23; // eax
  RECT v24; // [rsp+40h] [rbp-29h] BYREF
  RECT v25[3]; // [rsp+50h] [rbp-19h] BYREF

  MonitorWorkRectForWindow = GetMonitorWorkRectForWindow(
                               (__m128i *)v25,
                               *((_QWORD *)a1 + 28),
                               *((const struct tagWND **)a1 + 2));
  v7 = (struct tagRECT *)*((_QWORD *)a1 + 2);
  v8 = (RECT)*MonitorWorkRectForWindow;
  v9 = *((_QWORD *)a1 + 28);
  v24 = v8;
  v10 = WindowMargins::ReduceRect(
          (WindowMargins *)v25,
          v7,
          (struct MOVESIZEDATA *)((char *)a1 + 40),
          (const struct tagRECT *)*(unsigned __int16 *)(*(_QWORD *)(v9 + 40) + 60LL));
  v25[1] = (RECT)_mm_load_si128((const __m128i *)&_xmm);
  v25[0] = *v10;
  v25[2] = (RECT)_mm_load_si128((const __m128i *)&_xmm);
  v11 = ~*(&v25[0].bottom + *((int *)a1 + 44)) & GetFrameBoundsOverlapInfo(&v24, v25, 0);
  v12 = v11 && v11 != 15 && ((v11 - 1) & v11) != 0;
  v13 = *((_DWORD *)a1 + 50);
  if ( (v13 & 0x80000) != 0 || (v13 & 0x30000000) != 0x30000000 )
  {
    v14 = 0;
    if ( (*((_DWORD *)a1 + 50) & 0x80000) != 0 )
    {
      v15 = *(_OWORD *)((char *)a1 + 40);
      *((_DWORD *)a1 + 50) = v13 & 0xFFF7FFFF;
      *(_OWORD *)((char *)a1 + 72) = v15;
      if ( a3 )
      {
        *a3 |= 1u;
      }
    }
  }
  else
  {
    v14 = 1;
  }
  if ( v12 )
  {
    v16 = WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
       && (WPP_GLOBAL_Control->Flags[0] & 1) != 0
       && WPP_GLOBAL_Control->Level >= 4u;
    v17 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
    if ( v16 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
    {
      UserSessionState = W32GetUserSessionState(WPP_GLOBAL_Control);
      WPP_RECORDER_AND_TRACE_SF_(
        WPP_GLOBAL_Control->Logger,
        v16,
        v17,
        *(void **)(UserSessionState + 56744),
        4u,
        1u,
        0x27u,
        (GUID *)&WPP_168698bb283a3d8e80316ca427f060da_Traceguids);
    }
    *((_DWORD *)a1 + 50) |= 0x10000000u;
    SetDragOutToDragInThreshold(a1);
  }
  else
  {
    v19 = WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
       && (WPP_GLOBAL_Control->Flags[0] & 1) != 0
       && WPP_GLOBAL_Control->Level >= 4u;
    v20 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
    if ( v19 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
    {
      v21 = W32GetUserSessionState(WPP_GLOBAL_Control);
      WPP_RECORDER_AND_TRACE_SF_(
        WPP_GLOBAL_Control->Logger,
        v19,
        v20,
        *(void **)(v21 + 56744),
        4u,
        1u,
        0x28u,
        (GUID *)&WPP_168698bb283a3d8e80316ca427f060da_Traceguids);
    }
    if ( v14 )
    {
      v25[0] = *(RECT *)((char *)a2 + 20);
      UpdateDragRectForSizingAway((__int64)a1, (__int64)&v24, v25, v11);
      SetDragInThresholdAlways(a1);
      if ( (unsigned int)Feature_ApplyWindowActionConvergence3__private_IsEnabledDeviceUsageNoInline()
        || (*(_DWORD *)(*((_QWORD *)a1 + 2) + 384LL) & 0x10) != 0 )
      {
        v22 = *((_DWORD *)a1 + 50);
        if ( (v22 & 0x20) != 0 )
        {
          *((_DWORD *)a1 + 50) = v22 | 0x40000000;
        }
      }
    }
    *((_DWORD *)a1 + 50) &= ~0x10000000u;
    MOVESIZEDATA::SHData_ResetRuntimeState(a1);
    v23 = *((_DWORD *)a1 + 50);
    if ( (v23 & 0x20000) != 0 )
    {
      v23 &= 0xFFFDFEFF;
      *((_DWORD *)a1 + 50) = v23;
    }
    if ( (v23 & 0x40000) != 0 )
    {
      *((_DWORD *)a1 + 50) = v23 & 0xFFFBFDFF;
    }
  }
  if ( !(unsigned int)Feature_ApplyWindowActionConvergence3__private_IsEnabledDeviceUsageNoInline() )
  {
    MakeArrangedStateObservable(a1);
  }
  *((_DWORD *)a1 + 62) = 4;
}
