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
  BOOL v11; // ebx
  int v12; // edi
  char v13; // r15
  char v14; // r14
  void *v15; // r9
  const char *v16; // rax
  struct tagWND *v17; // rcx
  int v18; // eax
  bool v19; // zf
  enum _WINDOW_PLACEMENT_STATE placementState; // ebx
  char v21; // r14
  char v22; // di
  const char *WindowActionStateString; // rbx
  __int64 v24; // rcx
  __int64 v25; // rax
  LONG v26; // r12d
  LONG v27; // r13d
  int v28; // r15d
  LONG v29; // eax
  int v30; // r12d
  char v31; // r14
  char v32; // di
  __int64 v33; // rax
  struct tagWND *v34; // r15
  RECT v35; // xmm0
  char v36; // r15
  char v37; // r14
  __int64 v38; // rax
  char v39; // di
  char v40; // bl
  __int64 v41; // rax
  __int64 v42; // rsi
  __int32 modifiers; // r8d
  char v44; // di
  char v45; // bl
  __int64 v46; // rax
  char v47; // r14
  char v48; // si
  __int64 v49; // rax
  __int64 v50; // [rsp+48h] [rbp-C0h]
  __int64 v51; // [rsp+50h] [rbp-B8h]
  __int64 v52; // [rsp+58h] [rbp-B0h]
  __int64 v53; // [rsp+60h] [rbp-A8h]
  int v54; // [rsp+60h] [rbp-A8h]
  __int64 v55; // [rsp+68h] [rbp-A0h]
  __int64 v56; // [rsp+70h] [rbp-98h]
  LONG v57; // [rsp+78h] [rbp-90h]
  struct tagWND *v58; // [rsp+80h] [rbp-88h]
  __int64 v59; // [rsp+88h] [rbp-80h] BYREF
  __int128 v60; // [rsp+90h] [rbp-78h]
  int v61; // [rsp+A0h] [rbp-68h]
  BOOL v62; // [rsp+A4h] [rbp-64h]
  int v63; // [rsp+A8h] [rbp-60h]
  __int128 v64; // [rsp+B0h] [rbp-58h]
  struct _WINDOW_ACTION v65; // [rsp+C8h] [rbp-40h] BYREF

  v2 = (struct tagWND *)*((_QWORD *)this + 2);
  v58 = v2;
  memset_0(&v65, 0, sizeof(v65));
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
    UserSessionState = W32GetUserSessionState(WPP_GLOBAL_Control);
    WPP_RECORDER_AND_TRACE_SF_q(
      WPP_GLOBAL_Control->Logger,
      v5,
      v6,
      *(void **)(UserSessionState + 56744),
      5u,
      4u,
      0x5Au,
      (GUID *)&WPP_43b2a778fcf035e22d3079f1bd7bfa84_Traceguids,
      v7);
  }
  v9 = *((_DWORD *)this + 94);
  v10 = (const struct tagWND *)*((_QWORD *)this + 2);
  v65.kinds |= 0x400u;
  v60 = 0LL;
  v59 = 0LL;
  v62 = 0;
  v61 = v9;
  if ( IsShellParticipatesInSizing(v10, v4) && (*((_DWORD *)this + 95) & 2) != 0 )
  {
    v11 = ((*((_DWORD *)this + 50) >> 15) & 1) == 0;
    v62 = v11;
    v12 = 8;
    if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      || (WPP_GLOBAL_Control->Flags[0] & 8) == 0
      || (v13 = 1, WPP_GLOBAL_Control->Level < 5u) )
    {
      v13 = 0;
    }
    if ( *(unsigned int **)&WPP_RECORDER_INITIALIZED == &WPP_RECORDER_INITIALIZED
      || (v14 = 1, !WPP_GLOBAL_Control->AutoLogVerboseEnabled) )
    {
      v14 = 0;
    }
    if ( v13 || v14 )
    {
      v15 = *(void **)(W32GetUserSessionState(WPP_GLOBAL_Control) + 56744);
      v16 = "AWSR_CANCELED";
      if ( !v11 )
      {
        v16 = "AWSR_SIZED";
      }
      WPP_RECORDER_AND_TRACE_SF_s(
        WPP_GLOBAL_Control->Logger,
        v13,
        v14,
        v15,
        5u,
        4u,
        0x5Bu,
        (GUID *)&WPP_43b2a778fcf035e22d3079f1bd7bfa84_Traceguids,
        v16);
    }
    v2 = v58;
  }
  else
  {
    v12 = v59;
  }
  v17 = (struct tagWND *)*((_QWORD *)this + 2);
  v18 = 1;
  v19 = *((_DWORD *)this + 44) == 9;
  placementState = WPS_ARRANGED;
  LODWORD(v59) = v12 | 4;
  if ( v19 )
  {
    v18 = 3;
  }
  v63 = v18;
  if ( SaveSystemOperationData(v17, (const struct AdvancedWindowPos::SystemOperationData *)&v59) )
  {
    v65.kinds |= 0x30u;
    if ( (*((_DWORD *)this + 50) & 0x10000000) == 0 )
    {
      if ( *((_DWORD *)this + 62) || (placementState = WPS_MAXIMIZED, (*(_BYTE *)(*((_QWORD *)v2 + 5) + 30LL) & 1) == 0) )
      {
        placementState = WPS_NORMAL;
      }
    }
    v65.placementState = placementState;
    if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      || (WPP_GLOBAL_Control->Flags[0] & 8) == 0
      || (v21 = 1, WPP_GLOBAL_Control->Level < 5u) )
    {
      v21 = 0;
    }
    if ( *(unsigned int **)&WPP_RECORDER_INITIALIZED == &WPP_RECORDER_INITIALIZED
      || (v22 = 1, !WPP_GLOBAL_Control->AutoLogVerboseEnabled) )
    {
      v22 = 0;
    }
    if ( v21 || v22 )
    {
      WindowActionStateString = GetWindowActionStateString(placementState);
      v25 = W32GetUserSessionState(v24);
      WPP_RECORDER_AND_TRACE_SF_s(
        WPP_GLOBAL_Control->Logger,
        v21,
        v22,
        *(void **)(v25 + 56744),
        5u,
        4u,
        0x5Cu,
        (GUID *)&WPP_43b2a778fcf035e22d3079f1bd7bfa84_Traceguids,
        WindowActionStateString);
      placementState = v65.placementState;
    }
    v26 = *((_DWORD *)this + 8);
    v57 = v26;
    v27 = _mm_cvtsi128_si32(*(__m128i *)((char *)this + 24));
    v64 = *(_OWORD *)((char *)this + 24);
    if ( placementState )
    {
      if ( placementState == WPS_MAXIMIZED )
      {
        SetMonitorMovePoint(&v65, *((const struct tagMONITOR **)this + 30));
        goto LABEL_58;
      }
      if ( placementState != WPS_ARRANGED )
      {
        goto LABEL_60;
      }
    }
    v28 = DWORD1(v64);
    v29 = v26;
    v30 = HIDWORD(v64);
    v65.kinds |= 6u;
    v65.size.cx = v29 - v27;
    v65.position.x = v27;
    v65.size.cy = HIDWORD(v64) - DWORD1(v64);
    v65.position.y = DWORD1(v64);
    if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      || (WPP_GLOBAL_Control->Flags[0] & 8) == 0
      || (v31 = 1, WPP_GLOBAL_Control->Level < 5u) )
    {
      v31 = 0;
    }
    if ( *(unsigned int **)&WPP_RECORDER_INITIALIZED == &WPP_RECORDER_INITIALIZED
      || (v32 = 1, !WPP_GLOBAL_Control->AutoLogVerboseEnabled) )
    {
      v32 = 0;
    }
    if ( !v31 && !v32 )
    {
      v26 = v57;
LABEL_60:
      if ( placementState )
      {
        v35 = *(RECT *)((char *)this + 152);
        v65.kinds |= 0x40u;
        v65.normalRect = v35;
        if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
          || (WPP_GLOBAL_Control->Flags[0] & 8) == 0
          || (v36 = 1, WPP_GLOBAL_Control->Level < 5u) )
        {
          v36 = 0;
        }
        if ( *(unsigned int **)&WPP_RECORDER_INITIALIZED == &WPP_RECORDER_INITIALIZED
          || (v37 = 1, !WPP_GLOBAL_Control->AutoLogVerboseEnabled) )
        {
          v37 = 0;
        }
        if ( v36 || v37 )
        {
          v38 = W32GetUserSessionState(WPP_GLOBAL_Control);
          LODWORD(v56) = v65.normalRect.bottom - v65.normalRect.top;
          LODWORD(v55) = v65.normalRect.right - v65.normalRect.left;
          LODWORD(v53) = v65.normalRect.bottom;
          LODWORD(v52) = v65.normalRect.right;
          LODWORD(v51) = v65.normalRect.top;
          LODWORD(v50) = v65.normalRect.left;
          WPP_RECORDER_AND_TRACE_SF_dddddd(
            WPP_GLOBAL_Control->Logger,
            v36,
            v37,
            *(void **)(v38 + 56744),
            5u,
            4u,
            0x5Eu,
            (GUID *)&WPP_43b2a778fcf035e22d3079f1bd7bfa84_Traceguids,
            v50,
            v51,
            v52,
            v53,
            v55,
            v56);
        }
        if ( !KeepCheckpointLeftRightAligned(this) )
        {
          v34 = v58;
          v65.kinds |= 0x100u;
          v42 = MonitorFromRect((__int64)&v65.normalRect, 2u, *(_DWORD *)(*((_QWORD *)v58 + 5) + 288LL));
          modifiers = v65.modifiers | 0x200;
          v65.modifiers |= 0x200u;
          v65.dpi = *(unsigned __int16 *)(*(_QWORD *)(v42 + 40) + 60LL);
          v44 = WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
             && (WPP_GLOBAL_Control->Flags[0] & 8) != 0
             && WPP_GLOBAL_Control->Level >= 5u;
          if ( *(unsigned int **)&WPP_RECORDER_INITIALIZED == &WPP_RECORDER_INITIALIZED
            || (v45 = 1, !WPP_GLOBAL_Control->AutoLogVerboseEnabled) )
          {
            v45 = 0;
          }
          if ( v44 || v45 )
          {
            v46 = W32GetUserSessionState(WPP_GLOBAL_Control);
            LODWORD(v50) = v65.dpi;
            WPP_RECORDER_AND_TRACE_SF_D(
              WPP_GLOBAL_Control->Logger,
              v44,
              v45,
              *(void **)(v46 + 56744),
              5u,
              4u,
              0x60u,
              (GUID *)&WPP_43b2a778fcf035e22d3079f1bd7bfa84_Traceguids,
              v50);
            modifiers = v65.modifiers;
          }
          v65.modifiers = modifiers | 0x100;
          v65.workArea = *(RECT *)(*(_QWORD *)(v42 + 40) + 44LL);
          if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
            || (WPP_GLOBAL_Control->Flags[0] & 8) == 0
            || (v47 = 1, WPP_GLOBAL_Control->Level < 5u) )
          {
            v47 = 0;
          }
          if ( *(unsigned int **)&WPP_RECORDER_INITIALIZED == &WPP_RECORDER_INITIALIZED
            || (v48 = 1, !WPP_GLOBAL_Control->AutoLogVerboseEnabled) )
          {
            v48 = 0;
          }
          if ( v47 || v48 )
          {
            v49 = W32GetUserSessionState(WPP_GLOBAL_Control);
            LODWORD(v56) = v65.workArea.bottom - v65.workArea.top;
            LODWORD(v55) = v65.workArea.right - v65.workArea.left;
            LODWORD(v53) = v65.workArea.bottom;
            LODWORD(v52) = v65.workArea.right;
            LODWORD(v51) = v65.workArea.top;
            LODWORD(v50) = v65.workArea.left;
            WPP_RECORDER_AND_TRACE_SF_dddddd(
              WPP_GLOBAL_Control->Logger,
              v47,
              v48,
              *(void **)(v49 + 56744),
              5u,
              4u,
              0x61u,
              (GUID *)&WPP_43b2a778fcf035e22d3079f1bd7bfa84_Traceguids,
              v50,
              v51,
              v52,
              v53,
              v55,
              v56);
          }
          goto LABEL_63;
        }
        v65.normalRect.left = v27;
        v65.normalRect.right = v26;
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
          v41 = W32GetUserSessionState(WPP_GLOBAL_Control);
          WPP_RECORDER_AND_TRACE_SF_(
            WPP_GLOBAL_Control->Logger,
            v39,
            v40,
            *(void **)(v41 + 56744),
            5u,
            4u,
            0x5Fu,
            (GUID *)&WPP_43b2a778fcf035e22d3079f1bd7bfa84_Traceguids);
        }
      }
      else
      {
        v65.modifiers |= 0x400u;
        v65.pointOnMonitor = *(POINT *)(*(_QWORD *)(*((_QWORD *)this + 27) + 40LL) + 44LL);
      }
      v34 = v58;
LABEL_63:
      xxxSendTransformableMessageTimeout(v34, 0x346u, 0, 0, 0LL, 1, 1);
      return;
    }
    v33 = W32GetUserSessionState(WPP_GLOBAL_Control);
    v54 = v30;
    v26 = v57;
    LODWORD(v50) = v27;
    WPP_RECORDER_AND_TRACE_SF_dddddd(
      WPP_GLOBAL_Control->Logger,
      v31,
      v32,
      *(void **)(v33 + 56744),
      5u,
      4u,
      0x5Du,
      (GUID *)&WPP_43b2a778fcf035e22d3079f1bd7bfa84_Traceguids,
      v50,
      v28,
      v57,
      v54,
      v65.size.cx,
      v65.size.cy);
LABEL_58:
    placementState = v65.placementState;
    goto LABEL_60;
  }
}
