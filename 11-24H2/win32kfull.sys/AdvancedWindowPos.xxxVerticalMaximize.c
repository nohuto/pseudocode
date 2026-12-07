/*
 * XREFs of ?xxxVerticalMaximize@AdvancedWindowPos@@YAXPEAUtagWND@@@Z
 * Callers:
 *     ?xxxArrangeWindow@@YAXPEAUtagWND@@W4_WINDOW_ARRANGEMENT_COMMAND@@@Z
 * Callees:
 *     ??$Win32HM_LockIntoThread@$00@@YAXPEAUtagTHREADINFO@@PEAU_HEAD@@PEAU_Win32HMThreadLockItem@@@Z
 *     ??0CThreadLockedCurrentMonitorTopologyPtr@@QEAA@XZ
 *     ??0CWindowAction@AdvancedWindowPos@@QEAA@W4ActionOptions@1@@Z
 *     ??1?$Win32HMThreadLockBase@UtagKL@@$00$0A@@@QEAA@XZ
 *     ??1CThreadLockedCurrentMonitorTopologyPtr@@QEAA@XZ
 *     ?MonitorDataFromRect@CMonitorTopology@@QEBAPEBUMonitorData@1@PEBUtagWND@@UtagRECT@@@Z
 *     ?PtiCurrent@@YAPEAUtagTHREADINFO@@XZ
 *     ?ReduceRect@WindowMargins@@YA?AUtagRECT@@PEBUtagWND@@AEBU2@I@Z
 *     ?SetFrameBounds@CWindowAction@AdvancedWindowPos@@QEAAXPEBUtagRECT@@@Z
 *     ?xxxApplyWindowAction@AdvancedWindowPos@@YA_NPEAUtagWND@@PEAUWindowAction@1@W4ApplyReason@1@@Z
 *     ?xxxSetSnapArrangementPos@WindowArrangement@@YA_NPEAUtagWND@@PEAUtagRECT@@W4ArrangementPosOptions@1@K@Z
 *     __security_check_cookie
 *     _anonymous_namespace_::xxxNormalizeRect
 *     _MonitorFromRect
 *     Feature_ApplyWindowActionConvergence3__private_IsEnabledDeviceUsageNoInline
 *     GetMonitorWorkRectForWindow
 *     WPP_RECORDER_AND_TRACE_SF_dddd
 */

void __fastcall AdvancedWindowPos::xxxVerticalMaximize(struct tagRECT *retstr, struct tagWND *a2)
{
  __int64 v3; // r8
  struct tagRECT v4; // xmm0
  __int64 v5; // rax
  __int64 v6; // rax
  __m128i *MonitorWorkRectForWindow; // rax
  __m128i v8; // xmm0
  __int64 v9; // rdx
  __int64 v10; // r8
  __int64 v11; // rdx
  __int64 v12; // rcx
  __int64 v13; // rbx
  char v14; // bl
  char v15; // di
  __int64 v16; // rax
  struct tagTHREADINFO *v17; // rax
  const struct CMonitorTopology::MonitorData *v18; // rax
  __int64 v19; // rdx
  __int64 v20; // rdx
  struct tagRECT *v21; // rax
  __int64 v22; // r8
  char v23; // bl
  char v24; // si
  __int64 UserSessionState; // rax
  __m128i v26; // [rsp+68h] [rbp-A0h] BYREF
  __m128i BugCheckParameter3; // [rsp+78h] [rbp-90h] BYREF
  CMonitorTopology *v28[4]; // [rsp+88h] [rbp-80h] BYREF
  __m128i v29; // [rsp+A8h] [rbp-60h] BYREF
  _DWORD v30[46]; // [rsp+B8h] [rbp-50h] BYREF
  _BYTE v31[40]; // [rsp+170h] [rbp+68h] BYREF

  if ( (unsigned int)Feature_ApplyWindowActionConvergence3__private_IsEnabledDeviceUsageNoInline() )
  {
    AdvancedWindowPos::CWindowAction::CWindowAction((__int64)v30, 1);
    v3 = *(_QWORD *)&retstr[2].right;
    v30[0] |= 0x30u;
    v30[10] = 3;
    v4 = *WindowMargins::ReduceRect((WindowMargins *)&BugCheckParameter3, retstr, (const struct tagWND *)(v3 + 88), 0LL);
    v5 = *(_QWORD *)&retstr[2].right;
    v26 = (__m128i)v4;
    v6 = ValidateHmonitor(*(_QWORD *)(v5 + 256));
    MonitorWorkRectForWindow = GetMonitorWorkRectForWindow(&BugCheckParameter3, v6, (const struct tagWND *)retstr);
    v8 = _mm_srli_si128(*MonitorWorkRectForWindow, 8);
    v26.m128i_i32[1] = HIDWORD(MonitorWorkRectForWindow->m128i_i64[0]);
    v26.m128i_i32[3] = v8.m128i_i32[1];
    AdvancedWindowPos::CWindowAction::SetFrameBounds(
      (AdvancedWindowPos::CWindowAction *)v30,
      (const struct tagRECT *)&v26);
    v30[0] |= 0x80u;
    AdvancedWindowPos::xxxApplyWindowAction((__int64)retstr, (__int64)v30, 5u);
    CThreadLockedCurrentMonitorTopologyPtr::~CThreadLockedCurrentMonitorTopologyPtr(
      (CThreadLockedCurrentMonitorTopologyPtr *)v31,
      v9);
  }
  else
  {
    v10 = *(_QWORD *)&retstr[2].right;
    v29 = *(__m128i *)(v10 + 88);
    v13 = MonitorFromRect((__int64)&v29, 0, *(_DWORD *)(v10 + 288));
    if ( v13 )
    {
      v17 = PtiCurrent(v12, v11);
      Win32HM_LockIntoThread<1>((__int64)v17, v13, BugCheckParameter3.m128i_i64);
      CThreadLockedCurrentMonitorTopologyPtr::CThreadLockedCurrentMonitorTopologyPtr((CThreadLockedCurrentMonitorTopologyPtr *)v28);
      v26 = v29;
      v18 = CMonitorTopology::MonitorDataFromRect(v28[0], (const struct tagWND *)retstr, (struct tagRECT *)&v26);
      v29 = *anonymous_namespace_::xxxNormalizeRect(&v26, (const struct tagWND *)retstr, &v29, v13, (__int64)v18, 21);
      CThreadLockedCurrentMonitorTopologyPtr::~CThreadLockedCurrentMonitorTopologyPtr(
        (CThreadLockedCurrentMonitorTopologyPtr *)v28,
        v19);
      Win32HMThreadLockBase<tagKL,1,0>::~Win32HMThreadLockBase<tagKL,1,0>(&BugCheckParameter3, v20);
      v21 = WindowMargins::ReduceRect((WindowMargins *)&BugCheckParameter3, retstr, (const struct tagWND *)&v29, 0LL);
      v22 = *(_QWORD *)&retstr[2].right;
      v29 = *(__m128i *)v21;
      LogicalToPhysicalDPIRect((__int64)&v29, (__int64)&v29, *(unsigned int *)(v22 + 288), 0LL);
      v23 = WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
         && (WPP_GLOBAL_Control->Flags[0] & 8) != 0
         && WPP_GLOBAL_Control->Level >= 4u;
      v24 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
      if ( v23 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
      {
        UserSessionState = W32GetUserSessionState(WPP_GLOBAL_Control);
        WPP_RECORDER_AND_TRACE_SF_dddd(
          WPP_GLOBAL_Control->Logger,
          v23,
          v24,
          *(void **)(UserSessionState + 56744),
          4u,
          4u,
          0x2Cu,
          (GUID *)&WPP_f53a46e2ed8737b051a22182dee00299_Traceguids,
          v29.m128i_i32[0],
          v29.m128i_i32[1],
          v29.m128i_i32[2],
          v29.m128i_i32[3]);
      }
      WindowArrangement::xxxSetSnapArrangementPos((__int64)retstr, (__int64)&v29, 0, 0);
    }
    else
    {
      v14 = WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
         && (WPP_GLOBAL_Control->Flags[0] & 8) != 0
         && WPP_GLOBAL_Control->Level >= 3u;
      v15 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
      if ( v14 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
      {
        v16 = W32GetUserSessionState(WPP_GLOBAL_Control);
        WPP_RECORDER_AND_TRACE_SF_dddd(
          WPP_GLOBAL_Control->Logger,
          v14,
          v15,
          *(void **)(v16 + 56744),
          3u,
          4u,
          0x2Bu,
          (GUID *)&WPP_f53a46e2ed8737b051a22182dee00299_Traceguids,
          v29.m128i_i32[0],
          v29.m128i_i32[1],
          v29.m128i_i32[2],
          v29.m128i_i32[3]);
      }
    }
  }
}
