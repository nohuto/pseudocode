/*
 * XREFs of ?xxxInterceptMinimizeOnMigrate@WindowActions@@YAXPEAUtagWND@@PEBUMonitorData@CMonitorTopology@@PEAK@Z
 * Callers:
 *     ?GetMigrateMonitor@CRecalcState@@QEAAPEAUtagMONITOR@@PEAUtagWND@@PEAVCRecalcContext@@PEBUMonitorData@CMonitorTopology@@@Z
 * Callees:
 *     ??$Win32HM_LockIntoThread@$0A@@@YAXPEAUtagTHREADINFO@@PEAU_HEAD@@PEAU_Win32HMThreadLockItem@@@Z
 *     ??1?$Win32HMThreadLockBase@UtagKL@@$0A@$0A@@@QEAA@XZ
 *     ?IsArranged@@YA_NPEBUtagWND@@@Z
 *     ?LogicalWorkArea@MonitorData@CMonitorTopology@@QEBA?AUtagRECT@@PEBUtagWND@@@Z
 *     ?PtiCurrent@@YAPEAUtagTHREADINFO@@XZ
 *     ?SetDisplayChange@@YAXPEAU_WINDOW_ACTION@@@Z
 *     ?SetMonitorMovePoint@@YAXPEAU_WINDOW_ACTION@@PEBUtagMONITOR@@@Z
 *     ?xxxUpdateActionForArrangeMigrate@@YA_NPEAUtagWND@@PEAUtagMONITOR@@AEBUtagRECT@@2GW4_SHELL_MIGRATE_WINDOW_REASON@@U3@PEAKPEAU_WINDOW_ACTION@@@Z
 *     __security_check_cookie
 *     _anonymous_namespace_::TestFeature
 *     memset_0
 *     WPP_RECORDER_AND_TRACE_SF_
 *     WPP_RECORDER_AND_TRACE_SF_dddddd
 *     WPP_RECORDER_AND_TRACE_SF_q
 *     xxxSendTransformableMessageTimeout
 */

void __fastcall WindowActions::xxxInterceptMinimizeOnMigrate(
        WindowActions *this,
        struct tagWND *a2,
        const struct CMonitorTopology::MonitorData *a3,
        unsigned int *a4)
{
  char v7; // si
  char v8; // di
  __int64 v9; // rbx
  __int64 UserSessionState; // rax
  __int64 v11; // rdx
  WPP_TRACE_CONTROL_BLOCK *v12; // rcx
  char v13; // di
  char v14; // bl
  __int64 v15; // rax
  const struct tagMONITOR *v16; // rdi
  __int64 v17; // rdx
  __int64 v18; // rcx
  struct tagTHREADINFO *v19; // rax
  unsigned __int16 v20; // bx
  struct tagRECT v21; // xmm6
  __int64 *v22; // rax
  __int64 v23; // rdx
  WINDOW_ACTION_KINDS kinds; // eax
  RECT v25; // xmm0
  char v26; // r14
  char v27; // si
  __int64 v28; // rax
  __int64 v29; // [rsp+48h] [rbp-C0h]
  ULONG_PTR BugCheckParameter3[2]; // [rsp+78h] [rbp-90h] BYREF
  struct tagRECT v31; // [rsp+88h] [rbp-80h] BYREF
  struct _WINDOW_ACTION v32; // [rsp+98h] [rbp-70h] BYREF
  struct tagRECT v33; // [rsp+F8h] [rbp-10h] BYREF

  if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
    || (WPP_GLOBAL_Control->Flags[0] & 8) == 0
    || (v7 = 1, WPP_GLOBAL_Control->Level < 5u) )
  {
    v7 = 0;
  }
  if ( *(unsigned int **)&WPP_RECORDER_INITIALIZED == &WPP_RECORDER_INITIALIZED
    || (v8 = 1, !WPP_GLOBAL_Control->AutoLogVerboseEnabled) )
  {
    v8 = 0;
  }
  if ( v7 || v8 )
  {
    v9 = *(_QWORD *)this;
    UserSessionState = W32GetUserSessionState(WPP_GLOBAL_Control);
    WPP_RECORDER_AND_TRACE_SF_q(
      WPP_GLOBAL_Control->Logger,
      v7,
      v8,
      *(void **)(UserSessionState + 56744),
      5u,
      4u,
      0x57u,
      (GUID *)&WPP_43b2a778fcf035e22d3079f1bd7bfa84_Traceguids,
      v9);
  }
  memset_0(&v32, 0, sizeof(v32));
  SetDisplayChange(&v32);
  v32.kinds |= 0x20u;
  v32.placementState = WPS_MINIMIZED;
  v12 = WPP_GLOBAL_Control;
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
    WPP_RECORDER_AND_TRACE_SF_(
      WPP_GLOBAL_Control->Logger,
      v13,
      v14,
      *(void **)(v15 + 56744),
      5u,
      4u,
      0x58u,
      (GUID *)&WPP_43b2a778fcf035e22d3079f1bd7bfa84_Traceguids);
  }
  v16 = *(const struct tagMONITOR **)(GetDispInfo(v12, v11) + 104);
  if ( anonymous_namespace_::TestFeature(1LL) && IsArranged(this) )
  {
    v19 = PtiCurrent(v18, v17);
    Win32HM_LockIntoThread<0>((__int64)v19, (__int64)v16, BugCheckParameter3);
    v20 = *((_WORD *)a2 + 20);
    v21 = *(struct tagRECT *)(*((_QWORD *)this + 5) + 88LL);
    v22 = (__int64 *)CMonitorTopology::MonitorData::LogicalWorkArea(a2, &v33, this);
    v31 = v21;
    if ( !xxxUpdateActionForArrangeMigrate(
            (struct tagRECT *)this,
            (__int64)v16,
            v22,
            (__int64 *)a2 + 3,
            v20,
            2,
            &v31,
            (int *)a3,
            &v32) )
    {
      Win32HMThreadLockBase<tagKL,0,0>::~Win32HMThreadLockBase<tagKL,0,0>(BugCheckParameter3, v23);
      return;
    }
    Win32HMThreadLockBase<tagKL,0,0>::~Win32HMThreadLockBase<tagKL,0,0>(BugCheckParameter3, v23);
  }
  kinds = v32.kinds;
  if ( (v32.kinds & 6) == 0 )
  {
    SetMonitorMovePoint(&v32, v16);
    kinds = v32.kinds;
  }
  v25 = *(RECT *)((char *)a2 + 24);
  v32.modifiers |= 0x100u;
  v32.kinds = kinds | 0x100;
  v32.workArea = v25;
  if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
    || (WPP_GLOBAL_Control->Flags[0] & 8) == 0
    || (v26 = 1, WPP_GLOBAL_Control->Level < 5u) )
  {
    v26 = 0;
  }
  if ( *(unsigned int **)&WPP_RECORDER_INITIALIZED == &WPP_RECORDER_INITIALIZED
    || (v27 = 1, !WPP_GLOBAL_Control->AutoLogVerboseEnabled) )
  {
    v27 = 0;
  }
  if ( v26 || v27 )
  {
    v28 = W32GetUserSessionState(WPP_GLOBAL_Control);
    LODWORD(v29) = v32.workArea.left;
    WPP_RECORDER_AND_TRACE_SF_dddddd(
      WPP_GLOBAL_Control->Logger,
      v26,
      v27,
      *(void **)(v28 + 56744),
      5u,
      4u,
      0x59u,
      (GUID *)&WPP_43b2a778fcf035e22d3079f1bd7bfa84_Traceguids,
      v29,
      v32.workArea.top,
      v32.workArea.right,
      v32.workArea.bottom,
      v32.workArea.right - v32.workArea.left,
      v32.workArea.bottom - v32.workArea.top);
  }
  xxxSendTransformableMessageTimeout(
    (const struct tagTHREADINFO **)this,
    838LL,
    0LL,
    (ULONG_PTR *)&v32,
    0,
    0,
    0LL,
    1u,
    1);
}
