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
  const struct tagMONITOR *v12; // rdx
  HWND v13; // rsi
  char v14; // di
  char v15; // bl
  __int64 v16; // rax
  RECT *v17; // rax
  char v18; // r14
  char v19; // si
  __int64 v20; // rax
  int v22[2]; // [rsp+40h] [rbp-79h]
  __int64 v23; // [rsp+48h] [rbp-71h]
  struct _WINDOW_ACTION v24; // [rsp+70h] [rbp-49h] BYREF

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
    UserSessionState = W32GetUserSessionState(WPP_GLOBAL_Control, 0LL);
    WPP_RECORDER_AND_TRACE_SF_qD(
      WPP_GLOBAL_Control->Logger,
      v8,
      v9,
      *(void **)(UserSessionState + 56744),
      5u,
      4u,
      0x36u,
      (GUID *)&WPP_3c1fb41dbded3ed45d643c09c0bf1d30_Traceguids,
      v10,
      a2);
  }
  memset_0(&v24, 0, sizeof(v24));
  UpdateActionForShowCmd(a2, &v24);
  if ( (a3 & 0x10) != 0 )
  {
    v24.kinds &= ~0x10u;
  }
  if ( v24.placementState == WPS_MAXIMIZED )
  {
    v12 = *(const struct tagMONITOR **)a4;
    if ( *(_QWORD *)a4 )
    {
      SetMonitorMovePoint(&v24, v12);
    }
  }
  if ( (a3 & 0x40) == 0 )
  {
    v13 = *(HWND *)(a4 + 16);
    v24.kinds |= 8u;
    v24.insertAfter = v13;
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
      v16 = W32GetUserSessionState(WPP_GLOBAL_Control, v12);
      WPP_RECORDER_AND_TRACE_SF_q(
        WPP_GLOBAL_Control->Logger,
        v14,
        v15,
        *(void **)(v16 + 56744),
        5u,
        4u,
        0x37u,
        (GUID *)&WPP_3c1fb41dbded3ed45d643c09c0bf1d30_Traceguids,
        v13);
    }
  }
  if ( (a3 & 8) != 0 )
  {
    v17 = *(RECT **)(a4 + 8);
    if ( v17 )
    {
      v24.kinds |= 0x40u;
      v24.normalRect = *v17;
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
        LODWORD(v23) = v24.normalRect.top;
        v22[0] = v24.normalRect.left;
        WPP_RECORDER_AND_TRACE_SF_dddddd(
          WPP_GLOBAL_Control->Logger,
          v18,
          v19,
          *(void **)(v20 + 56744),
          5u,
          4u,
          0x38u,
          (GUID *)&WPP_3c1fb41dbded3ed45d643c09c0bf1d30_Traceguids,
          *(_QWORD *)v22,
          v23,
          v24.normalRect.right,
          v24.normalRect.bottom,
          v24.normalRect.right - v24.normalRect.left,
          v24.normalRect.bottom - v24.normalRect.top,
          *(_QWORD *)&v24.kinds);
      }
    }
  }
  return xxxSendTransformableMessageTimeout(a1, 0x346u, 0, 0, 0LL, 1, 1);
}
