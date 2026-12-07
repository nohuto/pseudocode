/*
 * XREFs of ?xxxShowWindowEx@@YAHPEAUtagWND@@EW4MinMaxOptions@@@Z
 * Callers:
 *     ?xxxDestroyWindow_Phase1@@YAXPEAUtagWND@@PEAUtagTHREADINFO@@H@Z
 *     ?xxxHideGhostWindow@@YAXPEAUtagWND@@0@Z
 *     ?xxxProcessShowWindowEvent@@YAXPEAUtagWND@@W4QEVENT_SHOWINDOW_MESSAGE_ID@@_K_J@Z
 *     ?xxxSetParentWorker@@YAPEAUtagWND@@PEAU1@00H@Z
 *     NtUserSetWindowPos
 *     NtUserShowWindow
 *     xxxCreateWindowEx
 *     xxxMenuWindowProc
 *     xxxRealDefWindowProc
 *     xxxSetInternalWindowPos
 *     xxxSetWindowPlacement
 *     xxxShowScrollBar
 *     xxxSysCommand
 * Callees:
 *     ??0CWindowAction@AdvancedWindowPos@@QEAA@W4ActionOptions@1@@Z
 *     ??1CThreadLockedCurrentMonitorTopologyPtr@@QEAA@XZ
 *     ?BehaviorEnabled@ShellWindowManagement@@YA_NK@Z
 *     ?IsArranged@@YA_NPEBUtagWND@@@Z
 *     ?IsForegroundWindowWithThreadCheck@@YA_NPEBUtagWND@@PEBUtagTHREADINFO@@@Z
 *     ?IsRectEmptyInl@@YAHPEBUtagRECT@@@Z
 *     ?IsTopLevelUnownedWindowWithCaption@@YA_NPEBUtagWND@@@Z
 *     ?PtiCurrent@@YAPEAUtagTHREADINFO@@XZ
 *     ?SetFrameBounds@CWindowAction@AdvancedWindowPos@@QEAAXPEBUtagRECT@@@Z
 *     ?SetVisible@@YA_NPEAUtagWND@@W4SetVisibleOptions@@@Z
 *     ?TraceLoggingShowWindowDPIAwarenessEvent@@YAXQEAUtagWND@@@Z
 *     ?xxxActivateWindowWithOptions@@YA_NPEAUtagWND@@W4ActivateWindowKind@@W4ComputeWindowToActivateStrategy@@W4WindowActivateReason@@W4LocalActivationOptions@@@Z
 *     ?xxxApplyWindowAction@AdvancedWindowPos@@YA_NPEAUtagWND@@PEAUWindowAction@1@W4ApplyReason@1@@Z
 *     ?xxxGetShellShowWindowCommand@@YA?AUShowCommandAndSource@@PEAUtagWND@@EAEBUtagUSERSTARTUPINFO@@@Z
 *     ?xxxMinimizeWindowViaMinMax@@YAXPEAUtagWND@@UShowCommandAndSource@@W4MinMaxOptions@@@Z
 *     ?xxxMoveFocusAway@@YAXPEBUtagWND@@@Z
 *     ?xxxSetSnapArrangementPos@WindowArrangement@@YA_NPEAUtagWND@@PEAUtagRECT@@W4ArrangementPosOptions@1@K@Z
 *     ?xxxShowWindowViaMinMax@@YAXPEAUtagWND@@UShowCommandAndSource@@W4MinMaxOptions@@@Z
 *     ?xxxShowWindowViaSetWindowPos@@YAXPEAUtagWND@@I@Z
 *     ?xxxShowWindowViaStartupInfo@@YAXPEAUtagWND@@UShowCommandAndSource@@PEAUtagUSERSTARTUPINFO@@@Z
 *     __security_check_cookie
 *     _FChildVisible
 *     _GetDesktopWindow
 *     _MonitorFromRect
 *     Feature_ApplyWindowActionConvergence3__private_IsEnabledDeviceUsageNoInline
 *     IntersectRect
 *     MicrosoftTelemetryAssertTriggeredArgsKM
 *     SetOrClrWF
 *     UserSetLastError
 *     WPP_RECORDER_AND_TRACE_SF_
 *     WPP_RECORDER_AND_TRACE_SF_dddd
 *     WPP_RECORDER_AND_TRACE_SF_q
 *     WPP_RECORDER_AND_TRACE_SF_qD
 *     xxxMinimizeHungWindow
 *     xxxSendSizeMessage
 *     xxxSendTransformableMessageTimeout
 */

__int64 __fastcall xxxShowWindowEx(const struct tagWND *a1, __int64 a2, int a3)
{
  int v5; // ebx
  struct tagTHREADINFO *v6; // rax
  __int64 v7; // rcx
  char v8; // si
  int v9; // r10d
  __int64 v10; // r13
  unsigned int v11; // r15d
  int v12; // r11d
  int v13; // r12d
  char v14; // dl
  unsigned __int8 v15; // r12
  __int64 ShellShowWindowCommand; // rax
  __m128i v17; // xmm2
  __int64 v18; // xmm1_8
  char v19; // r14
  __int64 v20; // rbx
  __int64 UserSessionState; // rax
  unsigned __int8 v22; // r12
  __int64 v23; // rax
  __int64 v24; // r9
  __int64 v25; // r8
  BOOL v26; // eax
  WPP_TRACE_CONTROL_BLOCK *v27; // rcx
  __int64 v28; // rax
  __int64 v29; // rdx
  char v30; // r12
  __int64 v31; // rax
  char v32; // r12
  void *v33; // r9
  char v34; // al
  char v35; // bl
  __int64 v36; // rax
  char v37; // r12
  void *v38; // r9
  __int64 v39; // rdx
  bool v40; // al
  char v41; // r13
  __int64 v42; // rbx
  __int64 v43; // rax
  int v44; // r13d
  int v45; // ebx
  const struct tagWND *v46; // rcx
  int v47; // r8d
  const struct tagTHREADINFO *v48; // r14
  int v49; // ecx
  int v50; // r14d
  bool v51; // al
  int v52; // eax
  struct tagWND *v53; // rcx
  char v54; // cl
  __int64 v55; // rdx
  __int64 v56; // r9
  __int64 v57; // rdx
  char v59; // [rsp+60h] [rbp-A0h]
  char v60; // [rsp+60h] [rbp-A0h]
  char v61; // [rsp+60h] [rbp-A0h]
  char v62; // [rsp+60h] [rbp-A0h]
  char v63; // [rsp+60h] [rbp-A0h]
  char v64; // [rsp+61h] [rbp-9Fh]
  char v65; // [rsp+62h] [rbp-9Eh]
  _DWORD *v66; // [rsp+68h] [rbp-98h]
  RECT rcSrc1; // [rsp+70h] [rbp-90h] BYREF
  __int64 v68; // [rsp+80h] [rbp-80h]
  tagRECT rcDst; // [rsp+90h] [rbp-70h] BYREF
  __int64 v70; // [rsp+A0h] [rbp-60h]
  struct tagTHREADINFO *v71[2]; // [rsp+B0h] [rbp-50h] BYREF
  int v72; // [rsp+C0h] [rbp-40h] BYREF
  char v73; // [rsp+C8h] [rbp-38h]
  int v74; // [rsp+E8h] [rbp-18h]
  _BYTE v75[40]; // [rsp+178h] [rbp+78h] BYREF

  v64 = a2;
  v5 = 3;
  v6 = PtiCurrent((__int64)a1, a2);
  v7 = *((_QWORD *)a1 + 5);
  v8 = 1;
  v71[0] = v6;
  v9 = 0;
  v10 = *((_QWORD *)v6 + 58);
  v11 = *(_BYTE *)(v7 + 25) & 8 | *(_BYTE *)(v7 + 31) & 0x10;
  v12 = *(_DWORD *)(v10 + 796);
  v66 = (_DWORD *)(v10 + 776);
  v13 = v12 & 1;
  if ( (v12 & 1) != 0 && IsTopLevelUnownedWindowWithCaption(a1) )
  {
    v14 = v64;
    v9 = 1;
    if ( v64 == 1 || v64 == 5 )
    {
      goto LABEL_9;
    }
  }
  else
  {
    v14 = v64;
  }
  if ( v14 != 10 )
  {
    v15 = v64;
LABEL_11:
    if ( v15 != 10 )
    {
      goto LABEL_13;
    }
    goto LABEL_12;
  }
  if ( v13 )
  {
LABEL_9:
    v15 = *(_BYTE *)(v10 + 800);
    v9 = 1;
    v64 = v15;
    goto LABEL_11;
  }
LABEL_12:
  v15 = 1;
  v64 = 1;
LABEL_13:
  if ( v9 )
  {
    *(_DWORD *)(v10 + 796) = v12 & 0xFFFFFFF8;
    TraceLoggingShowWindowDPIAwarenessEvent(a1);
  }
  ShellShowWindowCommand = xxxGetShellShowWindowCommand((__int64)&rcDst, a1, v15, (__int64)v66);
  v17 = *(__m128i *)ShellShowWindowCommand;
  rcSrc1 = (RECT)v17;
  v18 = *(_QWORD *)(ShellShowWindowCommand + 16);
  v68 = v18;
  if ( v17.m128i_i8[4] == -1 )
  {
    if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      || !_bittest((const signed __int32 *)WPP_GLOBAL_Control->Flags, 0xBu)
      || WPP_GLOBAL_Control->Level < 4u )
    {
      v8 = 0;
    }
    v19 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
    if ( v8 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
    {
      v20 = *(_QWORD *)a1;
      UserSessionState = W32GetUserSessionState(WPP_GLOBAL_Control);
      WPP_RECORDER_AND_TRACE_SF_qD(
        WPP_GLOBAL_Control->Logger,
        v8,
        v19,
        *(void **)(UserSessionState + 56744),
        4u,
        0xCu,
        0x20u,
        &WPP_069abcbd567f32e6570c3d4607707dd6_Traceguids,
        v20,
        v11);
    }
    return v11;
  }
  v22 = _mm_cvtsi128_si32(_mm_srli_si128(v17, 4));
  if ( v22 != 19 )
  {
    v39 = (unsigned int)_mm_cvtsi128_si32(v17);
    v24 = 0LL;
LABEL_76:
    if ( (_DWORD)v39 )
    {
      v40 = ShellWindowManagement::BehaviorEnabled((ShellWindowManagement *)0x10, v39);
      v24 = 0LL;
      if ( v40 )
      {
        if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
          || !_bittest((const signed __int32 *)WPP_GLOBAL_Control->Flags, 0xBu)
          || (v41 = 1, WPP_GLOBAL_Control->Level < 4u) )
        {
          v41 = 0;
        }
        v63 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
        if ( v41 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
        {
          v42 = *(_QWORD *)a1;
          v43 = W32GetUserSessionState(WPP_GLOBAL_Control);
          WPP_RECORDER_AND_TRACE_SF_q(
            WPP_GLOBAL_Control->Logger,
            v41,
            v63,
            *(void **)(v43 + 56744),
            4u,
            0xCu,
            0x26u,
            &WPP_069abcbd567f32e6570c3d4607707dd6_Traceguids,
            v42);
          v24 = 0LL;
        }
        a3 |= 0x20u;
        v5 = 1048579;
      }
      v17 = (__m128i)rcSrc1;
      LODWORD(v39) = rcSrc1.left;
      v18 = v68;
    }
    v44 = v5;
    if ( v22 <= 7u )
    {
      if ( v22 != 7 )
      {
        if ( !v22 )
        {
          if ( !v11 )
          {
            return v11;
          }
          v48 = v71[0];
          v49 = 148;
          if ( a1 == *(const struct tagWND **)(*((_QWORD *)v71[0] + 59) + 144LL) )
          {
            v49 = 128;
          }
          v45 = v49 | v5;
LABEL_134:
          v52 = v24;
          LOBYTE(v52) = v22 != 0;
          if ( v52 != v11 )
          {
            xxxSendTransformableMessageTimeout(a1, 0x18u, v24, v24, v24, 1, 1);
            LODWORD(v24) = 0;
          }
          if ( (*(_BYTE *)(*((_QWORD *)a1 + 5) + 31LL) & 0xC0) != 0x40 )
          {
            if ( (*(_BYTE *)(*(_QWORD *)(*((_QWORD *)a1 + 17) + 8LL) + 9LL) & 8) == 0 || ((v22 - 1) & 0xFB) != 0 )
            {
LABEL_141:
              if ( (unsigned int)FChildVisible((__int64)a1) )
              {
                xxxShowWindowViaSetWindowPos(v53, v45);
              }
              else
              {
                SetVisible((__int64)v53, v22 != 0);
              }
              if ( (*(_BYTE *)(*((_QWORD *)a1 + 5) + 16LL) & 0x10) != 0 )
              {
                SetOrClrWF(0, a1, 0x10u, 1);
                v54 = *(_BYTE *)(*((_QWORD *)a1 + 5) + 31LL);
                if ( (v54 & 0x20) != 0 )
                {
                  v55 = 1LL;
                }
                else
                {
                  v55 = 2 * (v54 & 1u);
                }
                xxxSendSizeMessage(a1, v55);
                v56 = *((_QWORD *)a1 + 13);
                *(_OWORD *)v71 = *(_OWORD *)(*(_QWORD *)(v56 + 40) + 104LL);
                TransformRectBetweenCoordinateSpaces((__int64)v71, (__int64)v71, (__int64)a1, v56);
                GetDesktopWindow((__int64)a1);
                xxxSendTransformableMessageTimeout(a1, 3u, 0, 0, 0LL, 1, 0);
              }
              if ( !v22 )
              {
                if ( IsForegroundWindowWithThreadCheck(a1, v48) )
                {
                  xxxActivateWindowWithOptions(a1, 2LL, 57LL, 1LL, 0);
                }
                else
                {
                  xxxMoveFocusAway(a1, v57);
                }
              }
              return v11;
            }
            xxxActivateWindowWithOptions(a1, 0LL, 0LL, 1LL, v24);
          }
          v45 |= 0x14u;
          goto LABEL_141;
        }
        if ( v22 == 1 )
        {
          goto LABEL_124;
        }
        if ( v22 != 2 )
        {
          if ( v22 == 3 )
          {
            rcDst = (tagRECT)v17;
            v70 = v18;
            v46 = a1;
            if ( (_DWORD)v39 != 1 )
            {
              v47 = a3;
LABEL_102:
              xxxShowWindowViaMinMax(v46, (__int64)&rcDst, v47);
              return v11;
            }
            goto LABEL_100;
          }
          if ( v22 != 4 )
          {
            if ( v22 != 5 )
            {
              if ( v22 == 6 )
              {
                goto LABEL_96;
              }
LABEL_114:
              UserSetLastError(1449);
              return v11;
            }
            if ( v11 )
            {
              return v11;
            }
            v45 = v5 | 0x40;
            goto LABEL_133;
          }
LABEL_124:
          v46 = a1;
          if ( (_DWORD)v39 != 1 )
          {
            v51 = IsArranged(a1);
            if ( (*(_BYTE *)(*((_QWORD *)a1 + 5) + 31LL) & 0x21) == 0 )
            {
              v24 = 0LL;
              if ( !v51 )
              {
                if ( v11 )
                {
                  return v11;
                }
                v45 = v5 | 0x40;
                if ( v22 == 4 )
                {
                  v45 = v44 | 0x54;
                }
                goto LABEL_133;
              }
            }
            v18 = v68;
            v47 = a3 | (4 * v51);
            goto LABEL_118;
          }
          rcDst = (tagRECT)v17;
          v70 = v18;
LABEL_100:
          xxxShowWindowViaStartupInfo(v46, (__int64)&rcDst, v66);
          return v11;
        }
      }
LABEL_96:
      rcDst = (tagRECT)v17;
      v70 = v18;
      xxxMinimizeWindowViaMinMax(a1, (__int64)&rcDst, a3);
      return v11;
    }
    if ( v22 == 8 )
    {
      v45 = v5 | 0x50;
LABEL_133:
      v48 = v71[0];
      goto LABEL_134;
    }
    if ( v22 == 9 )
    {
      goto LABEL_124;
    }
    if ( v22 == 11 )
    {
      xxxMinimizeHungWindow(a1);
      return v11;
    }
    if ( v22 == 15 )
    {
      LOBYTE(rcSrc1.top) = 3;
    }
    else
    {
      if ( v22 != 16 )
      {
        if ( v22 == 17 )
        {
          LOBYTE(rcSrc1.top) = 3;
        }
        else
        {
          if ( v22 != 18 )
          {
            goto LABEL_114;
          }
          LOBYTE(rcSrc1.top) = 9;
        }
        v50 = a3 | 0x70;
        goto LABEL_117;
      }
      LOBYTE(rcSrc1.top) = 9;
    }
    v50 = a3 | 0x30;
LABEL_117:
    v47 = v50;
LABEL_118:
    v46 = a1;
    v70 = v18;
    rcDst = rcSrc1;
    goto LABEL_102;
  }
  if ( (unsigned int)Feature_ApplyWindowActionConvergence3__private_IsEnabledDeviceUsageNoInline() )
  {
    v23 = MonitorFromRect((__int64)&rcSrc1.right, 0, 0x12u);
    v24 = 0LL;
    if ( v23
      && (rcDst = 0LL, !IsRectEmptyInl((const struct tagRECT *)&rcSrc1.right))
      && (v26 = IntersectRect(&rcDst, (const RECT *)&rcSrc1.right, (const RECT *)(*(_QWORD *)(v25 + 40) + 44LL)),
          v24 = 0LL,
          v26)
      && *(_QWORD *)&rcDst.left == *(_QWORD *)&rcSrc1.right
      && *(_QWORD *)&rcDst.right == v68 )
    {
      AdvancedWindowPos::CWindowAction::CWindowAction((__int64)&v72, 0);
      v72 |= 0x31u;
      v73 = 1;
      v74 = 3;
      AdvancedWindowPos::CWindowAction::SetFrameBounds(
        (AdvancedWindowPos::CWindowAction *)&v72,
        (const struct tagRECT *)&rcSrc1.right);
      v27 = WPP_GLOBAL_Control;
      LOBYTE(v27) = WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
                 && _bittest((const signed __int32 *)WPP_GLOBAL_Control->Flags, 0xBu)
                 && WPP_GLOBAL_Control->Level >= 4u;
      v65 = (char)v27;
      v59 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
      if ( (_BYTE)v27 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
      {
        v28 = W32GetUserSessionState(v27);
        WPP_RECORDER_AND_TRACE_SF_dddd(
          WPP_GLOBAL_Control->Logger,
          v65,
          v59,
          *(void **)(v28 + 56744),
          4u,
          0xCu,
          0x21u,
          &WPP_069abcbd567f32e6570c3d4607707dd6_Traceguids,
          rcSrc1.right,
          rcSrc1.bottom,
          v68,
          HIDWORD(v68));
      }
      if ( AdvancedWindowPos::xxxApplyWindowAction((__int64)a1, (__int64)&v72, 6u) )
      {
        CThreadLockedCurrentMonitorTopologyPtr::~CThreadLockedCurrentMonitorTopologyPtr(
          (CThreadLockedCurrentMonitorTopologyPtr *)v75,
          v29);
        return v11;
      }
      v30 = WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
         && _bittest((const signed __int32 *)WPP_GLOBAL_Control->Flags, 0xBu)
         && WPP_GLOBAL_Control->Level >= 3u;
      v60 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
      if ( v30 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
      {
        v31 = W32GetUserSessionState(WPP_GLOBAL_Control);
        WPP_RECORDER_AND_TRACE_SF_(
          WPP_GLOBAL_Control->Logger,
          v30,
          v60,
          *(void **)(v31 + 56744),
          3u,
          0xCu,
          0x22u,
          &WPP_069abcbd567f32e6570c3d4607707dd6_Traceguids);
      }
      CThreadLockedCurrentMonitorTopologyPtr::~CThreadLockedCurrentMonitorTopologyPtr(
        (CThreadLockedCurrentMonitorTopologyPtr *)v75,
        v29);
    }
    else
    {
      if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
        || !_bittest((const signed __int32 *)WPP_GLOBAL_Control->Flags, 0xBu)
        || (v32 = 1, WPP_GLOBAL_Control->Level < 3u) )
      {
        v32 = v24;
      }
      v61 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
      if ( !v32 && *(unsigned int **)&WPP_RECORDER_INITIALIZED == &WPP_RECORDER_INITIALIZED )
      {
        goto LABEL_74;
      }
      v33 = *(void **)(W32GetUserSessionState(WPP_GLOBAL_Control) + 56744);
      WPP_RECORDER_AND_TRACE_SF_(
        WPP_GLOBAL_Control->Logger,
        v32,
        v61,
        v33,
        3u,
        0xCu,
        0x23u,
        &WPP_069abcbd567f32e6570c3d4607707dd6_Traceguids);
    }
LABEL_73:
    v24 = 0LL;
LABEL_74:
    v22 = v64;
    v39 = (unsigned int)v24;
    v18 = v68;
    LOBYTE(rcSrc1.top) = v64;
    rcSrc1.left = v24;
    v17 = (__m128i)rcSrc1;
    goto LABEL_76;
  }
  v34 = WindowArrangement::xxxSetSnapArrangementPos((__int64)a1, (__int64)&rcSrc1.right, 0, 0);
  v24 = 0LL;
  if ( !v34 )
  {
    if ( v64 == LOBYTE(rcSrc1.top) )
    {
      MicrosoftTelemetryAssertTriggeredArgsKM((const size_t *)"IXPTelAssert", 0x20000, 835);
      v24 = 0LL;
    }
    if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      || !_bittest((const signed __int32 *)WPP_GLOBAL_Control->Flags, 0xBu)
      || (v37 = 1, WPP_GLOBAL_Control->Level < 3u) )
    {
      v37 = 0;
    }
    v62 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
    if ( !v37 && *(unsigned int **)&WPP_RECORDER_INITIALIZED == &WPP_RECORDER_INITIALIZED )
    {
      goto LABEL_74;
    }
    v38 = *(void **)(W32GetUserSessionState(WPP_GLOBAL_Control) + 56744);
    WPP_RECORDER_AND_TRACE_SF_(
      WPP_GLOBAL_Control->Logger,
      v37,
      v62,
      v38,
      3u,
      0xCu,
      0x25u,
      &WPP_069abcbd567f32e6570c3d4607707dd6_Traceguids);
    goto LABEL_73;
  }
  if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
    || !_bittest((const signed __int32 *)WPP_GLOBAL_Control->Flags, 0xBu)
    || WPP_GLOBAL_Control->Level < 4u )
  {
    v8 = 0;
  }
  v35 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
  if ( v8 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
  {
    v36 = W32GetUserSessionState(WPP_GLOBAL_Control);
    WPP_RECORDER_AND_TRACE_SF_(
      WPP_GLOBAL_Control->Logger,
      v8,
      v35,
      *(void **)(v36 + 56744),
      4u,
      0xCu,
      0x24u,
      &WPP_069abcbd567f32e6570c3d4607707dd6_Traceguids);
  }
  return v11;
}
