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

__int64 __fastcall xxxShowWindowEx(const struct tagWND *a1, unsigned __int8 a2, int a3)
{
  int v5; // ebx
  struct tagTHREADINFO *v6; // rax
  __int64 v7; // rcx
  char v8; // si
  int v9; // r10d
  __int64 v10; // r13
  __int64 v11; // rdx
  unsigned int v12; // r15d
  int v13; // r11d
  int v14; // r12d
  unsigned __int8 v15; // r12
  __int64 ShellShowWindowCommand; // rax
  __int64 v17; // rdx
  __m128i v18; // xmm2
  __int64 v19; // xmm1_8
  char v20; // r14
  __int64 v21; // rbx
  __int64 UserSessionState; // rax
  unsigned __int8 v23; // r12
  __int64 v24; // rax
  __int64 v25; // rdx
  __int64 v26; // r9
  __int64 v27; // r8
  BOOL v28; // eax
  __int64 v29; // rdx
  WPP_TRACE_CONTROL_BLOCK *v30; // rcx
  __int64 v31; // rax
  __int64 v32; // rdx
  char v33; // r12
  __int64 v34; // rax
  char v35; // r12
  void *v36; // r9
  char v37; // al
  __int64 v38; // rdx
  char v39; // bl
  __int64 v40; // rax
  char v41; // r12
  void *v42; // r9
  __int64 left; // rdx
  bool v44; // al
  __int64 v45; // rdx
  char v46; // r13
  __int64 v47; // rbx
  __int64 v48; // rax
  int v49; // r13d
  int v50; // ebx
  const struct tagWND *v51; // rcx
  int v52; // r8d
  const struct tagTHREADINFO *v53; // r14
  int v54; // ecx
  int v55; // r14d
  bool v56; // al
  int v57; // eax
  struct tagWND *v58; // rcx
  char v59; // cl
  __int64 v60; // rdx
  __int64 v61; // r9
  char v63; // [rsp+60h] [rbp-A0h]
  char v64; // [rsp+60h] [rbp-A0h]
  char v65; // [rsp+60h] [rbp-A0h]
  char v66; // [rsp+60h] [rbp-A0h]
  char v67; // [rsp+60h] [rbp-A0h]
  char v69; // [rsp+62h] [rbp-9Eh]
  _DWORD *v70; // [rsp+68h] [rbp-98h]
  RECT rcSrc1; // [rsp+70h] [rbp-90h] BYREF
  __int64 v72; // [rsp+80h] [rbp-80h]
  tagRECT rcDst; // [rsp+90h] [rbp-70h] BYREF
  __int64 v74; // [rsp+A0h] [rbp-60h]
  struct tagTHREADINFO *v75[2]; // [rsp+B0h] [rbp-50h] BYREF
  int v76; // [rsp+C0h] [rbp-40h] BYREF
  char v77; // [rsp+C8h] [rbp-38h]
  int v78; // [rsp+E8h] [rbp-18h]
  _BYTE v79[40]; // [rsp+178h] [rbp+78h] BYREF

  v5 = 3;
  v6 = PtiCurrent();
  v7 = *((_QWORD *)a1 + 5);
  v8 = 1;
  v75[0] = v6;
  v9 = 0;
  v10 = *((_QWORD *)v6 + 58);
  v11 = *(_BYTE *)(v7 + 25) & 8;
  v12 = v11 | *(_BYTE *)(v7 + 31) & 0x10;
  v13 = *(_DWORD *)(v10 + 796);
  v70 = (_DWORD *)(v10 + 776);
  v14 = v13 & 1;
  if ( (v13 & 1) != 0 && IsTopLevelUnownedWindowWithCaption(a1) )
  {
    v11 = a2;
    v9 = 1;
    if ( a2 == 1 || a2 == 5 )
    {
      goto LABEL_9;
    }
  }
  else
  {
    LOBYTE(v11) = a2;
  }
  if ( (_BYTE)v11 != 10 )
  {
    v15 = a2;
LABEL_11:
    if ( v15 != 10 )
    {
      goto LABEL_13;
    }
    goto LABEL_12;
  }
  if ( v14 )
  {
LABEL_9:
    v15 = *(_BYTE *)(v10 + 800);
    v9 = 1;
    a2 = v15;
    goto LABEL_11;
  }
LABEL_12:
  v15 = 1;
  a2 = 1;
LABEL_13:
  if ( v9 )
  {
    *(_DWORD *)(v10 + 796) = v13 & 0xFFFFFFF8;
    TraceLoggingShowWindowDPIAwarenessEvent(a1, v11);
  }
  ShellShowWindowCommand = xxxGetShellShowWindowCommand((__int64)&rcDst, a1, v15, (__int64)v70);
  v18 = *(__m128i *)ShellShowWindowCommand;
  rcSrc1 = (RECT)v18;
  v19 = *(_QWORD *)(ShellShowWindowCommand + 16);
  v72 = v19;
  if ( v18.m128i_i8[4] == -1 )
  {
    if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      || !_bittest((const signed __int32 *)WPP_GLOBAL_Control->Flags, 0xBu)
      || WPP_GLOBAL_Control->Level < 4u )
    {
      v8 = 0;
    }
    v20 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
    if ( v8 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
    {
      v21 = *(_QWORD *)a1;
      UserSessionState = W32GetUserSessionState(WPP_GLOBAL_Control, v17);
      WPP_RECORDER_AND_TRACE_SF_qD(
        WPP_GLOBAL_Control->Logger,
        v8,
        v20,
        *(void **)(UserSessionState + 56744),
        4u,
        0xCu,
        0x20u,
        &WPP_069abcbd567f32e6570c3d4607707dd6_Traceguids,
        v21,
        v12);
    }
    return v12;
  }
  v23 = _mm_cvtsi128_si32(_mm_srli_si128(v18, 4));
  if ( v23 != 19 )
  {
    left = (unsigned int)_mm_cvtsi128_si32(v18);
    v26 = 0LL;
LABEL_76:
    if ( (_DWORD)left )
    {
      v44 = ShellWindowManagement::BehaviorEnabled((ShellWindowManagement *)0x10, left);
      v26 = 0LL;
      if ( v44 )
      {
        if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
          || !_bittest((const signed __int32 *)WPP_GLOBAL_Control->Flags, 0xBu)
          || (v46 = 1, WPP_GLOBAL_Control->Level < 4u) )
        {
          v46 = 0;
        }
        v67 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
        if ( v46 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
        {
          v47 = *(_QWORD *)a1;
          v48 = W32GetUserSessionState(WPP_GLOBAL_Control, v45);
          WPP_RECORDER_AND_TRACE_SF_q(
            WPP_GLOBAL_Control->Logger,
            v46,
            v67,
            *(void **)(v48 + 56744),
            4u,
            0xCu,
            0x26u,
            &WPP_069abcbd567f32e6570c3d4607707dd6_Traceguids,
            v47);
          v26 = 0LL;
        }
        a3 |= 0x20u;
        v5 = 1048579;
      }
      v18 = (__m128i)rcSrc1;
      left = (unsigned int)rcSrc1.left;
      v19 = v72;
    }
    v49 = v5;
    if ( v23 <= 7u )
    {
      if ( v23 != 7 )
      {
        if ( !v23 )
        {
          if ( !v12 )
          {
            return v12;
          }
          v53 = v75[0];
          v54 = 148;
          if ( a1 == *(const struct tagWND **)(*((_QWORD *)v75[0] + 59) + 144LL) )
          {
            v54 = 128;
          }
          v50 = v54 | v5;
LABEL_134:
          v57 = v26;
          LOBYTE(v57) = v23 != 0;
          if ( v57 != v12 )
          {
            xxxSendTransformableMessageTimeout(a1, 0x18u, v26, v26, v26, 1, 1);
            LODWORD(v26) = 0;
          }
          if ( (*(_BYTE *)(*((_QWORD *)a1 + 5) + 31LL) & 0xC0) != 0x40 )
          {
            if ( (*(_BYTE *)(*(_QWORD *)(*((_QWORD *)a1 + 17) + 8LL) + 9LL) & 8) == 0 || ((v23 - 1) & 0xFB) != 0 )
            {
LABEL_141:
              if ( (unsigned int)FChildVisible((__int64)a1) )
              {
                xxxShowWindowViaSetWindowPos(v58, v50);
              }
              else
              {
                SetVisible((__int64)v58, v23 != 0);
              }
              if ( (*(_BYTE *)(*((_QWORD *)a1 + 5) + 16LL) & 0x10) != 0 )
              {
                SetOrClrWF(0, a1, 0x10u, 1);
                v59 = *(_BYTE *)(*((_QWORD *)a1 + 5) + 31LL);
                if ( (v59 & 0x20) != 0 )
                {
                  v60 = 1LL;
                }
                else
                {
                  v60 = 2 * (v59 & 1u);
                }
                xxxSendSizeMessage((__int64)a1, v60);
                v61 = *((_QWORD *)a1 + 13);
                *(_OWORD *)v75 = *(_OWORD *)(*(_QWORD *)(v61 + 40) + 104LL);
                TransformRectBetweenCoordinateSpaces((__int64)v75, (__int64)v75, (__int64)a1, v61);
                GetDesktopWindow((__int64)a1);
                xxxSendTransformableMessageTimeout(a1, 3u, 0, 0, 0LL, 1, 0);
              }
              if ( !v23 )
              {
                if ( IsForegroundWindowWithThreadCheck(a1, v53) )
                {
                  xxxActivateWindowWithOptions(a1, 2LL, 57LL, 1LL, 0);
                }
                else
                {
                  xxxMoveFocusAway(a1);
                }
              }
              return v12;
            }
            xxxActivateWindowWithOptions(a1, 0LL, 0LL, 1LL, v26);
          }
          v50 |= 0x14u;
          goto LABEL_141;
        }
        if ( v23 == 1 )
        {
          goto LABEL_124;
        }
        if ( v23 != 2 )
        {
          if ( v23 == 3 )
          {
            rcDst = (tagRECT)v18;
            v74 = v19;
            v51 = a1;
            if ( (_DWORD)left != 1 )
            {
              v52 = a3;
LABEL_102:
              xxxShowWindowViaMinMax(v51, (__int64)&rcDst, v52);
              return v12;
            }
            goto LABEL_100;
          }
          if ( v23 != 4 )
          {
            if ( v23 != 5 )
            {
              if ( v23 == 6 )
              {
                goto LABEL_96;
              }
LABEL_114:
              UserSetLastError(1449);
              return v12;
            }
            if ( v12 )
            {
              return v12;
            }
            v50 = v5 | 0x40;
            goto LABEL_133;
          }
LABEL_124:
          v51 = a1;
          if ( (_DWORD)left != 1 )
          {
            v56 = IsArranged(a1);
            if ( (*(_BYTE *)(*((_QWORD *)a1 + 5) + 31LL) & 0x21) == 0 )
            {
              v26 = 0LL;
              if ( !v56 )
              {
                if ( v12 )
                {
                  return v12;
                }
                v50 = v5 | 0x40;
                if ( v23 == 4 )
                {
                  v50 = v49 | 0x54;
                }
                goto LABEL_133;
              }
            }
            v19 = v72;
            v52 = a3 | (4 * v56);
            goto LABEL_118;
          }
          rcDst = (tagRECT)v18;
          v74 = v19;
LABEL_100:
          xxxShowWindowViaStartupInfo(v51, (__int64)&rcDst, v70);
          return v12;
        }
      }
LABEL_96:
      rcDst = (tagRECT)v18;
      v74 = v19;
      xxxMinimizeWindowViaMinMax(a1, (__int64)&rcDst, a3);
      return v12;
    }
    if ( v23 == 8 )
    {
      v50 = v5 | 0x50;
LABEL_133:
      v53 = v75[0];
      goto LABEL_134;
    }
    if ( v23 == 9 )
    {
      goto LABEL_124;
    }
    if ( v23 == 11 )
    {
      xxxMinimizeHungWindow(a1, left);
      return v12;
    }
    if ( v23 == 15 )
    {
      LOBYTE(rcSrc1.top) = 3;
    }
    else
    {
      if ( v23 != 16 )
      {
        if ( v23 == 17 )
        {
          LOBYTE(rcSrc1.top) = 3;
        }
        else
        {
          if ( v23 != 18 )
          {
            goto LABEL_114;
          }
          LOBYTE(rcSrc1.top) = 9;
        }
        v55 = a3 | 0x70;
        goto LABEL_117;
      }
      LOBYTE(rcSrc1.top) = 9;
    }
    v55 = a3 | 0x30;
LABEL_117:
    v52 = v55;
LABEL_118:
    v51 = a1;
    v74 = v19;
    rcDst = rcSrc1;
    goto LABEL_102;
  }
  if ( (unsigned int)Feature_ApplyWindowActionConvergence3__private_IsEnabledDeviceUsageNoInline() )
  {
    v24 = MonitorFromRect((__int64)&rcSrc1.right, 0, 0x12u);
    v26 = 0LL;
    if ( v24
      && (rcDst = 0LL, !IsRectEmptyInl((const struct tagRECT *)&rcSrc1.right))
      && (v28 = IntersectRect(&rcDst, (const RECT *)&rcSrc1.right, (const RECT *)(*(_QWORD *)(v27 + 40) + 44LL)),
          v26 = 0LL,
          v28)
      && *(_QWORD *)&rcDst.left == *(_QWORD *)&rcSrc1.right
      && *(_QWORD *)&rcDst.right == v72 )
    {
      AdvancedWindowPos::CWindowAction::CWindowAction((__int64)&v76, 0);
      v76 |= 0x31u;
      v77 = 1;
      v78 = 3;
      AdvancedWindowPos::CWindowAction::SetFrameBounds(
        (AdvancedWindowPos::CWindowAction *)&v76,
        (const struct tagRECT *)&rcSrc1.right);
      v30 = WPP_GLOBAL_Control;
      LOBYTE(v30) = WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
                 && _bittest((const signed __int32 *)WPP_GLOBAL_Control->Flags, 0xBu)
                 && WPP_GLOBAL_Control->Level >= 4u;
      v69 = (char)v30;
      v63 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
      if ( (_BYTE)v30 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
      {
        v31 = W32GetUserSessionState(v30, v29);
        WPP_RECORDER_AND_TRACE_SF_dddd(
          WPP_GLOBAL_Control->Logger,
          v69,
          v63,
          *(void **)(v31 + 56744),
          4u,
          0xCu,
          0x21u,
          &WPP_069abcbd567f32e6570c3d4607707dd6_Traceguids,
          rcSrc1.right,
          rcSrc1.bottom,
          v72,
          HIDWORD(v72));
      }
      if ( AdvancedWindowPos::xxxApplyWindowAction((__int64)a1, (__int64)&v76, 6u) )
      {
        CThreadLockedCurrentMonitorTopologyPtr::~CThreadLockedCurrentMonitorTopologyPtr((CThreadLockedCurrentMonitorTopologyPtr *)v79);
        return v12;
      }
      v33 = WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
         && _bittest((const signed __int32 *)WPP_GLOBAL_Control->Flags, 0xBu)
         && WPP_GLOBAL_Control->Level >= 3u;
      v64 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
      if ( v33 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
      {
        v34 = W32GetUserSessionState(WPP_GLOBAL_Control, v32);
        WPP_RECORDER_AND_TRACE_SF_(
          WPP_GLOBAL_Control->Logger,
          v33,
          v64,
          *(void **)(v34 + 56744),
          3u,
          0xCu,
          0x22u,
          &WPP_069abcbd567f32e6570c3d4607707dd6_Traceguids);
      }
      CThreadLockedCurrentMonitorTopologyPtr::~CThreadLockedCurrentMonitorTopologyPtr((CThreadLockedCurrentMonitorTopologyPtr *)v79);
    }
    else
    {
      if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
        || !_bittest((const signed __int32 *)WPP_GLOBAL_Control->Flags, 0xBu)
        || (v35 = 1, WPP_GLOBAL_Control->Level < 3u) )
      {
        v35 = v26;
      }
      v65 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
      if ( !v35 && *(unsigned int **)&WPP_RECORDER_INITIALIZED == &WPP_RECORDER_INITIALIZED )
      {
        goto LABEL_74;
      }
      v36 = *(void **)(W32GetUserSessionState(WPP_GLOBAL_Control, v25) + 56744);
      WPP_RECORDER_AND_TRACE_SF_(
        WPP_GLOBAL_Control->Logger,
        v35,
        v65,
        v36,
        3u,
        0xCu,
        0x23u,
        &WPP_069abcbd567f32e6570c3d4607707dd6_Traceguids);
    }
LABEL_73:
    v26 = 0LL;
LABEL_74:
    v23 = a2;
    left = (unsigned int)v26;
    v19 = v72;
    LOBYTE(rcSrc1.top) = a2;
    rcSrc1.left = v26;
    v18 = (__m128i)rcSrc1;
    goto LABEL_76;
  }
  v37 = WindowArrangement::xxxSetSnapArrangementPos((__int64)a1, (__int64)&rcSrc1.right, 0, 0);
  v26 = 0LL;
  if ( !v37 )
  {
    LOBYTE(v38) = a2;
    if ( a2 == LOBYTE(rcSrc1.top) )
    {
      MicrosoftTelemetryAssertTriggeredArgsKM((const size_t *)"IXPTelAssert", 0x20000, 835);
      v26 = 0LL;
    }
    if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      || !_bittest((const signed __int32 *)WPP_GLOBAL_Control->Flags, 0xBu)
      || (v41 = 1, WPP_GLOBAL_Control->Level < 3u) )
    {
      v41 = 0;
    }
    v66 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
    if ( !v41 && *(unsigned int **)&WPP_RECORDER_INITIALIZED == &WPP_RECORDER_INITIALIZED )
    {
      goto LABEL_74;
    }
    v42 = *(void **)(W32GetUserSessionState(WPP_GLOBAL_Control, v38) + 56744);
    WPP_RECORDER_AND_TRACE_SF_(
      WPP_GLOBAL_Control->Logger,
      v41,
      v66,
      v42,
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
  v39 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
  if ( v8 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
  {
    v40 = W32GetUserSessionState(WPP_GLOBAL_Control, v38);
    WPP_RECORDER_AND_TRACE_SF_(
      WPP_GLOBAL_Control->Logger,
      v8,
      v39,
      *(void **)(v40 + 56744),
      4u,
      0xCu,
      0x24u,
      &WPP_069abcbd567f32e6570c3d4607707dd6_Traceguids);
  }
  return v12;
}
