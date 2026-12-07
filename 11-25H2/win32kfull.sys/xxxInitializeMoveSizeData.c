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
  char v6; // di
  char v7; // si
  __int64 v8; // rbx
  __int64 UserSessionState; // rax
  struct tagTHREADINFO *v10; // rbx
  __int64 v11; // rdx
  __int64 v12; // rcx
  __int64 v13; // rdx
  int HasForeground; // eax
  __int64 v15; // rdx
  int v16; // ecx
  const RECT *v17; // r14
  char v18; // r13
  __int64 v19; // rax
  char v20; // si
  char v21; // r13
  char v22; // di
  int WindowState; // eax
  const char *StateString; // rbx
  __int64 v25; // rdx
  __int64 v26; // rcx
  __int64 v27; // rax
  __int64 v28; // rcx
  __int64 v29; // rax
  __int64 v30; // rax
  __int64 v31; // rax
  __int64 v32; // rdx
  _DWORD **v33; // rcx
  __int64 DispInfo; // rax
  const RECT *v35; // rdi
  __int64 v36; // rdx
  __int64 v37; // rcx
  RECT v38; // xmm0
  unsigned int WindowCompositedDpiContext; // eax
  __int64 v40; // rdx
  __int64 v41; // rcx
  __int64 TopLevelWindow; // rax
  __int64 v43; // rcx
  __int64 v44; // r8
  __int64 v45; // rsi
  RECT v46; // xmm0
  __int64 v47; // rbx
  int v48; // eax
  __int64 top; // r8
  __int64 left; // rdx
  unsigned int *v51; // rdx
  WPP_TRACE_CONTROL_BLOCK *v52; // rcx
  BOOL v53; // eax
  int v54; // r8d
  char v55; // di
  char v56; // si
  __int64 v57; // rax
  char v58; // di
  char v59; // si
  __int64 v60; // rax
  WPP_TRACE_CONTROL_BLOCK *v61; // rcx
  char v62; // r14
  __int64 v63; // rax
  __int64 v64; // rax
  __int64 v65; // rcx
  int v66; // eax
  __int64 v67; // rdx
  int v68; // eax
  const struct tagWND *v69; // rdx
  char v70; // r14
  __int64 v71; // rax
  __int128 v72; // xmm0
  unsigned int v73; // eax
  const struct tagWND *v74; // rdx
  WindowArrangement *v75; // rcx
  char v76; // r14
  _BYTE *v77; // rcx
  bool v78; // al
  int v79; // ecx
  const struct tagWND *v80; // rdx
  WindowArrangement *v81; // rcx
  _BYTE *v82; // rcx
  bool v83; // al
  __int64 v84; // rcx
  int v85; // eax
  int v86; // eax
  __int64 v87; // rax
  __int64 Prop; // rdi
  int v89; // ecx
  unsigned int v90; // eax
  __int128 v91; // xmm0
  int v92; // r13d
  __int64 v93; // rdx
  int v94; // ecx
  unsigned int v95; // eax
  __int64 v96; // rdx
  char v97; // di
  char v98; // si
  __int64 v99; // rax
  int v100; // eax
  WPP_TRACE_CONTROL_BLOCK *v101; // rcx
  char v102; // si
  __int64 v103; // rax
  __int64 v104; // rax
  __int64 v105; // rdx
  unsigned int v106; // esi
  __int64 v107; // rdx
  __int64 v108; // rcx
  unsigned int v109; // edi
  char v110; // r14
  char v111; // si
  const char *v112; // r13
  void *v113; // r9
  const char *v114; // rax
  bool v115; // al
  __int64 v116; // rdx
  int v117; // eax
  char v118; // r14
  char v119; // si
  int v120; // edi
  void *v121; // r9
  const char *v122; // rax
  int v123; // eax
  int v124; // eax
  char v125; // r12
  char v126; // r14
  int v127; // edi
  int v128; // esi
  __int64 v129; // rax
  __int64 v130; // [rsp+20h] [rbp-99h]
  __int64 v131; // [rsp+28h] [rbp-91h]
  __int64 v132; // [rsp+30h] [rbp-89h]
  __int64 v133; // [rsp+38h] [rbp-81h]
  __int64 v134; // [rsp+40h] [rbp-79h]
  __int64 v135; // [rsp+48h] [rbp-71h]
  char v136; // [rsp+70h] [rbp-49h]
  POINT pt; // [rsp+78h] [rbp-41h]
  tagRECT rcDst; // [rsp+88h] [rbp-31h] BYREF
  RECT rcSrc2; // [rsp+A0h] [rbp-19h] BYREF
  RECT v142; // [rsp+B0h] [rbp-9h] BYREF

  v142 = 0LL;
  rcDst = 0LL;
  if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
    || (WPP_GLOBAL_Control->Flags[0] & 1) == 0
    || (v6 = 1, WPP_GLOBAL_Control->Level < 4u) )
  {
    v6 = 0;
  }
  v7 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
  if ( v6 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
  {
    v8 = *(_QWORD *)a1;
    UserSessionState = W32GetUserSessionState(WPP_GLOBAL_Control, 0LL);
    HIDWORD(v134) = HIDWORD(v8);
    WPP_RECORDER_AND_TRACE_SF_qddd(
      WPP_GLOBAL_Control->Logger,
      v6,
      v7,
      *(void **)(UserSessionState + 56744),
      4u,
      1u,
      0x51u,
      (GUID *)&WPP_8be62ee07c0838faec919c8388054f26_Traceguids);
  }
  v10 = PtiCurrent();
  if ( *((_QWORD *)v10 + 59) == *(_QWORD *)(W32GetUserSessionState(v12, v11) + 20064) )
  {
    v15 = 0LL;
    goto LABEL_12;
  }
  HasForeground = CoreWindowProp::CompositeAppHasForeground(a1, v13);
  v15 = 0LL;
  if ( HasForeground )
  {
LABEL_12:
    v16 = 16;
    goto LABEL_13;
  }
  v16 = 0;
LABEL_13:
  v17 = (const RECT *)((char *)a2 + 120);
  *((_DWORD *)a2 + 50) = v16 | *((_DWORD *)a2 + 50) & 0xFFFFFFEF;
  *(_OWORD *)((char *)a2 + 120) = *(_OWORD *)(*((_QWORD *)a1 + 5) + 88LL);
  *(_OWORD *)((char *)a2 + 136) = *(_OWORD *)(*((_QWORD *)a1 + 5) + 88LL);
  if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
    || (WPP_GLOBAL_Control->Flags[0] & 1) == 0
    || (v18 = 1, WPP_GLOBAL_Control->Level < 4u) )
  {
    v18 = 0;
  }
  v136 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
  if ( v18 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
  {
    v19 = W32GetUserSessionState(WPP_GLOBAL_Control, 0LL);
    WPP_RECORDER_AND_TRACE_SF_dddddd(
      WPP_GLOBAL_Control->Logger,
      v18,
      v136,
      *(void **)(v19 + 56744),
      4u,
      1u,
      0x52u,
      (GUID *)&WPP_8be62ee07c0838faec919c8388054f26_Traceguids);
    v17 = (const RECT *)((char *)a2 + 120);
  }
  if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
    || (WPP_GLOBAL_Control->Flags[0] & 1) == 0
    || WPP_GLOBAL_Control->Level < 5u )
  {
    v21 = 0;
    v20 = 0;
  }
  else
  {
    v20 = 1;
    v21 = 0;
  }
  if ( *(unsigned int **)&WPP_RECORDER_INITIALIZED == &WPP_RECORDER_INITIALIZED
    || (v22 = 1, !WPP_GLOBAL_Control->AutoLogVerboseEnabled) )
  {
    v22 = 0;
  }
  if ( v20 || v22 )
  {
    WindowState = AdvancedWindowPos::GetWindowState(a1);
    StateString = AdvancedWindowPos::GetStateString(WindowState);
    v27 = W32GetUserSessionState(v26, v25);
    WPP_RECORDER_AND_TRACE_SF_s(
      WPP_GLOBAL_Control->Logger,
      v20,
      v22,
      *(void **)(v27 + 56744),
      5u,
      1u,
      0x53u,
      (GUID *)&WPP_8be62ee07c0838faec919c8388054f26_Traceguids,
      StateString);
  }
  *((_DWORD *)a2 + 70) = *(_DWORD *)(*((_QWORD *)a1 + 5) + 288LL);
  v28 = 0LL;
  v29 = *((_QWORD *)a1 + 3);
  if ( v29 )
  {
    v30 = *(_QWORD *)(v29 + 8);
    if ( v30 )
    {
      v28 = *(_QWORD *)(v30 + 24);
    }
  }
  v31 = *((_QWORD *)a1 + 13);
  if ( v31 == v28 )
  {
    LOBYTE(v28) = *(_BYTE *)(*((_QWORD *)a1 + 5) + 24LL);
    if ( (v28 & 8) != 0
      || (v28 & 0x80u) != 0LL
      || (v33 = *(_DWORD ***)(W32GetUserSessionState(v28, v15) + 44480), **v33 > 1u) )
    {
      WindowCompositedDpiContext = GetWindowCompositedDpiContext(a1);
      GetScreenRectForDpi((__m128i *)&rcSrc2, (WindowCompositedDpiContext >> 8) & 0x1FF);
      v35 = (const RECT *)((char *)a2 + 88);
      *(RECT *)((char *)a2 + 88) = rcSrc2;
      v38 = *(RECT *)(**(_QWORD **)(W32GetUserSessionState(v41, v40) + 44480) + 24LL);
    }
    else
    {
      DispInfo = GetDispInfo(v33, v32);
      v35 = (const RECT *)((char *)a2 + 88);
      *(__m128i *)((char *)a2 + 88) = *GetMonitorWorkRectForWindow((__m128i *)&rcSrc2, *(_QWORD *)(DispInfo + 104), a1);
      v38 = *(RECT *)(*(_QWORD *)(*(_QWORD *)(GetDispInfo(v37, v36) + 104) + 40LL) + 44LL);
    }
    v142 = v38;
  }
  else
  {
    *(_OWORD *)((char *)a2 + 88) = *(_OWORD *)(*(_QWORD *)(v31 + 40) + 104LL);
    TransformRectBetweenCoordinateSpaces((__int64)a2 + 88, (__int64)a2 + 88, (__int64)a1, *((_QWORD *)a1 + 13));
    TopLevelWindow = GetTopLevelWindow((__int64)a1);
    if ( TopLevelWindow )
    {
      v43 = *(_QWORD *)(*(_QWORD *)(TopLevelWindow + 40) + 168LL);
      if ( v43 )
      {
        rcSrc2 = 0LL;
        if ( (unsigned int)GreGetRgnBox(v43, (__int64)&rcSrc2) )
        {
          IntersectRect((LPRECT)((char *)a2 + 88), (const RECT *)((char *)a2 + 88), &rcSrc2);
        }
      }
    }
    v35 = (const RECT *)((char *)a2 + 88);
    v142 = *(RECT *)((char *)a2 + 88);
    if ( (unsigned int)IsWindowDesktopComposed((__int64)a1) && (*(_DWORD *)(*((_QWORD *)a1 + 5) + 288LL) & 0xF) != 2 )
    {
      LogicalToPhysicalDPIRect((__int64)&v142, (__int64)&v142, *(unsigned int *)(*((_QWORD *)a1 + 5) + 288LL), 0LL);
    }
  }
  v44 = *((_QWORD *)a1 + 13);
  pt.y = SHIWORD(a4);
  pt.x = (__int16)a4;
  v45 = *(_QWORD *)(*(_QWORD *)(v44 + 40) + 168LL);
  if ( v45 )
  {
    v46 = *v17;
    v47 = (__int64)pt;
    *(POINT *)&rcDst.left = pt;
    rcSrc2 = v46;
    TransformRectBetweenCoordinateSpaces((__int64)&rcSrc2, (__int64)&rcSrc2, v44, (__int64)a1);
    TransformPointBetweenCoordinateSpaces((__int64)&rcDst, (__int64)&rcDst, *((_QWORD *)a1 + 13), (__int64)a1);
    v48 = GreRectInRegion(v45, (__int64)&rcSrc2);
    top = (unsigned int)rcDst.top;
    left = (unsigned int)rcDst.left;
    *((_DWORD *)a2 + 50) = *((_DWORD *)a2 + 50) & 0xFFFFFFBF | (v48 != 0 ? 0 : 0x40);
    v52 = (WPP_TRACE_CONTROL_BLOCK *)(*((_DWORD *)a2 + 50) & 0xFFFEFFFF | ((unsigned int)GrePtInRegion(v45, left, top) != 0
                                                                         ? 0
                                                                         : 0x10000));
  }
  else
  {
    v47 = (__int64)pt;
    *((_DWORD *)a2 + 50) = *((_DWORD *)a2 + 50) & 0xFFFFFFBF | (IntersectRect(&rcDst, v17, v35) ? 0 : 0x40);
    v53 = PtInRect(v35, pt);
    v52 = (WPP_TRACE_CONTROL_BLOCK *)(v54 & 0xFFFEFFFF | (!v53 ? 0x10000 : 0));
  }
  *((_DWORD *)a2 + 50) = (_DWORD)v52;
  if ( ((unsigned __int8)v52 & 0x40) != 0 )
  {
    v52 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      || (WPP_GLOBAL_Control->Flags[0] & 1) == 0
      || (v55 = 1, WPP_GLOBAL_Control->Level < 3u) )
    {
      v55 = 0;
    }
    v51 = &WPP_RECORDER_INITIALIZED;
    v56 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
    if ( v55 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
    {
      v57 = W32GetUserSessionState(WPP_GLOBAL_Control, &WPP_RECORDER_INITIALIZED);
      WPP_RECORDER_AND_TRACE_SF_(
        WPP_GLOBAL_Control->Logger,
        v55,
        v56,
        *(void **)(v57 + 56744),
        3u,
        1u,
        0x54u,
        (GUID *)&WPP_8be62ee07c0838faec919c8388054f26_Traceguids);
    }
  }
  if ( (*((_DWORD *)a2 + 50) & 0x10000) != 0 )
  {
    v52 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      || (WPP_GLOBAL_Control->Flags[0] & 1) == 0
      || (v58 = 1, WPP_GLOBAL_Control->Level < 3u) )
    {
      v58 = 0;
    }
    v59 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
    if ( v58 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
    {
      v60 = W32GetUserSessionState(WPP_GLOBAL_Control, v51);
      WPP_RECORDER_AND_TRACE_SF_(
        WPP_GLOBAL_Control->Logger,
        v58,
        v59,
        *(void **)(v60 + 56744),
        3u,
        1u,
        0x55u,
        (GUID *)&WPP_8be62ee07c0838faec919c8388054f26_Traceguids);
    }
  }
  if ( (*((_DWORD *)a2 + 50) & 0x8000) != 0 )
  {
    v61 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      && (WPP_GLOBAL_Control->Flags[0] & 1) != 0
      && WPP_GLOBAL_Control->Level >= 5u )
    {
      v21 = 1;
    }
    if ( *(unsigned int **)&WPP_RECORDER_INITIALIZED == &WPP_RECORDER_INITIALIZED
      || (v62 = 1, !WPP_GLOBAL_Control->AutoLogVerboseEnabled) )
    {
      v62 = 0;
    }
    if ( v21 || v62 )
    {
      v63 = W32GetUserSessionState(WPP_GLOBAL_Control, v51);
      WPP_RECORDER_AND_TRACE_SF_dddddd(
        WPP_GLOBAL_Control->Logger,
        v21,
        v62,
        *(void **)(v63 + 56744),
        5u,
        1u,
        0x56u,
        (GUID *)&WPP_8be62ee07c0838faec919c8388054f26_Traceguids);
    }
    v64 = W32GetUserSessionState(v61, v51);
    rcSrc2 = v142;
    CCursorClip::SetClip(*(_QWORD *)(v64 + 37424), (__int64)&rcSrc2);
    v21 = 0;
  }
  if ( (*(_BYTE *)(*((_QWORD *)a1 + 5) + 31LL) & 0x20) != 0 )
  {
    v65 = *(_QWORD *)(W32GetUserSessionState(v52, v51) + 21056);
    v66 = *(_DWORD *)(v65 + 2124);
    *((_DWORD *)a2 + 28) = v66;
    *((_DWORD *)a2 + 26) = v66;
    v68 = *(_DWORD *)(*(_QWORD *)(W32GetUserSessionState(v65, v67) + 21056) + 2128LL);
    *((_DWORD *)a2 + 29) = v68;
    *((_DWORD *)a2 + 27) = v68;
  }
  else
  {
    xxxGetMinMaxTrackInfo(a2);
    if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      && (WPP_GLOBAL_Control->Flags[0] & 1) != 0
      && WPP_GLOBAL_Control->Level >= 5u )
    {
      v21 = 1;
    }
    v69 = (const struct tagWND *)&WPP_RECORDER_INITIALIZED;
    if ( *(unsigned int **)&WPP_RECORDER_INITIALIZED == &WPP_RECORDER_INITIALIZED
      || (v70 = 1, !WPP_GLOBAL_Control->AutoLogVerboseEnabled) )
    {
      v70 = 0;
    }
    if ( v21 || v70 )
    {
      v71 = W32GetUserSessionState(WPP_GLOBAL_Control, &WPP_RECORDER_INITIALIZED);
      WPP_RECORDER_AND_TRACE_SF_DD(
        WPP_GLOBAL_Control->Logger,
        v21,
        v70,
        *(void **)(v71 + 56744),
        5u,
        1u,
        0x57u,
        (GUID *)&WPP_8be62ee07c0838faec919c8388054f26_Traceguids);
    }
  }
  v72 = *(_OWORD *)((char *)a2 + 120);
  v73 = *((_DWORD *)a2 + 50) & 0xFFF7FFFC;
  *((_DWORD *)a2 + 62) = 4;
  *((_DWORD *)a2 + 50) = v73 & 0xFF7FFF7F;
  *(_OWORD *)((char *)a2 + 24) = v72;
  *(_OWORD *)((char *)a2 + 40) = v72;
  *(_OWORD *)((char *)a2 + 56) = v72;
  *(_OWORD *)((char *)a2 + 72) = v72;
  v76 = 0;
  if ( !WindowArrangement::SizeWithSnapAllowed(a1, v69)
    || (*((_DWORD *)a2 + 50) & 0x8000) == 0
    || !WindowArrangement::AreDockTargetActiveForSnapMoveSize(v75, (__int64)v74)
    || (v77 = (_BYTE *)*((_QWORD *)a1 + 5), (v77[30] & 4) == 0)
    || (v77[24] & 0x40) != 0
    || (v77[31] & 0x40) != 0
    || (*(_BYTE *)(*(_QWORD *)(*((_QWORD *)a2 + 2) + 40LL) + 30LL) & 1) == 0
    || (v78 = IsGhostWindowClass(a1, (__int64)v74), v79 = 256, v78) )
  {
    v79 = 0;
  }
  *((_DWORD *)a2 + 50) = v79 | *((_DWORD *)a2 + 50) & 0xFFFFFEFF;
  if ( !WindowArrangement::MoveWithArrangementAllowed(a1, v74)
    || (*((_DWORD *)a2 + 50) & 0x8000) == 0
    || !WindowArrangement::AreDockTargetActiveForSnapMoveSize(v81, (__int64)v80)
    || (v82 = (_BYTE *)*((_QWORD *)a1 + 5), (v82[30] & 4) == 0)
    || (v82[24] & 0x40) != 0
    || (v82[31] & 0x40) != 0
    || (*(_BYTE *)(*(_QWORD *)(*((_QWORD *)a2 + 2) + 40LL) + 30LL) & 1) == 0
    || (v83 = IsGhostWindowClass(a1, (__int64)v80), v84 = 512LL, v83) )
  {
    v84 = 0LL;
  }
  v85 = v84 | *((_DWORD *)a2 + 50) & 0xFFFFFDFF;
  *((_DWORD *)a2 + 50) = v85;
  if ( (v85 & 0x300) != 0x300
    && (IsArranged(a1) || WindowArrangement::IsSupported(a1, v80) && (*(_BYTE *)(*((_QWORD *)a1 + 5) + 31LL) & 1) != 0) )
  {
    v86 = *((_DWORD *)a2 + 50);
    if ( (v86 & 0x200) == 0 )
    {
      v86 |= 0x40200u;
      *((_DWORD *)a2 + 50) = v86;
    }
    if ( (v86 & 0x100) == 0 )
    {
      *((_DWORD *)a2 + 50) = v86 | 0x20100;
    }
  }
  v87 = W32GetUserSessionState(v84, v80);
  Prop = GetProp((__int64)a1, *(unsigned __int16 *)(v87 + 42534), 1u);
  if ( IsArranged(a1) || (v89 = 0, (*(_BYTE *)(*((_QWORD *)a1 + 5) + 31LL) & 1) != 0) )
  {
    v89 = 1024;
  }
  v90 = v89 | *((_DWORD *)a2 + 50) & 0xFFFFFBFF;
  *((_DWORD *)a2 + 50) = v90;
  if ( Prop && (v90 & 0x400) != 0 )
  {
    v91 = *(_OWORD *)(Prop + 20);
  }
  else
  {
    v91 = *(_OWORD *)((char *)a2 + 120);
  }
  *(_OWORD *)((char *)a2 + 152) = v91;
  if ( (v90 & 0x300) != 0 )
  {
    v92 = a3;
    if ( (v90 & 0x400) == 0 || (v94 = 128, a3 != 9) )
    {
      v94 = 0;
    }
    v95 = v94 | v90 & 0xFFFFFF7F;
    *((_DWORD *)a2 + 50) = v95;
    if ( !Prop )
    {
      if ( (v95 & 0x400) != 0 )
      {
        rcDst.left = 0x20000;
        MicrosoftTelemetryAssertTriggeredArgsKM((const size_t *)"IXPTelAssert", 0x20000, 6265);
      }
      if ( !CHECKPOINT::Restore(*((struct tagWND **)a2 + 2), (const struct tagRECT *)((char *)a2 + 120)) )
      {
        if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
          || (WPP_GLOBAL_Control->Flags[0] & 1) == 0
          || (v97 = 1, WPP_GLOBAL_Control->Level < 2u) )
        {
          v97 = 0;
        }
        v98 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
        if ( v97 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
        {
          v99 = W32GetUserSessionState(WPP_GLOBAL_Control, v96);
          WPP_RECORDER_AND_TRACE_SF_(
            WPP_GLOBAL_Control->Logger,
            v97,
            v98,
            *(void **)(v99 + 56744),
            2u,
            1u,
            0x58u,
            (GUID *)&WPP_8be62ee07c0838faec919c8388054f26_Traceguids);
        }
      }
    }
    HitTargetAndMonitorFromPoint(a3, v47, (*((_DWORD *)a2 + 50) >> 11) & 7, (__int64 *)a2 + 30, (_DWORD *)a2 + 62);
    if ( IsArranged(a1) )
    {
      v100 = *((_DWORD *)a2 + 50);
      *((_DWORD *)a2 + 62) = 0;
      if ( (v100 & 0x3800) == 0 && a3 == 9 )
      {
        *((_DWORD *)a2 + 50) = v100 & 0xFFFFC7FF | 0x2000;
      }
    }
  }
  else
  {
    v92 = a3;
    *((_QWORD *)a2 + 30) = MonitorFromPoint(v47, 2u, 0);
  }
  v101 = WPP_GLOBAL_Control;
  if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
    && (WPP_GLOBAL_Control->Flags[0] & 1) != 0
    && WPP_GLOBAL_Control->Level >= 5u )
  {
    v76 = 1;
  }
  v102 = *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED
      && WPP_GLOBAL_Control->AutoLogVerboseEnabled;
  if ( v76 || v102 )
  {
    v103 = W32GetUserSessionState(WPP_GLOBAL_Control, v93);
    WPP_RECORDER_AND_TRACE_SF_D(
      WPP_GLOBAL_Control->Logger,
      v76,
      v102,
      *(void **)(v103 + 56744),
      5u,
      1u,
      0x59u,
      (GUID *)&WPP_8be62ee07c0838faec919c8388054f26_Traceguids);
  }
  *((_DWORD *)a2 + 50) &= ~0x8000000u;
  if ( v92 )
  {
    if ( v92 != 10 )
    {
      goto LABEL_167;
    }
    v92 = 9;
    a3 = 9;
  }
  v104 = W32GetUserSessionState(v101, v93);
  zzzSetCursor(*(struct tagCURSOR **)(v104 + 28032), v105);
  if ( (*(_BYTE *)(*((_QWORD *)a1 + 5) + 31LL) & 0x20) == 0 )
  {
    *((_DWORD *)a2 + 50) |= 1u;
  }
  *((_DWORD *)a2 + 50) |= 2u;
  *((_DWORD *)a2 + 47) = (__int16)a4;
  *((_DWORD *)a2 + 48) = SHIWORD(a4);
  v106 = (*((_DWORD *)a2 + 6) + *((_DWORD *)a2 + 8)) / 2;
  pt.x = v106;
  if ( (*(_BYTE *)(*((_QWORD *)a1 + 5) + 31LL) & 0x20) != 0 || v92 != 9 )
  {
    pt.y = (*((_DWORD *)a2 + 7) + *((_DWORD *)a2 + 9)) / 2;
  }
  else
  {
    pt.y = (int)GetCaptionHeight((__int64)a1) / 2 + *((_DWORD *)a2 + 7) + 3;
  }
  v47 = (__int64)pt;
  zzzInternalSetCursorPos(v106, HIDWORD(*(unsigned __int64 *)&pt), 1, 0);
  xxxMS_FlushWigglies(v108, v107);
  v101 = (WPP_TRACE_CONTROL_BLOCK *)*((unsigned int *)a2 + 50);
  if ( ((unsigned __int16)v101 & 0x100) == 0 )
  {
    *((_DWORD *)a2 + 62) = 4;
  }
  LODWORD(v101) = (unsigned int)v101 & 0xFFFFFF7F;
  *((_DWORD *)a2 + 50) = (_DWORD)v101;
LABEL_167:
  v109 = ((*(_DWORD *)(W32GetUserSessionState(v101, v93) + 54352) & 0x100000) != 0 ? 0x20 : 0) | *((_DWORD *)a2 + 50) & 0xFFFFFFDF;
  *((_DWORD *)a2 + 50) = v109;
  v110 = WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      && (WPP_GLOBAL_Control->Flags[0] & 1) != 0
      && WPP_GLOBAL_Control->Level >= 5u;
  if ( *(unsigned int **)&WPP_RECORDER_INITIALIZED == &WPP_RECORDER_INITIALIZED
    || (v111 = 1, !WPP_GLOBAL_Control->AutoLogVerboseEnabled) )
  {
    v111 = 0;
  }
  v112 = "yes";
  if ( v110 || v111 )
  {
    v113 = *(void **)(W32GetUserSessionState(WPP_GLOBAL_Control, &WPP_RECORDER_INITIALIZED) + 56744);
    v114 = "yes";
    if ( (v109 & 0x20) == 0 )
    {
      v114 = "no";
    }
    WPP_RECORDER_AND_TRACE_SF_s(
      WPP_GLOBAL_Control->Logger,
      v110,
      v111,
      v113,
      5u,
      1u,
      0x5Au,
      (GUID *)&WPP_8be62ee07c0838faec919c8388054f26_Traceguids,
      v114);
  }
  *((_QWORD *)a2 + 28) = *((_QWORD *)a2 + 30);
  *((_DWORD *)a2 + 58) = *((_DWORD *)a2 + 62);
  *((_QWORD *)a2 + 27) = ValidateHmonitorNoRip(*(_QWORD *)(*((_QWORD *)a1 + 5) + 256LL));
  v115 = IsArranged(a1);
  v116 = (v115 << 29) | *((_DWORD *)a2 + 50) & 0xDFFFFFFF;
  v117 = (v116 ^ (v116 ^ (((v115 << 29) | *((_DWORD *)a2 + 50) & 0xDFFFFFFF) >> 1)) & 0x10000000) & 0xFFDFBFFF;
  *((_DWORD *)a2 + 50) = v117;
  if ( (v117 & 2) != 0 )
  {
    *((_DWORD *)a2 + 50) = v117 & 0xFFFFFCFF;
    if ( IsArranged(a1) )
    {
      *((_DWORD *)a2 + 50) |= 0x60300u;
    }
  }
  if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
    || (WPP_GLOBAL_Control->Flags[0] & 1) == 0
    || (v118 = 1, WPP_GLOBAL_Control->Level < 5u) )
  {
    v118 = 0;
  }
  if ( *(unsigned int **)&WPP_RECORDER_INITIALIZED == &WPP_RECORDER_INITIALIZED
    || (v119 = 1, !WPP_GLOBAL_Control->AutoLogVerboseEnabled) )
  {
    v119 = 0;
  }
  if ( v118 || v119 )
  {
    v120 = *((_DWORD *)a2 + 50);
    v121 = *(void **)(W32GetUserSessionState(WPP_GLOBAL_Control, v116) + 56744);
    v122 = "yes";
    if ( (v120 & 0x200) == 0 )
    {
      v122 = "no";
    }
    if ( (v120 & 0x100) == 0 )
    {
      v112 = "no";
    }
    WPP_RECORDER_AND_TRACE_SF_ss(WPP_GLOBAL_Control->Logger, v118, v119, v121, v130, v131, v132, v133, v112, v122);
  }
  *((_DWORD *)a2 + 45) = dword_14037E648[a3];
  *((_DWORD *)a2 + 46) = dword_14037E618[a3];
  v123 = dword_14037E5D8[a3];
  if ( v123 != -1 )
  {
    *((_DWORD *)a2 + 42) = *((_DWORD *)a2 + (__int16)v123 + 30) - pt.x;
  }
  v124 = dword_14037E678[a3];
  if ( v124 != -1 )
  {
    *((_DWORD *)a2 + 43) = *((_DWORD *)a2 + (__int16)v124 + 30) - pt.y;
  }
  if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
    || (WPP_GLOBAL_Control->Flags[0] & 1) == 0
    || (v125 = 1, WPP_GLOBAL_Control->Level < 5u) )
  {
    v125 = 0;
  }
  if ( *(unsigned int **)&WPP_RECORDER_INITIALIZED == &WPP_RECORDER_INITIALIZED
    || (v126 = 1, !WPP_GLOBAL_Control->AutoLogVerboseEnabled) )
  {
    v126 = 0;
  }
  if ( v125 || v126 )
  {
    v127 = *((_DWORD *)a2 + 43);
    v128 = *((_DWORD *)a2 + 42);
    v129 = W32GetUserSessionState(WPP_GLOBAL_Control, v116);
    LODWORD(v135) = v127;
    LODWORD(v134) = v128;
    WPP_RECORDER_AND_TRACE_SF_DD(
      WPP_GLOBAL_Control->Logger,
      v125,
      v126,
      *(void **)(v129 + 56744),
      5u,
      1u,
      0x5Cu,
      (GUID *)&WPP_8be62ee07c0838faec919c8388054f26_Traceguids,
      v134,
      v135);
  }
  *(_QWORD *)((char *)a2 + 252) = v47;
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
