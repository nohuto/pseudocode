/*
 * XREFs of ?xxxCommitMoveSize@@YAXPEAUMOVESIZEDATA@@@Z
 * Callers:
 *     ?xxxMS_TrackMove@@YAXPEAUtagWND@@W4_WM_VALUE@@_K_JPEAUMOVESIZEDATA@@@Z
 * Callees:
 *     ??0CWindowAction@AdvancedWindowPos@@QEAA@W4ActionOptions@1@@Z
 *     ??1CThreadLockedCurrentMonitorTopologyPtr@@QEAA@XZ
 *     ?KeepCheckpointLeftRightAligned@@YA_NPEBUMOVESIZEDATA@@@Z
 *     ?MarkActionForMoveSizeShellNotifications@@YAXPEAUMOVESIZEDATA@@PEAVCWindowAction@AdvancedWindowPos@@@Z
 *     ?SetMonitor@CWindowAction@AdvancedWindowPos@@QEAAXPEAUtagMONITOR@@_NPEBUtagWND@@@Z
 *     ?xxxApply@CWindowAction@AdvancedWindowPos@@QEAA_NPEAUtagWND@@W4ApplyReason@2@@Z
 *     __security_check_cookie
 *     _MonitorFromRect
 *     WPP_RECORDER_AND_TRACE_SF_
 *     WPP_RECORDER_AND_TRACE_SF_q
 */

void __fastcall xxxCommitMoveSize(struct MOVESIZEDATA *a1)
{
  __int64 v1; // rdx
  const struct tagWND *v3; // r14
  char v4; // r13
  char v5; // bl
  char v6; // si
  __int64 v7; // rax
  __int64 v8; // rbx
  __int64 UserSessionState; // rax
  int v10; // r8d
  __m128i v11; // xmm1
  int v12; // r9d
  __int32 v13; // r13d
  int v14; // ebx
  int v15; // r9d
  struct tagMONITOR *v16; // rdx
  __int64 v17; // rdx
  char v18; // r15
  char v19; // bl
  __int64 v20; // rax
  char v21; // [rsp+50h] [rbp-B0h]
  __m128i v22; // [rsp+58h] [rbp-A8h] BYREF
  _DWORD v23[10]; // [rsp+70h] [rbp-90h] BYREF
  int v24; // [rsp+98h] [rbp-68h]
  __m128i v25; // [rsp+9Ch] [rbp-64h]
  char v26[40]; // [rsp+128h] [rbp+28h] BYREF

  v1 = *((unsigned int *)a1 + 50);
  v3 = (const struct tagWND *)*((_QWORD *)a1 + 2);
  v4 = 1;
  if ( (v1 & 0x80u) == 0LL || (*(_BYTE *)(*((_QWORD *)v3 + 5) + 31LL) & 1) == 0 )
  {
    LODWORD(v1) = v1 | 0x1000000;
    *((_DWORD *)a1 + 50) = v1;
    if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      || (WPP_GLOBAL_Control->Flags[0] & 1) == 0
      || WPP_GLOBAL_Control->Level < 4u )
    {
      v4 = 0;
    }
    v21 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
    if ( v4 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
    {
      v8 = *(_QWORD *)v3;
      UserSessionState = W32GetUserSessionState(WPP_GLOBAL_Control, v1);
      WPP_RECORDER_AND_TRACE_SF_q(
        WPP_GLOBAL_Control->Logger,
        v4,
        v21,
        *(void **)(UserSessionState + 56744),
        4u,
        1u,
        0x39u,
        (GUID *)&WPP_8be62ee07c0838faec919c8388054f26_Traceguids,
        v8);
    }
    AdvancedWindowPos::CWindowAction::CWindowAction((__int64)v23, 1);
    v10 = v23[0];
    v11 = *(__m128i *)((char *)a1 + 24);
    v12 = *((_DWORD *)a1 + 50);
    v13 = *((_DWORD *)a1 + 8);
    v23[0] |= 0x10u;
    v14 = _mm_cvtsi128_si32(v11);
    v22 = v11;
    v15 = v12 & 0x10000000;
    if ( v15 )
    {
      v24 = 3;
    }
    else
    {
      if ( !*((_DWORD *)a1 + 62) && (*(_BYTE *)(*((_QWORD *)v3 + 5) + 30LL) & 1) != 0 )
      {
        v16 = (struct tagMONITOR *)*((_QWORD *)a1 + 30);
        v24 = 1;
        v23[0] = v10 | 0x30;
        AdvancedWindowPos::CWindowAction::SetMonitor((AdvancedWindowPos::CWindowAction *)v23, v16, 1, v3);
        goto LABEL_21;
      }
      v24 = 0;
    }
    v23[3] = v14;
    v23[4] = v22.m128i_i32[1];
    v23[0] = v10 | 0x36;
    v23[5] = v13 - v14;
    v23[6] = v22.m128i_i32[3] - v22.m128i_i32[1];
    if ( !v15 )
    {
      AdvancedWindowPos::CWindowAction::SetMonitor(
        (AdvancedWindowPos::CWindowAction *)v23,
        *((struct tagMONITOR **)a1 + 27),
        0,
        v3);
LABEL_39:
      MarkActionForMoveSizeShellNotifications(a1, (struct AdvancedWindowPos::CWindowAction *)v23);
      AdvancedWindowPos::CWindowAction::xxxApply((__int64)v23, (__int64)v3, 9u);
      CThreadLockedCurrentMonitorTopologyPtr::~CThreadLockedCurrentMonitorTopologyPtr((CThreadLockedCurrentMonitorTopologyPtr *)v26);
      return;
    }
LABEL_21:
    v22 = *(__m128i *)((char *)a1 + 152);
    if ( KeepCheckpointLeftRightAligned(a1) )
    {
      v22.m128i_i32[0] = v14;
      v22.m128i_i32[2] = v13;
      if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
        || (WPP_GLOBAL_Control->Flags[0] & 1) == 0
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
        v20 = W32GetUserSessionState(WPP_GLOBAL_Control, v17);
        WPP_RECORDER_AND_TRACE_SF_(
          WPP_GLOBAL_Control->Logger,
          v18,
          v19,
          *(void **)(v20 + 56744),
          5u,
          1u,
          0x3Au,
          (GUID *)&WPP_8be62ee07c0838faec919c8388054f26_Traceguids);
      }
    }
    else if ( MonitorFromRect((__int64)&v22, 2u, *(_DWORD *)(*((_QWORD *)v3 + 5) + 288LL)) != *((_QWORD *)a1 + 27) )
    {
      v23[0] |= 0x80u;
    }
    v23[0] |= 0x40u;
    v25 = v22;
    goto LABEL_39;
  }
  if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
    || (WPP_GLOBAL_Control->Flags[0] & 1) == 0
    || (v5 = 1, WPP_GLOBAL_Control->Level < 4u) )
  {
    v5 = 0;
  }
  v6 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
  if ( v5 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
  {
    v7 = W32GetUserSessionState(WPP_GLOBAL_Control, v1);
    WPP_RECORDER_AND_TRACE_SF_(
      WPP_GLOBAL_Control->Logger,
      v5,
      v6,
      *(void **)(v7 + 56744),
      4u,
      1u,
      0x38u,
      (GUID *)&WPP_8be62ee07c0838faec919c8388054f26_Traceguids);
  }
}
