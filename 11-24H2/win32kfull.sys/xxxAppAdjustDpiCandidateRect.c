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
  char v9; // r15
  char v10; // bp
  __int64 v11; // rbx
  __int64 UserSessionState; // rax
  char v13; // bp
  char v14; // bl
  __int64 v15; // rax
  int v17[2]; // [rsp+40h] [rbp-58h]
  __int64 v18; // [rsp+48h] [rbp-50h]
  int v19; // [rsp+60h] [rbp-38h]
  int v20; // [rsp+64h] [rbp-34h]

  v5 = a2;
  v8 = 0;
  if ( IsWindowBroadcastingDpiToChildrenX(a1) )
  {
    v20 = a3[3] - a3[1];
    v19 = a3[2] - *a3;
    if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      || (WPP_GLOBAL_Control->Flags[0] & 8) == 0
      || (v9 = 1, WPP_GLOBAL_Control->Level < 5u) )
    {
      v9 = 0;
    }
    if ( *(unsigned int **)&WPP_RECORDER_INITIALIZED == &WPP_RECORDER_INITIALIZED
      || (v10 = 1, !WPP_GLOBAL_Control->AutoLogVerboseEnabled) )
    {
      v10 = 0;
    }
    if ( v9 || v10 )
    {
      v11 = *(_QWORD *)a1;
      UserSessionState = W32GetUserSessionState(WPP_GLOBAL_Control);
      WPP_RECORDER_AND_TRACE_SF_qddd(
        WPP_GLOBAL_Control->Logger,
        v9,
        v10,
        *(void **)(UserSessionState + 56744),
        5u,
        4u,
        0x17u,
        (GUID *)&WPP_68f53270312e344855dcf52d52cf6bb5_Traceguids,
        v11,
        v5,
        v19,
        v20);
    }
    if ( xxxSendTransformableMessageTimeout(a1, 0x2E4u, 0, 0, 0LL, 1, 1) )
    {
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
        LODWORD(v18) = v20;
        v17[0] = v19;
        WPP_RECORDER_AND_TRACE_SF_DD(
          WPP_GLOBAL_Control->Logger,
          v13,
          v14,
          *(void **)(v15 + 56744),
          5u,
          4u,
          0x18u,
          (GUID *)&WPP_68f53270312e344855dcf52d52cf6bb5_Traceguids,
          *(_QWORD *)v17,
          v18);
      }
      v8 = 1;
      a4[1] = a3[1];
      *a4 = *a3;
      a4[2] = v19 + *a3;
      a4[3] = v20 + a3[1];
    }
  }
  return v8;
}
