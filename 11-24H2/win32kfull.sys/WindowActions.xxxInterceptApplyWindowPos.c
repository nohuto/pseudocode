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
  char v12; // r14
  char v13; // di
  const wchar_t *v14; // rbx
  __int64 v15; // rax
  LONG bottom; // eax
  char v17; // di
  char v18; // bl
  __int64 v19; // rax
  HWND v20; // rax
  char v21; // di
  char v22; // bl
  __int64 v23; // rax
  LONG *v24; // rcx
  LONG v25; // ecx
  LONG top; // edx
  LONG v27; // eax
  LONG v28; // eax
  char v29; // r15
  char v30; // r14
  __int64 v31; // rax
  char v32; // di
  char v33; // bl
  __int64 v34; // rax
  LONG v35; // eax
  RECT v36; // xmm0
  char v37; // r15
  char v38; // r14
  __int64 v39; // rax
  RECT *p_normalRect; // rcx
  __int64 v41; // rax
  char v42; // di
  char v43; // bl
  __int64 v44; // rax
  const struct tagMONITOR *v45; // rax
  int v46[2]; // [rsp+40h] [rbp-79h]
  struct _WINDOW_ACTION v47; // [rsp+70h] [rbp-49h] BYREF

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
    UserSessionState = W32GetUserSessionState(WPP_GLOBAL_Control);
    WPP_RECORDER_AND_TRACE_SF_q(
      WPP_GLOBAL_Control->Logger,
      v5,
      v6,
      *(void **)(UserSessionState + 56744),
      5u,
      4u,
      0x37u,
      (GUID *)&WPP_43b2a778fcf035e22d3079f1bd7bfa84_Traceguids,
      v7);
  }
  memset_0(&v47.modifiers, 0, 0x5CuLL);
  right = a2->right;
  v47.kinds = WAK_PLACEMENT_STATE;
  placementState = (unsigned int)MaxStateFromAwpState(right);
  v47.placementState = placementState;
  if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
    || (v10 = WPP_GLOBAL_Control->Flags[0], (v10 & 8) == 0)
    || (v12 = 1, WPP_GLOBAL_Control->Level < 5u) )
  {
    v12 = 0;
  }
  if ( *(unsigned int **)&WPP_RECORDER_INITIALIZED == &WPP_RECORDER_INITIALIZED
    || (v13 = 1, !WPP_GLOBAL_Control->AutoLogVerboseEnabled) )
  {
    v13 = 0;
  }
  if ( v12 || v13 )
  {
    if ( placementState == WPS_MAXIMIZED )
    {
      v14 = L"WPS_MAXIMIZED";
    }
    else
    {
      v14 = L"WPS_MINIMIZED";
      if ( placementState != WPS_MINIMIZED )
      {
        v14 = L"WPS_NORMAL";
      }
    }
    v15 = W32GetUserSessionState(v10);
    WPP_RECORDER_AND_TRACE_SF_S(
      WPP_GLOBAL_Control->Logger,
      v12,
      v13,
      *(void **)(v15 + 56744),
      5u,
      4u,
      0x38u,
      (GUID *)&WPP_43b2a778fcf035e22d3079f1bd7bfa84_Traceguids,
      (const char *)v14);
    placementState = v47.placementState;
  }
  bottom = a2->bottom;
  if ( (bottom & 1) != 0 )
  {
    if ( (bottom & 2) == 0 )
    {
      v20 = *(HWND *)&a2->left;
      v47.kinds |= 8u;
      v47.insertAfter = v20;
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
        v23 = W32GetUserSessionState(WPP_GLOBAL_Control);
        WPP_RECORDER_AND_TRACE_SF_q(
          WPP_GLOBAL_Control->Logger,
          v21,
          v22,
          *(void **)(v23 + 56744),
          5u,
          4u,
          0x3Au,
          (GUID *)&WPP_43b2a778fcf035e22d3079f1bd7bfa84_Traceguids,
          v47.insertAfter);
        goto LABEL_47;
      }
    }
  }
  else
  {
    v47.kinds |= 0x10u;
    if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      || (WPP_GLOBAL_Control->Flags[0] & 8) == 0
      || (v17 = 1, WPP_GLOBAL_Control->Level < 5u) )
    {
      v17 = 0;
    }
    if ( *(unsigned int **)&WPP_RECORDER_INITIALIZED == &WPP_RECORDER_INITIALIZED
      || (v18 = 1, !WPP_GLOBAL_Control->AutoLogVerboseEnabled) )
    {
      v18 = 0;
    }
    if ( v17 || v18 )
    {
      v19 = W32GetUserSessionState(WPP_GLOBAL_Control);
      WPP_RECORDER_AND_TRACE_SF_(
        WPP_GLOBAL_Control->Logger,
        v17,
        v18,
        *(void **)(v19 + 56744),
        5u,
        4u,
        0x39u,
        (GUID *)&WPP_43b2a778fcf035e22d3079f1bd7bfa84_Traceguids);
LABEL_47:
      placementState = v47.placementState;
    }
  }
  if ( placementState )
  {
    v35 = a2->bottom;
    if ( (v35 & 8) != 0 )
    {
      v36 = a2[1];
      v47.kinds |= 0x40u;
      v47.normalRect = v36;
      if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
        || (WPP_GLOBAL_Control->Flags[0] & 8) == 0
        || (v37 = 1, WPP_GLOBAL_Control->Level < 5u) )
      {
        v37 = 0;
      }
      if ( *(unsigned int **)&WPP_RECORDER_INITIALIZED == &WPP_RECORDER_INITIALIZED
        || (v38 = 1, !WPP_GLOBAL_Control->AutoLogVerboseEnabled) )
      {
        v38 = 0;
      }
      if ( v37 || v38 )
      {
        v39 = W32GetUserSessionState(WPP_GLOBAL_Control);
        v46[0] = v47.normalRect.left;
        WPP_RECORDER_AND_TRACE_SF_dddddd(
          WPP_GLOBAL_Control->Logger,
          v37,
          v38,
          *(void **)(v39 + 56744),
          5u,
          4u,
          0x3Du,
          (GUID *)&WPP_43b2a778fcf035e22d3079f1bd7bfa84_Traceguids,
          *(_QWORD *)v46,
          v47.normalRect.top,
          v47.normalRect.right,
          v47.normalRect.bottom,
          v47.normalRect.right - v47.normalRect.left,
          v47.normalRect.bottom - v47.normalRect.top);
      }
    }
    else if ( (v35 & 4) != 0 )
    {
      v45 = (const struct tagMONITOR *)MonitorFromRect((__int64)&a2[1], 2u, 0x12u);
      SetMonitorMovePoint(&v47, v45);
    }
  }
  else if ( !IsRectEmptyInl(a2 + 1) )
  {
    v25 = *v24;
    top = a2[1].top;
    v27 = a2[1].right;
    v47.kinds |= 6u;
    v47.size.cx = v27 - v25;
    v28 = a2[1].bottom - top;
    v47.position.x = v25;
    v47.size.cy = v28;
    v47.position.y = top;
    if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      || (WPP_GLOBAL_Control->Flags[0] & 8) == 0
      || (v29 = 1, WPP_GLOBAL_Control->Level < 5u) )
    {
      v29 = 0;
    }
    if ( *(unsigned int **)&WPP_RECORDER_INITIALIZED == &WPP_RECORDER_INITIALIZED
      || (v30 = 1, !WPP_GLOBAL_Control->AutoLogVerboseEnabled) )
    {
      v30 = 0;
    }
    if ( v29 || v30 )
    {
      v31 = W32GetUserSessionState(WPP_GLOBAL_Control);
      v46[0] = v47.position.x;
      WPP_RECORDER_AND_TRACE_SF_dddddd(
        WPP_GLOBAL_Control->Logger,
        v29,
        v30,
        *(void **)(v31 + 56744),
        5u,
        4u,
        0x3Bu,
        (GUID *)&WPP_43b2a778fcf035e22d3079f1bd7bfa84_Traceguids,
        *(_QWORD *)v46,
        v47.position.y,
        v47.size.cx + v47.position.x,
        v47.size.cy + v47.position.y,
        v47.size.cx,
        v47.size.cy);
    }
    if ( (a2->bottom & 0x100) == 0 )
    {
      v47.modifiers |= 1u;
      if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
        || (WPP_GLOBAL_Control->Flags[0] & 8) == 0
        || (v32 = 1, WPP_GLOBAL_Control->Level < 5u) )
      {
        v32 = 0;
      }
      if ( *(unsigned int **)&WPP_RECORDER_INITIALIZED == &WPP_RECORDER_INITIALIZED
        || (v33 = 1, !WPP_GLOBAL_Control->AutoLogVerboseEnabled) )
      {
        v33 = 0;
      }
      if ( v32 || v33 )
      {
        v34 = W32GetUserSessionState(WPP_GLOBAL_Control);
        WPP_RECORDER_AND_TRACE_SF_(
          WPP_GLOBAL_Control->Logger,
          v32,
          v33,
          *(void **)(v34 + 56744),
          5u,
          4u,
          0x3Cu,
          (GUID *)&WPP_43b2a778fcf035e22d3079f1bd7bfa84_Traceguids);
      }
    }
  }
  if ( (v47.kinds & 0x42) != 0 )
  {
    p_normalRect = (RECT *)&a2[1];
    if ( (v47.kinds & 2) == 0 )
    {
      p_normalRect = &v47.normalRect;
    }
    v41 = MonitorFromRect((__int64)p_normalRect, 0, 0x12u);
    if ( v41 )
    {
      v47.modifiers |= 0x200u;
      v47.dpi = *(unsigned __int16 *)(*(_QWORD *)(v41 + 40) + 60LL);
      if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
        || (WPP_GLOBAL_Control->Flags[0] & 8) == 0
        || (v42 = 1, WPP_GLOBAL_Control->Level < 5u) )
      {
        v42 = 0;
      }
      if ( *(unsigned int **)&WPP_RECORDER_INITIALIZED == &WPP_RECORDER_INITIALIZED
        || (v43 = 1, !WPP_GLOBAL_Control->AutoLogVerboseEnabled) )
      {
        v43 = 0;
      }
      if ( v42 || v43 )
      {
        v44 = W32GetUserSessionState(WPP_GLOBAL_Control);
        v46[0] = v47.dpi;
        WPP_RECORDER_AND_TRACE_SF_D(
          WPP_GLOBAL_Control->Logger,
          v42,
          v43,
          *(void **)(v44 + 56744),
          5u,
          4u,
          0x3Eu,
          (GUID *)&WPP_43b2a778fcf035e22d3079f1bd7bfa84_Traceguids,
          *(_QWORD *)v46);
      }
    }
  }
  if ( (a2->bottom & 0x10) != 0 )
  {
    if ( !SaveShellRequestedOperationData(this, (__int128 *)&a2[1].left, a2->right, a2[2].left) )
    {
      return;
    }
    v47.kinds |= 0x400u;
  }
  xxxSendTransformableMessageTimeout(this, 0x346u, 0, 0, 0LL, 1, 1);
}
