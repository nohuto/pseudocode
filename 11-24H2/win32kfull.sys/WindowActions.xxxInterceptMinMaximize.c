/*
 * XREFs of ?xxxInterceptMinMaximize@WindowActions@@YAXPEAUtagWND@@IW4MinMaxOptions@@AEBVCMinMaxParams@@@Z
 * Callers:
 *     ?xxxMinMaximizeEx@@YAXPEAUtagWND@@IW4MinMaxOptions@@PEAVCMinMaxParams@@@Z
 * Callees:
 *     ?SetMonitorMovePoint@@YAXPEAU_WINDOW_ACTION@@PEBUtagMONITOR@@@Z
 *     ?UpdateActionForShowCmd@@YAXIPEAU_WINDOW_ACTION@@@Z
 *     __security_check_cookie
 *     memset_0
 *     WPP_RECORDER_AND_TRACE_SF_dddddd
 *     WPP_RECORDER_AND_TRACE_SF_q
 *     WPP_RECORDER_AND_TRACE_SF_qD
 *     xxxSendTransformableMessageTimeout
 */

__int64 __fastcall WindowActions::xxxInterceptMinMaximize(struct tagWND *a1, unsigned int a2, char a3, __int64 a4)
{
  char v8; // si
  char v9; // di
  __int64 v10; // rbx
  __int64 UserSessionState; // rax
  HWND v12; // rsi
  char v13; // di
  char v14; // bl
  __int64 v15; // rax
  RECT *v16; // rax
  char v17; // r14
  char v18; // si
  __int64 v19; // rax
  int v21[2]; // [rsp+40h] [rbp-79h]
  __int64 v22; // [rsp+48h] [rbp-71h]
  struct _WINDOW_ACTION v23; // [rsp+70h] [rbp-49h] BYREF

  if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
    || (WPP_GLOBAL_Control->Flags[0] & 8) == 0
    || (v8 = 1, WPP_GLOBAL_Control->Level < 5u) )
  {
    v8 = 0;
  }
  if ( *(unsigned int **)&WPP_RECORDER_INITIALIZED == &WPP_RECORDER_INITIALIZED
    || (v9 = 1, !WPP_GLOBAL_Control->AutoLogVerboseEnabled) )
  {
    v9 = 0;
  }
  if ( v8 || v9 )
  {
    v10 = *(_QWORD *)a1;
    UserSessionState = W32GetUserSessionState(WPP_GLOBAL_Control);
    WPP_RECORDER_AND_TRACE_SF_qD(
      WPP_GLOBAL_Control->Logger,
      v8,
      v9,
      *(void **)(UserSessionState + 56744),
      5u,
      4u,
      0x34u,
      (GUID *)&WPP_43b2a778fcf035e22d3079f1bd7bfa84_Traceguids,
      v10,
      a2);
  }
  memset_0(&v23, 0, sizeof(v23));
  UpdateActionForShowCmd(a2, &v23);
  if ( (a3 & 0x10) != 0 )
  {
    v23.kinds &= ~0x10u;
  }
  if ( v23.placementState == WPS_MAXIMIZED && *(_QWORD *)a4 )
  {
    SetMonitorMovePoint(&v23, *(const struct tagMONITOR **)a4);
  }
  if ( (a3 & 0x40) == 0 )
  {
    v12 = *(HWND *)(a4 + 16);
    v23.kinds |= 8u;
    v23.insertAfter = v12;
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
      v15 = W32GetUserSessionState(WPP_GLOBAL_Control);
      WPP_RECORDER_AND_TRACE_SF_q(
        WPP_GLOBAL_Control->Logger,
        v13,
        v14,
        *(void **)(v15 + 56744),
        5u,
        4u,
        0x35u,
        (GUID *)&WPP_43b2a778fcf035e22d3079f1bd7bfa84_Traceguids,
        v12);
    }
  }
  if ( (a3 & 8) != 0 )
  {
    v16 = *(RECT **)(a4 + 8);
    if ( v16 )
    {
      v23.kinds |= 0x40u;
      v23.normalRect = *v16;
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
        LODWORD(v22) = v23.normalRect.top;
        v21[0] = v23.normalRect.left;
        WPP_RECORDER_AND_TRACE_SF_dddddd(
          WPP_GLOBAL_Control->Logger,
          v17,
          v18,
          *(void **)(v19 + 56744),
          5u,
          4u,
          0x36u,
          (GUID *)&WPP_43b2a778fcf035e22d3079f1bd7bfa84_Traceguids,
          *(_QWORD *)v21,
          v22,
          v23.normalRect.right,
          v23.normalRect.bottom,
          v23.normalRect.right - v23.normalRect.left,
          v23.normalRect.bottom - v23.normalRect.top,
          *(_QWORD *)&v23.kinds);
      }
    }
  }
  return xxxSendTransformableMessageTimeout(a1, 0x346u, 0, 0, 0LL, 1, 1);
}
