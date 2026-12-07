/*
 * XREFs of ?xxxInitializeMoveSizeData@@YAXPEAUtagWND@@PEAUMOVESIZEDATA@@IK@Z
 * Callers:
 *     ?xxxMoveSize@@YAXPEAUtagWND@@IK@Z
 *     ?xxxMoveSizeWithoutCapture@MoveSizeApi@@YAXPEAUtagWND@@UtagPOINT@@1W4_MOVESIZE_OPERATION@@@Z
 * Callees:
 *     ?AreDockTargetActiveForSnapMoveSize@WindowArrangement@@YA_NXZ
 *     ?CompositeAppHasForeground@CoreWindowProp@@SAHPEBUtagWND@@@Z
 *     ?GetStateString@AdvancedWindowPos@@YAPEBDW4State@1@@Z
 *     ?GetWindowCompositedDpiContext@@YAKPEBUtagWND@@@Z
 *     ?GetWindowState@AdvancedWindowPos@@YA?AW4State@1@PEBUtagWND@@@Z
 *     ?HitTargetAndMonitorFromPoint@@YA_NIUtagPOINT@@W4THRESHOLD_SELECTOR@@PEAPEAUtagMONITOR@@PEAW4THRESHOLD_MARGIN_DIRECTION@@@Z
 *     ?IsArranged@@YA_NPEBUtagWND@@@Z
 *     ?IsGhostWindowClass@@YA_NPEBUtagWND@@@Z
 *     ?IsSupported@WindowArrangement@@YA_NPEBUtagWND@@@Z
 *     ?MoveWithArrangementAllowed@WindowArrangement@@YA_NPEBUtagWND@@@Z
 *     ?PtiCurrent@@YAPEAUtagTHREADINFO@@XZ
 *     ?ResetStateForNewRound@MoveSizeHaptic@@AEAAXXZ
 *     ?Restore@CHECKPOINT@@SAPEAU1@PEAUtagWND@@AEBUtagRECT@@@Z
 *     ?SizeWithSnapAllowed@WindowArrangement@@YA_NPEBUtagWND@@@Z
 *     ?xxxGetMinMaxTrackInfo@@YAXPEAUMOVESIZEDATA@@H@Z
 *     ?xxxMS_FlushWigglies@@YAXXZ
 *     ?zzzInternalSetCursorPos@@YAXHHKW4_SetCursorPosReason@@@Z
 *     ?zzzSetCursor@@YAPEAUtagCURSOR@@PEAU1@@Z
 *     __security_check_cookie
 *     _GetProp
 *     _GetTopLevelWindow
 *     _MonitorFromPoint
 *     GetCaptionHeight
 *     GetMonitorWorkRectForWindow
 *     GetScreenRectForDpi
 *     IntersectRect
 *     MicrosoftTelemetryAssertTriggeredArgsKM
 *     PtInRect
 *     WPP_RECORDER_AND_TRACE_SF_
 *     WPP_RECORDER_AND_TRACE_SF_D
 *     WPP_RECORDER_AND_TRACE_SF_DD
 *     WPP_RECORDER_AND_TRACE_SF_dddddd
 *     WPP_RECORDER_AND_TRACE_SF_qddd
 *     WPP_RECORDER_AND_TRACE_SF_s
 *     WPP_RECORDER_AND_TRACE_SF_ss
 */

void __fastcall xxxInitializeMoveSizeData(struct tagWND *a1, struct MOVESIZEDATA *a2, int a3, int a4)
{
  __int64 v5; // rdx
  WPP_TRACE_CONTROL_BLOCK *v7; // rcx
  char v8; // di
  char v9; // si
  __int64 v10; // rbx
  __int64 UserSessionState; // rax
  struct tagTHREADINFO *v12; // rbx
  __int64 v13; // rcx
  int v14; // ecx
  const RECT *v15; // r14
  char v16; // r13
  __int64 v17; // rax
  char v18; // si
  char v19; // r13
  char v20; // di
  int WindowState; // eax
  const char *StateString; // rbx
  __int64 v23; // rcx
  __int64 v24; // rax
  __int64 v25; // rcx
  __int64 v26; // rax
  __int64 v27; // rax
  __int64 v28; // rax
  __int64 v29; // rdx
  _DWORD **v30; // rcx
  __int64 DispInfo; // rax
  const RECT *v32; // rdi
  __int64 v33; // rdx
  __int64 v34; // rcx
  RECT v35; // xmm0
  unsigned int WindowCompositedDpiContext; // eax
  __int64 v37; // rcx
  __int64 TopLevelWindow; // rax
  __int64 v39; // rcx
  __int64 v40; // r8
  __int64 v41; // rsi
  RECT v42; // xmm0
  __int64 v43; // rbx
  int v44; // eax
  __int64 top; // r8
  __int64 left; // rdx
  WPP_TRACE_CONTROL_BLOCK *v47; // rcx
  BOOL v48; // eax
  int v49; // r8d
  char v50; // di
  char v51; // si
  __int64 v52; // rax
  char v53; // di
  char v54; // si
  __int64 v55; // rax
  WPP_TRACE_CONTROL_BLOCK *v56; // rcx
  char v57; // r14
  __int64 v58; // rax
  __int64 v59; // rax
  __int64 v60; // rcx
  int v61; // eax
  int v62; // eax
  const struct tagWND *v63; // rdx
  char v64; // r14
  __int64 v65; // rax
  __int128 v66; // xmm0
  unsigned int v67; // eax
  const struct tagWND *v68; // rdx
  WindowArrangement *v69; // rcx
  char v70; // r14
  _BYTE *v71; // rcx
  bool v72; // al
  int v73; // ecx
  WindowArrangement *v74; // rcx
  _BYTE *v75; // rcx
  bool v76; // al
  __int64 v77; // rcx
  int v78; // eax
  const struct tagWND *v79; // rdx
  int v80; // eax
  __int64 v81; // rax
  __int64 Prop; // rdi
  int v83; // ecx
  unsigned int v84; // eax
  __int128 v85; // xmm0
  int v86; // r13d
  int v87; // ecx
  unsigned int v88; // eax
  char v89; // di
  char v90; // si
  __int64 v91; // rax
  int v92; // eax
  WPP_TRACE_CONTROL_BLOCK *v93; // rcx
  char v94; // si
  __int64 v95; // rax
  __int64 v96; // rax
  __int64 v97; // rdx
  unsigned int v98; // esi
  unsigned int v99; // edi
  char v100; // r14
  char v101; // si
  const char *v102; // r13
  void *v103; // r9
  const char *v104; // rax
  unsigned int v105; // edx
  char v106; // r14
  char v107; // si
  int v108; // edi
  void *v109; // r9
  const char *v110; // rax
  int v111; // eax
  int v112; // eax
  char v113; // r12
  char v114; // r14
  int v115; // edi
  int v116; // esi
  __int64 v117; // rax
  __int64 v118; // [rsp+20h] [rbp-99h]
  __int64 v119; // [rsp+28h] [rbp-91h]
  __int64 v120; // [rsp+30h] [rbp-89h]
  __int64 v121; // [rsp+38h] [rbp-81h]
  __int64 v122; // [rsp+40h] [rbp-79h]
  __int64 v123; // [rsp+48h] [rbp-71h]
  char v124; // [rsp+70h] [rbp-49h]
  POINT pt; // [rsp+78h] [rbp-41h]
  tagRECT rcDst; // [rsp+88h] [rbp-31h] BYREF
  RECT rcSrc2; // [rsp+A0h] [rbp-19h] BYREF
  RECT v130; // [rsp+B0h] [rbp-9h] BYREF

  v5 = 0LL;
  v130 = 0LL;
  rcDst = 0LL;
  v7 = WPP_GLOBAL_Control;
  if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
    || (WPP_GLOBAL_Control->Flags[0] & 1) == 0
    || (v8 = 1, WPP_GLOBAL_Control->Level < 4u) )
  {
    v8 = 0;
  }
  v9 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
  if ( v8 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
  {
    v10 = *(_QWORD *)a1;
    UserSessionState = W32GetUserSessionState(WPP_GLOBAL_Control);
    HIDWORD(v122) = HIDWORD(v10);
    WPP_RECORDER_AND_TRACE_SF_qddd(
      WPP_GLOBAL_Control->Logger,
      v8,
      v9,
      *(void **)(UserSessionState + 56744),
      4u,
      1u,
      0x51u,
      (GUID *)&WPP_168698bb283a3d8e80316ca427f060da_Traceguids);
  }
  v12 = PtiCurrent((__int64)v7, v5);
  if ( *((_QWORD *)v12 + 59) == *(_QWORD *)(W32GetUserSessionState(v13) + 20064)
    || (unsigned int)CoreWindowProp::CompositeAppHasForeground(a1) )
  {
    v14 = 16;
  }
  else
  {
    v14 = 0;
  }
  v15 = (const RECT *)((char *)a2 + 120);
  *((_DWORD *)a2 + 50) = v14 | *((_DWORD *)a2 + 50) & 0xFFFFFFEF;
  *(_OWORD *)((char *)a2 + 120) = *(_OWORD *)(*((_QWORD *)a1 + 5) + 88LL);
  *(_OWORD *)((char *)a2 + 136) = *(_OWORD *)(*((_QWORD *)a1 + 5) + 88LL);
  if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
    || (WPP_GLOBAL_Control->Flags[0] & 1) == 0
    || (v16 = 1, WPP_GLOBAL_Control->Level < 4u) )
  {
    v16 = 0;
  }
  v124 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
  if ( v16 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
  {
    v17 = W32GetUserSessionState(WPP_GLOBAL_Control);
    WPP_RECORDER_AND_TRACE_SF_dddddd(
      WPP_GLOBAL_Control->Logger,
      v16,
      v124,
      *(void **)(v17 + 56744),
      4u,
      1u,
      0x52u,
      (GUID *)&WPP_168698bb283a3d8e80316ca427f060da_Traceguids);
    v15 = (const RECT *)((char *)a2 + 120);
  }
  if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
    || (WPP_GLOBAL_Control->Flags[0] & 1) == 0
    || WPP_GLOBAL_Control->Level < 5u )
  {
    v19 = 0;
    v18 = 0;
  }
  else
  {
    v18 = 1;
    v19 = 0;
  }
  if ( *(unsigned int **)&WPP_RECORDER_INITIALIZED == &WPP_RECORDER_INITIALIZED
    || (v20 = 1, !WPP_GLOBAL_Control->AutoLogVerboseEnabled) )
  {
    v20 = 0;
  }
  if ( v18 || v20 )
  {
    WindowState = AdvancedWindowPos::GetWindowState(a1);
    StateString = AdvancedWindowPos::GetStateString(WindowState);
    v24 = W32GetUserSessionState(v23);
    WPP_RECORDER_AND_TRACE_SF_s(
      WPP_GLOBAL_Control->Logger,
      v18,
      v20,
      *(void **)(v24 + 56744),
      5u,
      1u,
      0x53u,
      (GUID *)&WPP_168698bb283a3d8e80316ca427f060da_Traceguids,
      StateString);
  }
  *((_DWORD *)a2 + 70) = *(_DWORD *)(*((_QWORD *)a1 + 5) + 288LL);
  v25 = 0LL;
  v26 = *((_QWORD *)a1 + 3);
  if ( v26 )
  {
    v27 = *(_QWORD *)(v26 + 8);
    if ( v27 )
    {
      v25 = *(_QWORD *)(v27 + 24);
    }
  }
  v28 = *((_QWORD *)a1 + 13);
  if ( v28 == v25 )
  {
    LOBYTE(v25) = *(_BYTE *)(*((_QWORD *)a1 + 5) + 24LL);
    if ( (v25 & 8) != 0
      || (v25 & 0x80u) != 0LL
      || (v30 = *(_DWORD ***)(W32GetUserSessionState(v25) + 44480), **v30 > 1u) )
    {
      WindowCompositedDpiContext = GetWindowCompositedDpiContext(a1);
      GetScreenRectForDpi((__m128i *)&rcSrc2, (WindowCompositedDpiContext >> 8) & 0x1FF);
      v32 = (const RECT *)((char *)a2 + 88);
      *(RECT *)((char *)a2 + 88) = rcSrc2;
      v35 = *(RECT *)(**(_QWORD **)(W32GetUserSessionState(v37) + 44480) + 24LL);
    }
    else
    {
      DispInfo = GetDispInfo(v30, v29);
      v32 = (const RECT *)((char *)a2 + 88);
      *(__m128i *)((char *)a2 + 88) = *GetMonitorWorkRectForWindow((__m128i *)&rcSrc2, *(_QWORD *)(DispInfo + 104), a1);
      v35 = *(RECT *)(*(_QWORD *)(*(_QWORD *)(GetDispInfo(v34, v33) + 104) + 40LL) + 44LL);
    }
    v130 = v35;
  }
  else
  {
    *(_OWORD *)((char *)a2 + 88) = *(_OWORD *)(*(_QWORD *)(v28 + 40) + 104LL);
    TransformRectBetweenCoordinateSpaces((__int64)a2 + 88, (__int64)a2 + 88, (__int64)a1, *((_QWORD *)a1 + 13));
    TopLevelWindow = GetTopLevelWindow((__int64)a1);
    if ( TopLevelWindow )
    {
      v39 = *(_QWORD *)(*(_QWORD *)(TopLevelWindow + 40) + 168LL);
      if ( v39 )
      {
        rcSrc2 = 0LL;
        if ( (unsigned int)GreGetRgnBox(v39, (__int64)&rcSrc2) )
        {
          IntersectRect((LPRECT)((char *)a2 + 88), (const RECT *)((char *)a2 + 88), &rcSrc2);
        }
      }
    }
    v32 = (const RECT *)((char *)a2 + 88);
    v130 = *(RECT *)((char *)a2 + 88);
    if ( (unsigned int)IsWindowDesktopComposed((__int64)a1) && (*(_DWORD *)(*((_QWORD *)a1 + 5) + 288LL) & 0xF) != 2 )
    {
      LogicalToPhysicalDPIRect((__int64)&v130, (__int64)&v130, *(unsigned int *)(*((_QWORD *)a1 + 5) + 288LL), 0LL);
    }
  }
  v40 = *((_QWORD *)a1 + 13);
  pt.y = SHIWORD(a4);
  pt.x = (__int16)a4;
  v41 = *(_QWORD *)(*(_QWORD *)(v40 + 40) + 168LL);
  if ( v41 )
  {
    v42 = *v15;
    v43 = (__int64)pt;
    *(POINT *)&rcDst.left = pt;
    rcSrc2 = v42;
    TransformRectBetweenCoordinateSpaces((__int64)&rcSrc2, (__int64)&rcSrc2, v40, (__int64)a1);
    TransformPointBetweenCoordinateSpaces((__int64)&rcDst, (__int64)&rcDst, *((_QWORD *)a1 + 13), (__int64)a1);
    v44 = GreRectInRegion(v41, (__int64)&rcSrc2);
    top = (unsigned int)rcDst.top;
    left = (unsigned int)rcDst.left;
    *((_DWORD *)a2 + 50) = *((_DWORD *)a2 + 50) & 0xFFFFFFBF | (v44 != 0 ? 0 : 0x40);
    v47 = (WPP_TRACE_CONTROL_BLOCK *)(*((_DWORD *)a2 + 50) & 0xFFFEFFFF | ((unsigned int)GrePtInRegion(v41, left, top) != 0
                                                                         ? 0
                                                                         : 0x10000));
  }
  else
  {
    v43 = (__int64)pt;
    *((_DWORD *)a2 + 50) = *((_DWORD *)a2 + 50) & 0xFFFFFFBF | (IntersectRect(&rcDst, v15, v32) ? 0 : 0x40);
    v48 = PtInRect(v32, pt);
    v47 = (WPP_TRACE_CONTROL_BLOCK *)(v49 & 0xFFFEFFFF | (!v48 ? 0x10000 : 0));
  }
  *((_DWORD *)a2 + 50) = (_DWORD)v47;
  if ( ((unsigned __int8)v47 & 0x40) != 0 )
  {
    v47 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      || (WPP_GLOBAL_Control->Flags[0] & 1) == 0
      || (v50 = 1, WPP_GLOBAL_Control->Level < 3u) )
    {
      v50 = 0;
    }
    v51 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
    if ( v50 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
    {
      v52 = W32GetUserSessionState(WPP_GLOBAL_Control);
      WPP_RECORDER_AND_TRACE_SF_(
        WPP_GLOBAL_Control->Logger,
        v50,
        v51,
        *(void **)(v52 + 56744),
        3u,
        1u,
        0x54u,
        (GUID *)&WPP_168698bb283a3d8e80316ca427f060da_Traceguids);
    }
  }
  if ( (*((_DWORD *)a2 + 50) & 0x10000) != 0 )
  {
    v47 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      || (WPP_GLOBAL_Control->Flags[0] & 1) == 0
      || (v53 = 1, WPP_GLOBAL_Control->Level < 3u) )
    {
      v53 = 0;
    }
    v54 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
    if ( v53 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
    {
      v55 = W32GetUserSessionState(WPP_GLOBAL_Control);
      WPP_RECORDER_AND_TRACE_SF_(
        WPP_GLOBAL_Control->Logger,
        v53,
        v54,
        *(void **)(v55 + 56744),
        3u,
        1u,
        0x55u,
        (GUID *)&WPP_168698bb283a3d8e80316ca427f060da_Traceguids);
    }
  }
  if ( (*((_DWORD *)a2 + 50) & 0x8000) != 0 )
  {
    v56 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      && (WPP_GLOBAL_Control->Flags[0] & 1) != 0
      && WPP_GLOBAL_Control->Level >= 5u )
    {
      v19 = 1;
    }
    if ( *(unsigned int **)&WPP_RECORDER_INITIALIZED == &WPP_RECORDER_INITIALIZED
      || (v57 = 1, !WPP_GLOBAL_Control->AutoLogVerboseEnabled) )
    {
      v57 = 0;
    }
    if ( v19 || v57 )
    {
      v58 = W32GetUserSessionState(WPP_GLOBAL_Control);
      WPP_RECORDER_AND_TRACE_SF_dddddd(
        WPP_GLOBAL_Control->Logger,
        v19,
        v57,
        *(void **)(v58 + 56744),
        5u,
        1u,
        0x56u,
        (GUID *)&WPP_168698bb283a3d8e80316ca427f060da_Traceguids);
    }
    v59 = W32GetUserSessionState(v56);
    rcSrc2 = v130;
    CCursorClip::SetClip(*(_QWORD *)(v59 + 37424), (__int64)&rcSrc2);
    v19 = 0;
  }
  if ( (*(_BYTE *)(*((_QWORD *)a1 + 5) + 31LL) & 0x20) != 0 )
  {
    v60 = *(_QWORD *)(W32GetUserSessionState(v47) + 21056);
    v61 = *(_DWORD *)(v60 + 2124);
    *((_DWORD *)a2 + 28) = v61;
    *((_DWORD *)a2 + 26) = v61;
    v62 = *(_DWORD *)(*(_QWORD *)(W32GetUserSessionState(v60) + 21056) + 2128LL);
    *((_DWORD *)a2 + 29) = v62;
    *((_DWORD *)a2 + 27) = v62;
  }
  else
  {
    xxxGetMinMaxTrackInfo(a2);
    if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      && (WPP_GLOBAL_Control->Flags[0] & 1) != 0
      && WPP_GLOBAL_Control->Level >= 5u )
    {
      v19 = 1;
    }
    v63 = (const struct tagWND *)&WPP_RECORDER_INITIALIZED;
    if ( *(unsigned int **)&WPP_RECORDER_INITIALIZED == &WPP_RECORDER_INITIALIZED
      || (v64 = 1, !WPP_GLOBAL_Control->AutoLogVerboseEnabled) )
    {
      v64 = 0;
    }
    if ( v19 || v64 )
    {
      v65 = W32GetUserSessionState(WPP_GLOBAL_Control);
      WPP_RECORDER_AND_TRACE_SF_DD(
        WPP_GLOBAL_Control->Logger,
        v19,
        v64,
        *(void **)(v65 + 56744),
        5u,
        1u,
        0x57u,
        (GUID *)&WPP_168698bb283a3d8e80316ca427f060da_Traceguids);
    }
  }
  v66 = *(_OWORD *)((char *)a2 + 120);
  v67 = *((_DWORD *)a2 + 50) & 0xFFF7FFFC;
  *((_DWORD *)a2 + 62) = 4;
  *((_DWORD *)a2 + 50) = v67 & 0xFF7FFF7F;
  *(_OWORD *)((char *)a2 + 24) = v66;
  *(_OWORD *)((char *)a2 + 40) = v66;
  *(_OWORD *)((char *)a2 + 56) = v66;
  *(_OWORD *)((char *)a2 + 72) = v66;
  v70 = 0;
  if ( !WindowArrangement::SizeWithSnapAllowed(a1, v63)
    || (*((_DWORD *)a2 + 50) & 0x8000) == 0
    || !WindowArrangement::AreDockTargetActiveForSnapMoveSize(v69)
    || (v71 = (_BYTE *)*((_QWORD *)a1 + 5), (v71[30] & 4) == 0)
    || (v71[24] & 0x40) != 0
    || (v71[31] & 0x40) != 0
    || (*(_BYTE *)(*(_QWORD *)(*((_QWORD *)a2 + 2) + 40LL) + 30LL) & 1) == 0
    || (v72 = IsGhostWindowClass(a1), v73 = 256, v72) )
  {
    v73 = 0;
  }
  *((_DWORD *)a2 + 50) = v73 | *((_DWORD *)a2 + 50) & 0xFFFFFEFF;
  if ( !WindowArrangement::MoveWithArrangementAllowed(a1, v68)
    || (*((_DWORD *)a2 + 50) & 0x8000) == 0
    || !WindowArrangement::AreDockTargetActiveForSnapMoveSize(v74)
    || (v75 = (_BYTE *)*((_QWORD *)a1 + 5), (v75[30] & 4) == 0)
    || (v75[24] & 0x40) != 0
    || (v75[31] & 0x40) != 0
    || (*(_BYTE *)(*(_QWORD *)(*((_QWORD *)a2 + 2) + 40LL) + 30LL) & 1) == 0
    || (v76 = IsGhostWindowClass(a1), v77 = 512LL, v76) )
  {
    v77 = 0LL;
  }
  v78 = v77 | *((_DWORD *)a2 + 50) & 0xFFFFFDFF;
  *((_DWORD *)a2 + 50) = v78;
  if ( (v78 & 0x300) != 0x300
    && (IsArranged(a1) || WindowArrangement::IsSupported(a1, v79) && (*(_BYTE *)(*((_QWORD *)a1 + 5) + 31LL) & 1) != 0) )
  {
    v80 = *((_DWORD *)a2 + 50);
    if ( (v80 & 0x200) == 0 )
    {
      v80 |= 0x40200u;
      *((_DWORD *)a2 + 50) = v80;
    }
    if ( (v80 & 0x100) == 0 )
    {
      *((_DWORD *)a2 + 50) = v80 | 0x20100;
    }
  }
  v81 = W32GetUserSessionState(v77);
  Prop = GetProp((__int64)a1, *(unsigned __int16 *)(v81 + 42534), 1u);
  if ( IsArranged(a1) || (v83 = 0, (*(_BYTE *)(*((_QWORD *)a1 + 5) + 31LL) & 1) != 0) )
  {
    v83 = 1024;
  }
  v84 = v83 | *((_DWORD *)a2 + 50) & 0xFFFFFBFF;
  *((_DWORD *)a2 + 50) = v84;
  if ( Prop && (v84 & 0x400) != 0 )
  {
    v85 = *(_OWORD *)(Prop + 20);
  }
  else
  {
    v85 = *(_OWORD *)((char *)a2 + 120);
  }
  *(_OWORD *)((char *)a2 + 152) = v85;
  if ( (v84 & 0x300) != 0 )
  {
    v86 = a3;
    if ( (v84 & 0x400) == 0 || (v87 = 128, a3 != 9) )
    {
      v87 = 0;
    }
    v88 = v87 | v84 & 0xFFFFFF7F;
    *((_DWORD *)a2 + 50) = v88;
    if ( !Prop )
    {
      if ( (v88 & 0x400) != 0 )
      {
        rcDst.left = 0x20000;
        MicrosoftTelemetryAssertTriggeredArgsKM((const size_t *)"IXPTelAssert", 0x20000, 6253);
      }
      if ( !CHECKPOINT::Restore(*((struct tagWND **)a2 + 2), (const struct tagRECT *)((char *)a2 + 120)) )
      {
        if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
          || (WPP_GLOBAL_Control->Flags[0] & 1) == 0
          || (v89 = 1, WPP_GLOBAL_Control->Level < 2u) )
        {
          v89 = 0;
        }
        v90 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
        if ( v89 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
        {
          v91 = W32GetUserSessionState(WPP_GLOBAL_Control);
          WPP_RECORDER_AND_TRACE_SF_(
            WPP_GLOBAL_Control->Logger,
            v89,
            v90,
            *(void **)(v91 + 56744),
            2u,
            1u,
            0x58u,
            (GUID *)&WPP_168698bb283a3d8e80316ca427f060da_Traceguids);
        }
      }
    }
    HitTargetAndMonitorFromPoint(a3, v43, (*((_DWORD *)a2 + 50) >> 11) & 7, (__int64 *)a2 + 30, (_DWORD *)a2 + 62);
    if ( IsArranged(a1) )
    {
      v92 = *((_DWORD *)a2 + 50);
      *((_DWORD *)a2 + 62) = 0;
      if ( (v92 & 0x3800) == 0 && a3 == 9 )
      {
        *((_DWORD *)a2 + 50) = v92 & 0xFFFFC7FF | 0x2000;
      }
    }
  }
  else
  {
    v86 = a3;
    *((_QWORD *)a2 + 30) = MonitorFromPoint(v43, 2u, 0);
  }
  v93 = WPP_GLOBAL_Control;
  if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
    && (WPP_GLOBAL_Control->Flags[0] & 1) != 0
    && WPP_GLOBAL_Control->Level >= 5u )
  {
    v70 = 1;
  }
  v94 = *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED
     && WPP_GLOBAL_Control->AutoLogVerboseEnabled;
  if ( v70 || v94 )
  {
    v95 = W32GetUserSessionState(WPP_GLOBAL_Control);
    WPP_RECORDER_AND_TRACE_SF_D(
      WPP_GLOBAL_Control->Logger,
      v70,
      v94,
      *(void **)(v95 + 56744),
      5u,
      1u,
      0x59u,
      (GUID *)&WPP_168698bb283a3d8e80316ca427f060da_Traceguids);
  }
  *((_DWORD *)a2 + 50) &= ~0x8000000u;
  if ( v86 )
  {
    if ( v86 != 10 )
    {
      goto LABEL_166;
    }
    v86 = 9;
    a3 = 9;
  }
  v96 = W32GetUserSessionState(v93);
  zzzSetCursor(*(struct tagCURSOR **)(v96 + 28032), v97);
  if ( (*(_BYTE *)(*((_QWORD *)a1 + 5) + 31LL) & 0x20) == 0 )
  {
    *((_DWORD *)a2 + 50) |= 1u;
  }
  *((_DWORD *)a2 + 50) |= 2u;
  *((_DWORD *)a2 + 47) = (__int16)a4;
  *((_DWORD *)a2 + 48) = SHIWORD(a4);
  v98 = (*((_DWORD *)a2 + 6) + *((_DWORD *)a2 + 8)) / 2;
  pt.x = v98;
  if ( (*(_BYTE *)(*((_QWORD *)a1 + 5) + 31LL) & 0x20) != 0 || v86 != 9 )
  {
    pt.y = (*((_DWORD *)a2 + 7) + *((_DWORD *)a2 + 9)) / 2;
  }
  else
  {
    pt.y = (int)GetCaptionHeight((__int64)a1) / 2 + *((_DWORD *)a2 + 7) + 3;
  }
  v43 = (__int64)pt;
  zzzInternalSetCursorPos(v98, pt.y, 1, 0);
  xxxMS_FlushWigglies();
  v93 = (WPP_TRACE_CONTROL_BLOCK *)*((unsigned int *)a2 + 50);
  if ( ((unsigned __int16)v93 & 0x100) == 0 )
  {
    *((_DWORD *)a2 + 62) = 4;
  }
  LODWORD(v93) = (unsigned int)v93 & 0xFFFFFF7F;
  *((_DWORD *)a2 + 50) = (_DWORD)v93;
LABEL_166:
  v99 = ((*(_DWORD *)(W32GetUserSessionState(v93) + 54352) & 0x100000) != 0 ? 0x20 : 0) | *((_DWORD *)a2 + 50) & 0xFFFFFFDF;
  *((_DWORD *)a2 + 50) = v99;
  v100 = WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      && (WPP_GLOBAL_Control->Flags[0] & 1) != 0
      && WPP_GLOBAL_Control->Level >= 5u;
  if ( *(unsigned int **)&WPP_RECORDER_INITIALIZED == &WPP_RECORDER_INITIALIZED
    || (v101 = 1, !WPP_GLOBAL_Control->AutoLogVerboseEnabled) )
  {
    v101 = 0;
  }
  v102 = "yes";
  if ( v100 || v101 )
  {
    v103 = *(void **)(W32GetUserSessionState(WPP_GLOBAL_Control) + 56744);
    v104 = "yes";
    if ( (v99 & 0x20) == 0 )
    {
      v104 = "no";
    }
    WPP_RECORDER_AND_TRACE_SF_s(
      WPP_GLOBAL_Control->Logger,
      v100,
      v101,
      v103,
      5u,
      1u,
      0x5Au,
      (GUID *)&WPP_168698bb283a3d8e80316ca427f060da_Traceguids,
      v104);
  }
  *((_QWORD *)a2 + 28) = *((_QWORD *)a2 + 30);
  *((_DWORD *)a2 + 58) = *((_DWORD *)a2 + 62);
  *((_QWORD *)a2 + 27) = ValidateHmonitorNoRip(*(_QWORD *)(*((_QWORD *)a1 + 5) + 256LL));
  v105 = (IsArranged(a1) << 29) | *((_DWORD *)a2 + 50) & 0xDFFFFFFF;
  *((_DWORD *)a2 + 50) = (v105 ^ (v105 ^ (v105 >> 1)) & 0x10000000) & 0xFFDFBFFF;
  if ( (v105 & 2) != 0 )
  {
    *((_DWORD *)a2 + 50) = (v105 ^ (v105 ^ (v105 >> 1)) & 0x10000000) & 0xFFDFBCFF;
    if ( IsArranged(a1) )
    {
      *((_DWORD *)a2 + 50) |= 0x60300u;
    }
  }
  if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
    || (WPP_GLOBAL_Control->Flags[0] & 1) == 0
    || (v106 = 1, WPP_GLOBAL_Control->Level < 5u) )
  {
    v106 = 0;
  }
  if ( *(unsigned int **)&WPP_RECORDER_INITIALIZED == &WPP_RECORDER_INITIALIZED
    || (v107 = 1, !WPP_GLOBAL_Control->AutoLogVerboseEnabled) )
  {
    v107 = 0;
  }
  if ( v106 || v107 )
  {
    v108 = *((_DWORD *)a2 + 50);
    v109 = *(void **)(W32GetUserSessionState(WPP_GLOBAL_Control) + 56744);
    v110 = "yes";
    if ( (v108 & 0x200) == 0 )
    {
      v110 = "no";
    }
    if ( (v108 & 0x100) == 0 )
    {
      v102 = "no";
    }
    WPP_RECORDER_AND_TRACE_SF_ss(WPP_GLOBAL_Control->Logger, v106, v107, v109, v118, v119, v120, v121, v102, v110);
  }
  *((_DWORD *)a2 + 45) = dword_14037D698[a3];
  *((_DWORD *)a2 + 46) = dword_14037D5F8[a3];
  v111 = dword_14037D638[a3];
  if ( v111 != -1 )
  {
    *((_DWORD *)a2 + 42) = *((_DWORD *)a2 + (__int16)v111 + 30) - pt.x;
  }
  v112 = dword_14037D668[a3];
  if ( v112 != -1 )
  {
    *((_DWORD *)a2 + 43) = *((_DWORD *)a2 + (__int16)v112 + 30) - pt.y;
  }
  if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
    || (WPP_GLOBAL_Control->Flags[0] & 1) == 0
    || (v113 = 1, WPP_GLOBAL_Control->Level < 5u) )
  {
    v113 = 0;
  }
  if ( *(unsigned int **)&WPP_RECORDER_INITIALIZED == &WPP_RECORDER_INITIALIZED
    || (v114 = 1, !WPP_GLOBAL_Control->AutoLogVerboseEnabled) )
  {
    v114 = 0;
  }
  if ( v113 || v114 )
  {
    v115 = *((_DWORD *)a2 + 43);
    v116 = *((_DWORD *)a2 + 42);
    v117 = W32GetUserSessionState(WPP_GLOBAL_Control);
    LODWORD(v123) = v115;
    LODWORD(v122) = v116;
    WPP_RECORDER_AND_TRACE_SF_DD(
      WPP_GLOBAL_Control->Logger,
      v113,
      v114,
      *(void **)(v117 + 56744),
      5u,
      1u,
      0x5Cu,
      (GUID *)&WPP_168698bb283a3d8e80316ca427f060da_Traceguids,
      v122,
      v123);
  }
  *(_QWORD *)((char *)a2 + 252) = v43;
  *((_DWORD *)a2 + 44) = a3;
  *(_OWORD *)((char *)a2 + 356) = 0LL;
  *((_QWORD *)a2 + 47) = 0LL;
  *((_WORD *)a2 + 186) = 0;
  *((_DWORD *)a2 + 88) = 0;
  *((_BYTE *)a2 + 392) = 0;
  *((_DWORD *)a2 + 100) = 0;
  *((_QWORD *)a2 + 51) = 0LL;
  *((_DWORD *)a2 + 74) |= 0xFu;
  *((_QWORD *)a2 + 36) = a2;
  MoveSizeReadAndClearMouseMoveBoundHitFlags();
  MoveSizeHaptic::ResetStateForNewRound((struct MOVESIZEDATA *)((char *)a2 + 288));
}
