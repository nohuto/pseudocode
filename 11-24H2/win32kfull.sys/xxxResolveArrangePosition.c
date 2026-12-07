/*
 * XREFs of ?xxxResolveArrangePosition@@YA_NPEAUtagWND@@PEBVCMonitorTopology@@PEAU_WINDOW_ACTION@@@Z
 * Callers:
 *     ?xxxApplyActionAsyncImpl@@YA_NPEAUtagWND@@PEAVCMonitorTopology@@PEAU_WINDOW_ACTION@@@Z
 *     ?xxxApplyActionOld@WindowActions@@YAKPEAUtagWND@@_NPEAU_WINDOW_ACTION@@@Z
 * Callees:
 *     ??$Win32HM_LockIntoThread@$0A@@@YAXPEAUtagTHREADINFO@@PEAU_HEAD@@PEAU_Win32HMThreadLockItem@@@Z
 *     ??1?$Win32HMThreadLockBase@UtagKL@@$0A@$0A@@@QEAA@XZ
 *     ?Get@CHECKPOINT@@SAPEAU1@PEBUtagWND@@@Z
 *     ?IsArranged@@YA_NPEBUtagWND@@@Z
 *     ?MonitorDataFromRect@CMonitorTopology@@QEBAPEBUMonitorData@1@UtagRECT@@KK@Z
 *     ?PtiCurrent@@YAPEAUtagTHREADINFO@@XZ
 *     ?xxxUpdateActionForArrangeMigrate@@YA_NPEAUtagWND@@PEAUtagMONITOR@@AEBUtagRECT@@2GW4_SHELL_MIGRATE_WINDOW_REASON@@U3@PEAKPEAU_WINDOW_ACTION@@@Z
 *     __security_check_cookie
 *     CalculateLogicalMonitorRect
 *     WPP_RECORDER_AND_TRACE_SF_sq
 */

char __fastcall xxxResolveArrangePosition(
        struct tagWND *a1,
        const struct CMonitorTopology *a2,
        struct _WINDOW_ACTION *a3)
{
  WINDOW_ACTION_KINDS kinds; // eax
  struct CHECKPOINT *v6; // rdx
  char v7; // si
  bool v8; // r15
  bool v9; // al
  char v10; // r13
  char v11; // r12
  __int64 v12; // rbx
  void *v13; // r9
  const char *v14; // rax
  int v15; // r13d
  LONG y; // ecx
  __int64 *v17; // r12
  __int64 v18; // rax
  char v19; // cl
  struct tagRECT *p_normalRect; // rax
  struct tagRECT v21; // xmm6
  const struct CMonitorTopology::MonitorData *v22; // rax
  WINDOW_ACTION_MODIFIERS modifiers; // ecx
  RECT workArea; // xmm0
  unsigned __int16 dpi; // r15
  __int64 v26; // rbx
  __int64 v27; // rdx
  __int64 v28; // rcx
  struct tagTHREADINFO *v29; // rax
  __int64 v30; // rdx
  CMonitorTopology *v32; // [rsp+58h] [rbp-59h] BYREF
  ULONG_PTR BugCheckParameter3[3]; // [rsp+60h] [rbp-51h] BYREF
  struct tagRECT normalRect; // [rsp+78h] [rbp-39h] BYREF
  RECT v35; // [rsp+88h] [rbp-29h] BYREF
  __int128 v36; // [rsp+98h] [rbp-19h] BYREF
  __m128i v37; // [rsp+A8h] [rbp-9h] BYREF

  kinds = a3->kinds;
  v32 = a2;
  if ( (kinds & 0xC0) == 0 || (kinds & 0x20) != 0 && a3->placementState == WPS_ARRANGED || (a3->modifiers & 0xE0) != 0 )
  {
    return 1;
  }
  v8 = (v6 = CHECKPOINT::Get(a1), *(_QWORD *)&v36 = v6, v7 = 0, (*(_BYTE *)(*((_QWORD *)a1 + 5) + 31LL) & 0x20) != 0)
    && (*((_DWORD *)v6 + 4) & 8) != 0
    || IsArranged(a1) && (a3->kinds & 0x20) != 0 && a3->placementState == WPS_MINIMIZED;
  v9 = (a3->kinds & 0x20) != 0 ? a3->placementState == WPS_ARRANGED : IsArranged(a1);
  if ( !v9 && !v8 || (a3->kinds & 0x400) != 0 )
  {
    return 1;
  }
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
    v13 = *(void **)(W32GetUserSessionState(WPP_GLOBAL_Control) + 56744);
    v14 = "minimized";
    if ( !v8 )
    {
      v14 = (const char *)&unk_1403770E9;
    }
    WPP_RECORDER_AND_TRACE_SF_sq(
      WPP_GLOBAL_Control->Logger,
      v10,
      v11,
      v13,
      5u,
      4u,
      0x63u,
      (GUID *)&WPP_43b2a778fcf035e22d3079f1bd7bfa84_Traceguids,
      v14,
      v12);
  }
  v15 = v8 + 1;
  if ( (a3->kinds & 0x80u) == 0 )
  {
    normalRect = a3->normalRect;
  }
  else
  {
    y = a3->pointOnMonitor.y;
    normalRect.left = a3->pointOnMonitor.x;
    normalRect.top = y;
    normalRect.right = normalRect.left;
    normalRect.bottom = y;
  }
  v17 = (__int64 *)CMonitorTopology::MonitorDataFromRect(v32, &normalRect, 2, 0x12u);
  v18 = *((_QWORD *)a1 + 5);
  v19 = *(_BYTE *)(v18 + 31) & 0x20;
  if ( v19 )
  {
    v36 = *(_OWORD *)(v36 + 36);
  }
  else
  {
    normalRect = *(struct tagRECT *)(v18 + 88);
  }
  p_normalRect = &normalRect;
  if ( v19 )
  {
    p_normalRect = (struct tagRECT *)&v36;
  }
  v21 = *p_normalRect;
  normalRect = *p_normalRect;
  v22 = CMonitorTopology::MonitorDataFromRect(v32, &normalRect, 2, 0x12u);
  modifiers = a3->modifiers;
  v35 = 0LL;
  if ( (modifiers & 0x100) != 0 )
  {
    workArea = a3->workArea;
  }
  else
  {
    workArea = *(RECT *)((char *)v22 + 24);
  }
  v35 = workArea;
  if ( (modifiers & 0x200) != 0 )
  {
    dpi = a3->dpi;
  }
  else
  {
    dpi = *((_WORD *)v22 + 20);
  }
  v37 = *CalculateLogicalMonitorRect(
           (__m128i *)&normalRect,
           (__m128i *)&v35,
           dpi,
           (*(_DWORD *)(*((_QWORD *)a1 + 5) + 288LL) >> 8) & 0x1FF,
           0);
  v26 = ValidateHmonitor(*v17);
  v29 = PtiCurrent(v28, v27);
  Win32HM_LockIntoThread<0>((__int64)v29, v26, BugCheckParameter3);
  LODWORD(v32) = 0;
  normalRect = v21;
  if ( xxxUpdateActionForArrangeMigrate(
         (struct tagRECT *)a1,
         v26,
         v37.m128i_i64,
         (__int64 *)&v35.left,
         dpi,
         v15,
         &normalRect,
         (int *)&v32,
         a3) )
  {
    a3->kinds &= ~0x80u;
    a3->pointOnMonitor = 0LL;
    v7 = 1;
  }
  Win32HMThreadLockBase<tagKL,0,0>::~Win32HMThreadLockBase<tagKL,0,0>(BugCheckParameter3, v30);
  return v7;
}
