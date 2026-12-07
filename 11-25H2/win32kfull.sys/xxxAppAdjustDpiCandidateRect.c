/*
 * XREFs of xxxAppAdjustDpiCandidateRect
 * Callers:
 *     ?xxxCalcValidRects@@YAHPEAUtagSMWP@@@Z
 *     ?xxxDetectNewMonitor@@YAHPEAUMOVESIZEDATA@@PEAUtagRECT@@@Z
 *     ?xxxSendDpiChangedMsgs@@YA_NPEAUtagWND@@PEAUtagRECT@@PEAUtagBWL@@G@Z
 *     ?xxxTransformRectToMonitor@AdvancedWindowPos@@YA?AUtagRECT@@PEAUtagWND@@AEBU2@PEBUMonitorData@CMonitorTopology@@2_N@Z
 *     _anonymous_namespace_::xxxNormalizeRect_0
 *     NtUserUpdateLayeredWindow
 *     xxxInheritWindowMonitor
 * Callees:
 *     ?IsWindowBroadcastingDpiToChildrenX@@YA_NPEAUtagWND@@@Z
 *     WPP_RECORDER_AND_TRACE_SF_DD
 *     WPP_RECORDER_AND_TRACE_SF_qddd
 *     xxxSendTransformableMessageTimeout
 */

__int64 __fastcall xxxAppAdjustDpiCandidateRect(struct tagWND *a1, unsigned __int16 a2, _DWORD *a3, _DWORD *a4)
{
  int v5; // r13d
  unsigned int v8; // edi
  __int64 v9; // rdx
  char v10; // r15
  char v11; // bp
  __int64 v12; // rbx
  __int64 UserSessionState; // rax
  __int64 v14; // rdx
  char v15; // bp
  char v16; // bl
  __int64 v17; // rax
  int v19[2]; // [rsp+40h] [rbp-58h]
  __int64 v20; // [rsp+48h] [rbp-50h]
  int v21; // [rsp+60h] [rbp-38h]
  int v22; // [rsp+64h] [rbp-34h]

  v5 = a2;
  v8 = 0;
  if ( IsWindowBroadcastingDpiToChildrenX(a1) )
  {
    v22 = a3[3] - a3[1];
    v21 = a3[2] - *a3;
    if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      || (WPP_GLOBAL_Control->Flags[0] & 8) == 0
      || (v10 = 1, WPP_GLOBAL_Control->Level < 5u) )
    {
      v10 = 0;
    }
    if ( *(unsigned int **)&WPP_RECORDER_INITIALIZED == &WPP_RECORDER_INITIALIZED
      || (v11 = 1, !WPP_GLOBAL_Control->AutoLogVerboseEnabled) )
    {
      v11 = 0;
    }
    if ( v10 || v11 )
    {
      v12 = *(_QWORD *)a1;
      UserSessionState = W32GetUserSessionState(WPP_GLOBAL_Control, v9);
      WPP_RECORDER_AND_TRACE_SF_qddd(
        WPP_GLOBAL_Control->Logger,
        v10,
        v11,
        *(void **)(UserSessionState + 56744),
        5u,
        4u,
        0x17u,
        (GUID *)&WPP_68f53270312e344855dcf52d52cf6bb5_Traceguids,
        v12,
        v5,
        v21,
        v22);
    }
    if ( xxxSendTransformableMessageTimeout(a1, 0x2E4u, 0, 0, 0LL, 1, 1) )
    {
      if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
        || (WPP_GLOBAL_Control->Flags[0] & 8) == 0
        || (v15 = 1, WPP_GLOBAL_Control->Level < 5u) )
      {
        v15 = 0;
      }
      if ( *(unsigned int **)&WPP_RECORDER_INITIALIZED == &WPP_RECORDER_INITIALIZED
        || (v16 = 1, !WPP_GLOBAL_Control->AutoLogVerboseEnabled) )
      {
        v16 = 0;
      }
      if ( v15 || v16 )
      {
        v17 = W32GetUserSessionState(WPP_GLOBAL_Control, v14);
        LODWORD(v20) = v22;
        v19[0] = v21;
        WPP_RECORDER_AND_TRACE_SF_DD(
          WPP_GLOBAL_Control->Logger,
          v15,
          v16,
          *(void **)(v17 + 56744),
          5u,
          4u,
          0x18u,
          (GUID *)&WPP_68f53270312e344855dcf52d52cf6bb5_Traceguids,
          *(_QWORD *)v19,
          v20);
      }
      v8 = 1;
      a4[1] = a3[1];
      *a4 = *a3;
      a4[2] = v21 + *a3;
      a4[3] = v22 + a3[1];
    }
  }
  return v8;
}
