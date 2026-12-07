/*
 * XREFs of ?xxxInterceptApplyWindowPos@WindowActions@@YAXPEAUtagWND@@AEBUWINDOWPOSANDSTATE@AdvancedWindowPos@@@Z
 * Callers:
 *     ?xxxApplyWindowPos@AdvancedWindowPos@@YAXPEAUtagWND@@AEBUWINDOWPOSANDSTATE@1@@Z
 * Callees:
 *     ?IsRectEmptyInl@@YAHPEBUtagRECT@@@Z
 *     ?MaxStateFromAwpState@@YA?AW4_WINDOW_PLACEMENT_STATE@@W4State@AdvancedWindowPos@@@Z
 *     ?SaveShellRequestedOperationData@@YA_NPEAUtagWND@@AEBUtagRECT@@W4State@AdvancedWindowPos@@K@Z
 *     ?SetMonitorMovePoint@@YAXPEAU_WINDOW_ACTION@@PEBUtagMONITOR@@@Z
 *     __security_check_cookie
 *     _MonitorFromRect
 *     memset_0
 *     WPP_RECORDER_AND_TRACE_SF_
 *     WPP_RECORDER_AND_TRACE_SF_D
 *     WPP_RECORDER_AND_TRACE_SF_dddddd
 *     WPP_RECORDER_AND_TRACE_SF_q
 *     WPP_RECORDER_AND_TRACE_SF_S
 *     xxxSendTransformableMessageTimeout
 */

void __fastcall WindowActions::xxxInterceptApplyWindowPos(
        WindowActions *this,
        const struct tagRECT *a2,
        const struct AdvancedWindowPos::WINDOWPOSANDSTATE *a3)
{
  char v5; // r14
  char v6; // di
  __int64 v7; // rbx
  __int64 UserSessionState; // rax
  int right; // ecx
  __int64 v10; // rcx
  WINDOW_PLACEMENT_STATE placementState; // r8d
  WPP_TRACE_CONTROL_BLOCK *v12; // rdx
  char v13; // r14
  char v14; // di
  const wchar_t *v15; // rbx
  __int64 v16; // rax
  LONG bottom; // eax
  char v18; // di
  char v19; // bl
  __int64 v20; // rax
  HWND v21; // rax
  char v22; // di
  char v23; // bl
  __int64 v24; // rax
  LONG *v25; // rcx
  LONG v26; // ecx
  LONG top; // edx
  LONG v28; // eax
  LONG v29; // eax
  char v30; // r15
  char v31; // r14
  __int64 v32; // rax
  char v33; // di
  char v34; // bl
  __int64 v35; // rax
  RECT *p_normalRect; // rcx
  __int64 v37; // rax
  __int64 v38; // rdx
  char v39; // di
  char v40; // bl
  __int64 v41; // rax
  LONG v42; // eax
  RECT v43; // xmm0
  char v44; // r15
  char v45; // r14
  __int64 v46; // rax
  const struct tagMONITOR *v47; // rax
  int v48[2]; // [rsp+40h] [rbp-79h]
  struct _WINDOW_ACTION v49; // [rsp+70h] [rbp-49h] BYREF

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
    v7 = *(_QWORD *)this;
    UserSessionState = W32GetUserSessionState(WPP_GLOBAL_Control, a2);
    WPP_RECORDER_AND_TRACE_SF_q(
      WPP_GLOBAL_Control->Logger,
      v5,
      v6,
      *(void **)(UserSessionState + 56744),
      5u,
      4u,
      0x39u,
      (GUID *)&WPP_3c1fb41dbded3ed45d643c09c0bf1d30_Traceguids,
      v7);
  }
  memset_0(&v49.modifiers, 0, 0x5CuLL);
  right = a2->right;
  v49.kinds = WAK_PLACEMENT_STATE;
  placementState = (unsigned int)MaxStateFromAwpState(right);
  v49.placementState = placementState;
  v12 = WPP_GLOBAL_Control;
  if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
    || (v10 = WPP_GLOBAL_Control->Flags[0], (v10 & 8) == 0)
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
    if ( placementState == WPS_MAXIMIZED )
    {
      v15 = L"WPS_MAXIMIZED";
    }
    else
    {
      v15 = L"WPS_MINIMIZED";
      if ( placementState != WPS_MINIMIZED )
      {
        v15 = L"WPS_NORMAL";
      }
    }
    v16 = W32GetUserSessionState(v10, WPP_GLOBAL_Control);
    WPP_RECORDER_AND_TRACE_SF_S(
      WPP_GLOBAL_Control->Logger,
      v13,
      v14,
      *(void **)(v16 + 56744),
      5u,
      4u,
      0x3Au,
      (GUID *)&WPP_3c1fb41dbded3ed45d643c09c0bf1d30_Traceguids,
      (const char *)v15);
    placementState = v49.placementState;
  }
  bottom = a2->bottom;
  if ( (bottom & 1) != 0 )
  {
    if ( (bottom & 2) == 0 )
    {
      v21 = *(HWND *)&a2->left;
      v49.kinds |= 8u;
      v49.insertAfter = v21;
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
        v24 = W32GetUserSessionState(WPP_GLOBAL_Control, v12);
        WPP_RECORDER_AND_TRACE_SF_q(
          WPP_GLOBAL_Control->Logger,
          v22,
          v23,
          *(void **)(v24 + 56744),
          5u,
          4u,
          0x3Cu,
          (GUID *)&WPP_3c1fb41dbded3ed45d643c09c0bf1d30_Traceguids,
          v49.insertAfter);
        goto LABEL_47;
      }
    }
  }
  else
  {
    v49.kinds |= 0x10u;
    if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      || (WPP_GLOBAL_Control->Flags[0] & 8) == 0
      || (v18 = 1, WPP_GLOBAL_Control->Level < 5u) )
    {
      v18 = 0;
    }
    if ( *(unsigned int **)&WPP_RECORDER_INITIALIZED == &WPP_RECORDER_INITIALIZED
      || (v19 = 1, !WPP_GLOBAL_Control->AutoLogVerboseEnabled) )
    {
      v19 = 0;
    }
    if ( v18 || v19 )
    {
      v20 = W32GetUserSessionState(WPP_GLOBAL_Control, v12);
      WPP_RECORDER_AND_TRACE_SF_(
        WPP_GLOBAL_Control->Logger,
        v18,
        v19,
        *(void **)(v20 + 56744),
        5u,
        4u,
        0x3Bu,
        (GUID *)&WPP_3c1fb41dbded3ed45d643c09c0bf1d30_Traceguids);
LABEL_47:
      placementState = v49.placementState;
    }
  }
  if ( placementState )
  {
    v42 = a2->bottom;
    if ( (v42 & 8) != 0 )
    {
      v43 = a2[1];
      v49.kinds |= 0x40u;
      v49.normalRect = v43;
      if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
        || (WPP_GLOBAL_Control->Flags[0] & 8) == 0
        || (v44 = 1, WPP_GLOBAL_Control->Level < 5u) )
      {
        v44 = 0;
      }
      if ( *(unsigned int **)&WPP_RECORDER_INITIALIZED == &WPP_RECORDER_INITIALIZED
        || (v45 = 1, !WPP_GLOBAL_Control->AutoLogVerboseEnabled) )
      {
        v45 = 0;
      }
      if ( v44 || v45 )
      {
        v46 = W32GetUserSessionState(WPP_GLOBAL_Control, v12);
        v48[0] = v49.normalRect.left;
        WPP_RECORDER_AND_TRACE_SF_dddddd(
          WPP_GLOBAL_Control->Logger,
          v44,
          v45,
          *(void **)(v46 + 56744),
          5u,
          4u,
          0x3Fu,
          (GUID *)&WPP_3c1fb41dbded3ed45d643c09c0bf1d30_Traceguids,
          *(_QWORD *)v48,
          v49.normalRect.top,
          v49.normalRect.right,
          v49.normalRect.bottom,
          v49.normalRect.right - v49.normalRect.left,
          v49.normalRect.bottom - v49.normalRect.top);
      }
    }
    else if ( (v42 & 4) != 0 )
    {
      v47 = (const struct tagMONITOR *)MonitorFromRect((__int64)&a2[1], 2u, 0x12u);
      SetMonitorMovePoint(&v49, v47);
    }
  }
  else if ( !IsRectEmptyInl(a2 + 1) )
  {
    v26 = *v25;
    top = a2[1].top;
    v28 = a2[1].right;
    v49.kinds |= 6u;
    v49.size.cx = v28 - v26;
    v29 = a2[1].bottom - top;
    v49.position.x = v26;
    v49.size.cy = v29;
    v49.position.y = top;
    if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      || (WPP_GLOBAL_Control->Flags[0] & 8) == 0
      || (v30 = 1, WPP_GLOBAL_Control->Level < 5u) )
    {
      v30 = 0;
    }
    if ( *(unsigned int **)&WPP_RECORDER_INITIALIZED == &WPP_RECORDER_INITIALIZED
      || (v31 = 1, !WPP_GLOBAL_Control->AutoLogVerboseEnabled) )
    {
      v31 = 0;
    }
    if ( v30 || v31 )
    {
      v32 = W32GetUserSessionState(WPP_GLOBAL_Control, &WPP_GLOBAL_Control);
      v48[0] = v49.position.x;
      WPP_RECORDER_AND_TRACE_SF_dddddd(
        WPP_GLOBAL_Control->Logger,
        v30,
        v31,
        *(void **)(v32 + 56744),
        5u,
        4u,
        0x3Du,
        (GUID *)&WPP_3c1fb41dbded3ed45d643c09c0bf1d30_Traceguids,
        *(_QWORD *)v48,
        v49.position.y,
        v49.size.cx + v49.position.x,
        v49.size.cy + v49.position.y,
        v49.size.cx,
        v49.size.cy);
    }
    if ( (a2->bottom & 0x100) == 0 )
    {
      v49.modifiers |= 1u;
      if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
        || (WPP_GLOBAL_Control->Flags[0] & 8) == 0
        || (v33 = 1, WPP_GLOBAL_Control->Level < 5u) )
      {
        v33 = 0;
      }
      if ( *(unsigned int **)&WPP_RECORDER_INITIALIZED == &WPP_RECORDER_INITIALIZED
        || (v34 = 1, !WPP_GLOBAL_Control->AutoLogVerboseEnabled) )
      {
        v34 = 0;
      }
      if ( v33 || v34 )
      {
        v35 = W32GetUserSessionState(WPP_GLOBAL_Control, &WPP_GLOBAL_Control);
        WPP_RECORDER_AND_TRACE_SF_(
          WPP_GLOBAL_Control->Logger,
          v33,
          v34,
          *(void **)(v35 + 56744),
          5u,
          4u,
          0x3Eu,
          (GUID *)&WPP_3c1fb41dbded3ed45d643c09c0bf1d30_Traceguids);
      }
    }
  }
  if ( (v49.kinds & 0x42) != 0 )
  {
    p_normalRect = (RECT *)&a2[1];
    if ( (v49.kinds & 2) == 0 )
    {
      p_normalRect = &v49.normalRect;
    }
    v37 = MonitorFromRect((__int64)p_normalRect, 0, 0x12u);
    if ( v37 )
    {
      v49.modifiers |= 0x200u;
      v49.dpi = *(unsigned __int16 *)(*(_QWORD *)(v37 + 40) + 60LL);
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
        v41 = W32GetUserSessionState(WPP_GLOBAL_Control, v38);
        v48[0] = v49.dpi;
        WPP_RECORDER_AND_TRACE_SF_D(
          WPP_GLOBAL_Control->Logger,
          v39,
          v40,
          *(void **)(v41 + 56744),
          5u,
          4u,
          0x40u,
          (GUID *)&WPP_3c1fb41dbded3ed45d643c09c0bf1d30_Traceguids,
          *(_QWORD *)v48);
      }
    }
  }
  if ( (a2->bottom & 0x10) != 0 )
  {
    if ( !SaveShellRequestedOperationData(this, (__int128 *)&a2[1].left, a2->right, a2[2].left) )
    {
      return;
    }
    v49.kinds |= 0x400u;
  }
  xxxSendTransformableMessageTimeout(this, 0x346u, 0, 0, 0LL, 1, 1);
}
