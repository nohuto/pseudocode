/*
 * XREFs of ?xxxInterceptCommitMoveSize@WindowActions@@YAXPEAUMOVESIZEDATA@@@Z
 * Callers:
 *     ?xxxCommitMoveSizeOld@@YAXPEAUtagWND@@PEAUMOVESIZEDATA@@@Z
 * Callees:
 *     ?GetWindowActionStateString@@YAPEBDW4_WINDOW_PLACEMENT_STATE@@@Z
 *     ?IsShellParticipatesInSizing@@YA_NPEBUtagWND@@@Z
 *     ?KeepCheckpointLeftRightAligned@@YA_NPEBUMOVESIZEDATA@@@Z
 *     ?SaveSystemOperationData@@YA_NPEAUtagWND@@AEBUSystemOperationData@AdvancedWindowPos@@@Z
 *     ?SetMonitorMovePoint@@YAXPEAU_WINDOW_ACTION@@PEBUtagMONITOR@@@Z
 *     __security_check_cookie
 *     _MonitorFromRect
 *     memset_0
 *     WPP_RECORDER_AND_TRACE_SF_
 *     WPP_RECORDER_AND_TRACE_SF_D
 *     WPP_RECORDER_AND_TRACE_SF_dddddd
 *     WPP_RECORDER_AND_TRACE_SF_q
 *     WPP_RECORDER_AND_TRACE_SF_s
 *     xxxSendTransformableMessageTimeout
 */

void __fastcall WindowActions::xxxInterceptCommitMoveSize(WindowActions *this, struct MOVESIZEDATA *a2)
{
  struct tagWND *v2; // r15
  __int64 v4; // rdx
  char v5; // r14
  char v6; // di
  __int64 v7; // rbx
  __int64 UserSessionState; // rax
  int v9; // eax
  const struct tagWND *v10; // rcx
  __int64 v11; // rdx
  BOOL v12; // ebx
  int v13; // edi
  char v14; // r15
  char v15; // r14
  void *v16; // r9
  const char *v17; // rax
  struct tagWND *v18; // rcx
  int v19; // eax
  bool v20; // zf
  enum _WINDOW_PLACEMENT_STATE placementState; // ebx
  char v22; // r14
  char v23; // di
  const char *WindowActionStateString; // rbx
  __int64 v25; // rdx
  __int64 v26; // rcx
  __int64 v27; // rax
  LONG v28; // r12d
  __int64 v29; // rdx
  LONG v30; // r13d
  int v31; // r15d
  LONG v32; // eax
  int v33; // r12d
  char v34; // r14
  char v35; // di
  __int64 v36; // rax
  struct tagWND *v37; // r15
  RECT v38; // xmm0
  char v39; // r15
  char v40; // r14
  __int64 v41; // rax
  __int64 v42; // rdx
  char v43; // di
  char v44; // bl
  __int64 v45; // rax
  __int64 v46; // rsi
  __int32 modifiers; // r8d
  __int64 v48; // rdx
  char v49; // di
  char v50; // bl
  __int64 v51; // rax
  char v52; // r14
  char v53; // si
  __int64 v54; // rax
  __int64 v55; // [rsp+48h] [rbp-C0h]
  __int64 v56; // [rsp+50h] [rbp-B8h]
  __int64 v57; // [rsp+58h] [rbp-B0h]
  __int64 v58; // [rsp+60h] [rbp-A8h]
  int v59; // [rsp+60h] [rbp-A8h]
  __int64 v60; // [rsp+68h] [rbp-A0h]
  __int64 v61; // [rsp+70h] [rbp-98h]
  LONG v62; // [rsp+78h] [rbp-90h]
  struct tagWND *v63; // [rsp+80h] [rbp-88h]
  __int64 v64; // [rsp+88h] [rbp-80h] BYREF
  __int128 v65; // [rsp+90h] [rbp-78h]
  int v66; // [rsp+A0h] [rbp-68h]
  BOOL v67; // [rsp+A4h] [rbp-64h]
  int v68; // [rsp+A8h] [rbp-60h]
  __int128 v69; // [rsp+B0h] [rbp-58h]
  struct _WINDOW_ACTION v70; // [rsp+C8h] [rbp-40h] BYREF

  v2 = (struct tagWND *)*((_QWORD *)this + 2);
  v63 = v2;
  memset_0(&v70, 0, sizeof(v70));
  if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
    || (WPP_GLOBAL_Control->Flags[0] & 8) == 0
    || (v5 = 1, WPP_GLOBAL_Control->Level < 5u) )
  {
    v5 = 0;
  }
  if ( *(unsigned int **)&WPP_RECORDER_INITIALIZED == &WPP_RECORDER_INITIALIZED
    || (v6 = 1, !WPP_GLOBAL_Control->AutoLogVerboseEnabled) )
  {
    v6 = 0;
  }
  if ( v5 || v6 )
  {
    v7 = *(_QWORD *)v2;
    UserSessionState = W32GetUserSessionState(WPP_GLOBAL_Control, v4);
    WPP_RECORDER_AND_TRACE_SF_q(
      WPP_GLOBAL_Control->Logger,
      v5,
      v6,
      *(void **)(UserSessionState + 56744),
      5u,
      4u,
      0x5Cu,
      (GUID *)&WPP_3c1fb41dbded3ed45d643c09c0bf1d30_Traceguids,
      v7);
  }
  v9 = *((_DWORD *)this + 94);
  v10 = (const struct tagWND *)*((_QWORD *)this + 2);
  v70.kinds |= 0x400u;
  v65 = 0LL;
  v64 = 0LL;
  v67 = 0;
  v66 = v9;
  if ( IsShellParticipatesInSizing(v10, v4) && (*((_DWORD *)this + 95) & 2) != 0 )
  {
    v12 = ((*((_DWORD *)this + 50) >> 15) & 1) == 0;
    v67 = v12;
    v13 = 8;
    if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      || (WPP_GLOBAL_Control->Flags[0] & 8) == 0
      || (v14 = 1, WPP_GLOBAL_Control->Level < 5u) )
    {
      v14 = 0;
    }
    if ( *(unsigned int **)&WPP_RECORDER_INITIALIZED == &WPP_RECORDER_INITIALIZED
      || (v15 = 1, !WPP_GLOBAL_Control->AutoLogVerboseEnabled) )
    {
      v15 = 0;
    }
    if ( v14 || v15 )
    {
      v16 = *(void **)(W32GetUserSessionState(WPP_GLOBAL_Control, v11) + 56744);
      v17 = "AWSR_CANCELED";
      if ( !v12 )
      {
        v17 = "AWSR_SIZED";
      }
      WPP_RECORDER_AND_TRACE_SF_s(
        WPP_GLOBAL_Control->Logger,
        v14,
        v15,
        v16,
        5u,
        4u,
        0x5Du,
        (GUID *)&WPP_3c1fb41dbded3ed45d643c09c0bf1d30_Traceguids,
        v17);
    }
    v2 = v63;
  }
  else
  {
    v13 = v64;
  }
  v18 = (struct tagWND *)*((_QWORD *)this + 2);
  v19 = 1;
  v20 = *((_DWORD *)this + 44) == 9;
  placementState = WPS_ARRANGED;
  LODWORD(v64) = v13 | 4;
  if ( v20 )
  {
    v19 = 3;
  }
  v68 = v19;
  if ( SaveSystemOperationData(v18, (const struct AdvancedWindowPos::SystemOperationData *)&v64) )
  {
    v70.kinds |= 0x30u;
    if ( (*((_DWORD *)this + 50) & 0x10000000) == 0 )
    {
      if ( *((_DWORD *)this + 62) || (placementState = WPS_MAXIMIZED, (*(_BYTE *)(*((_QWORD *)v2 + 5) + 30LL) & 1) == 0) )
      {
        placementState = WPS_NORMAL;
      }
    }
    v70.placementState = placementState;
    if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      || (WPP_GLOBAL_Control->Flags[0] & 8) == 0
      || (v22 = 1, WPP_GLOBAL_Control->Level < 5u) )
    {
      v22 = 0;
    }
    if ( *(unsigned int **)&WPP_RECORDER_INITIALIZED == &WPP_RECORDER_INITIALIZED
      || (v23 = 1, !WPP_GLOBAL_Control->AutoLogVerboseEnabled) )
    {
      v23 = 0;
    }
    if ( v22 || v23 )
    {
      WindowActionStateString = GetWindowActionStateString(placementState);
      v27 = W32GetUserSessionState(v26, v25);
      WPP_RECORDER_AND_TRACE_SF_s(
        WPP_GLOBAL_Control->Logger,
        v22,
        v23,
        *(void **)(v27 + 56744),
        5u,
        4u,
        0x5Eu,
        (GUID *)&WPP_3c1fb41dbded3ed45d643c09c0bf1d30_Traceguids,
        WindowActionStateString);
      placementState = v70.placementState;
    }
    v28 = *((_DWORD *)this + 8);
    v29 = 0LL;
    v62 = v28;
    v30 = _mm_cvtsi128_si32(*(__m128i *)((char *)this + 24));
    v69 = *(_OWORD *)((char *)this + 24);
    if ( placementState )
    {
      if ( placementState == WPS_MAXIMIZED )
      {
        SetMonitorMovePoint(&v70, *((const struct tagMONITOR **)this + 30));
        goto LABEL_58;
      }
      if ( placementState != WPS_ARRANGED )
      {
        goto LABEL_60;
      }
    }
    v31 = DWORD1(v69);
    v32 = v28;
    v33 = HIDWORD(v69);
    v70.kinds |= 6u;
    v70.size.cx = v32 - v30;
    v70.position.x = v30;
    v70.size.cy = HIDWORD(v69) - DWORD1(v69);
    v70.position.y = DWORD1(v69);
    if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      || (WPP_GLOBAL_Control->Flags[0] & 8) == 0
      || (v34 = 1, WPP_GLOBAL_Control->Level < 5u) )
    {
      v34 = 0;
    }
    if ( *(unsigned int **)&WPP_RECORDER_INITIALIZED == &WPP_RECORDER_INITIALIZED
      || (v35 = 1, !WPP_GLOBAL_Control->AutoLogVerboseEnabled) )
    {
      v35 = 0;
    }
    if ( !v34 && !v35 )
    {
      v28 = v62;
LABEL_60:
      if ( placementState )
      {
        v38 = *(RECT *)((char *)this + 152);
        v70.kinds |= 0x40u;
        v70.normalRect = v38;
        if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
          || (WPP_GLOBAL_Control->Flags[0] & 8) == 0
          || (v39 = 1, WPP_GLOBAL_Control->Level < 5u) )
        {
          v39 = 0;
        }
        if ( *(unsigned int **)&WPP_RECORDER_INITIALIZED == &WPP_RECORDER_INITIALIZED
          || (v40 = 1, !WPP_GLOBAL_Control->AutoLogVerboseEnabled) )
        {
          v40 = 0;
        }
        if ( v39 || v40 )
        {
          v41 = W32GetUserSessionState(WPP_GLOBAL_Control, v29);
          LODWORD(v61) = v70.normalRect.bottom - v70.normalRect.top;
          LODWORD(v60) = v70.normalRect.right - v70.normalRect.left;
          LODWORD(v58) = v70.normalRect.bottom;
          LODWORD(v57) = v70.normalRect.right;
          LODWORD(v56) = v70.normalRect.top;
          LODWORD(v55) = v70.normalRect.left;
          WPP_RECORDER_AND_TRACE_SF_dddddd(
            WPP_GLOBAL_Control->Logger,
            v39,
            v40,
            *(void **)(v41 + 56744),
            5u,
            4u,
            0x60u,
            (GUID *)&WPP_3c1fb41dbded3ed45d643c09c0bf1d30_Traceguids,
            v55,
            v56,
            v57,
            v58,
            v60,
            v61);
        }
        if ( !KeepCheckpointLeftRightAligned(this) )
        {
          v37 = v63;
          v70.kinds |= 0x100u;
          v46 = MonitorFromRect((__int64)&v70.normalRect, 2u, *(_DWORD *)(*((_QWORD *)v63 + 5) + 288LL));
          modifiers = v70.modifiers | 0x200;
          v70.modifiers |= 0x200u;
          v48 = *(unsigned __int16 *)(*(_QWORD *)(v46 + 40) + 60LL);
          v70.dpi = *(unsigned __int16 *)(*(_QWORD *)(v46 + 40) + 60LL);
          v49 = WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
             && (WPP_GLOBAL_Control->Flags[0] & 8) != 0
             && WPP_GLOBAL_Control->Level >= 5u;
          if ( *(unsigned int **)&WPP_RECORDER_INITIALIZED == &WPP_RECORDER_INITIALIZED
            || (v50 = 1, !WPP_GLOBAL_Control->AutoLogVerboseEnabled) )
          {
            v50 = 0;
          }
          if ( v49 || v50 )
          {
            v51 = W32GetUserSessionState(WPP_GLOBAL_Control, v48);
            LODWORD(v55) = v70.dpi;
            WPP_RECORDER_AND_TRACE_SF_D(
              WPP_GLOBAL_Control->Logger,
              v49,
              v50,
              *(void **)(v51 + 56744),
              5u,
              4u,
              0x62u,
              (GUID *)&WPP_3c1fb41dbded3ed45d643c09c0bf1d30_Traceguids,
              v55);
            modifiers = v70.modifiers;
          }
          v70.modifiers = modifiers | 0x100;
          v70.workArea = *(RECT *)(*(_QWORD *)(v46 + 40) + 44LL);
          if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
            || (WPP_GLOBAL_Control->Flags[0] & 8) == 0
            || (v52 = 1, WPP_GLOBAL_Control->Level < 5u) )
          {
            v52 = 0;
          }
          if ( *(unsigned int **)&WPP_RECORDER_INITIALIZED == &WPP_RECORDER_INITIALIZED
            || (v53 = 1, !WPP_GLOBAL_Control->AutoLogVerboseEnabled) )
          {
            v53 = 0;
          }
          if ( v52 || v53 )
          {
            v54 = W32GetUserSessionState(WPP_GLOBAL_Control, v48);
            LODWORD(v61) = v70.workArea.bottom - v70.workArea.top;
            LODWORD(v60) = v70.workArea.right - v70.workArea.left;
            LODWORD(v58) = v70.workArea.bottom;
            LODWORD(v57) = v70.workArea.right;
            LODWORD(v56) = v70.workArea.top;
            LODWORD(v55) = v70.workArea.left;
            WPP_RECORDER_AND_TRACE_SF_dddddd(
              WPP_GLOBAL_Control->Logger,
              v52,
              v53,
              *(void **)(v54 + 56744),
              5u,
              4u,
              0x63u,
              (GUID *)&WPP_3c1fb41dbded3ed45d643c09c0bf1d30_Traceguids,
              v55,
              v56,
              v57,
              v58,
              v60,
              v61);
          }
          goto LABEL_63;
        }
        v70.normalRect.left = v30;
        v70.normalRect.right = v28;
        if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
          || (WPP_GLOBAL_Control->Flags[0] & 8) == 0
          || (v43 = 1, WPP_GLOBAL_Control->Level < 5u) )
        {
          v43 = 0;
        }
        if ( *(unsigned int **)&WPP_RECORDER_INITIALIZED == &WPP_RECORDER_INITIALIZED
          || (v44 = 1, !WPP_GLOBAL_Control->AutoLogVerboseEnabled) )
        {
          v44 = 0;
        }
        if ( v43 || v44 )
        {
          v45 = W32GetUserSessionState(WPP_GLOBAL_Control, v42);
          WPP_RECORDER_AND_TRACE_SF_(
            WPP_GLOBAL_Control->Logger,
            v43,
            v44,
            *(void **)(v45 + 56744),
            5u,
            4u,
            0x61u,
            (GUID *)&WPP_3c1fb41dbded3ed45d643c09c0bf1d30_Traceguids);
        }
      }
      else
      {
        v70.modifiers |= 0x400u;
        v70.pointOnMonitor = *(POINT *)(*(_QWORD *)(*((_QWORD *)this + 27) + 40LL) + 44LL);
      }
      v37 = v63;
LABEL_63:
      xxxSendTransformableMessageTimeout(v37, 0x346u, 0, 0, 0LL, 1, 1);
      return;
    }
    v36 = W32GetUserSessionState(WPP_GLOBAL_Control, 0LL);
    v59 = v33;
    v28 = v62;
    LODWORD(v55) = v30;
    WPP_RECORDER_AND_TRACE_SF_dddddd(
      WPP_GLOBAL_Control->Logger,
      v34,
      v35,
      *(void **)(v36 + 56744),
      5u,
      4u,
      0x5Fu,
      (GUID *)&WPP_3c1fb41dbded3ed45d643c09c0bf1d30_Traceguids,
      v55,
      v31,
      v62,
      v59,
      v70.size.cx,
      v70.size.cy);
LABEL_58:
    placementState = v70.placementState;
    goto LABEL_60;
  }
}
