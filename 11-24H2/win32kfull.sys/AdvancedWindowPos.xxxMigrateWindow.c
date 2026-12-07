/*
 * XREFs of ?xxxMigrateWindow@AdvancedWindowPos@@YA?AW4MigrateWindowResult@@PEAUtagWND@@PEAUtagMONITOR@@AEBVCMonitorTopology@@PEBUtagRECT@@PEBV5@W4MigrateWindowOptions@@PEAKPEAU6@@Z
 * Callers:
 *     ?xxxArrangeWindow@@YAXPEAUtagWND@@W4_WINDOW_ARRANGEMENT_COMMAND@@@Z
 *     ?xxxFullscreenRestore@CRecalcState@@QEAAXPEAUtagWND@@AEBVCMonitorTopology@@PEAVCRecalcContext@@@Z
 *     ?xxxMigrate@CRecalcState@@QEAAXPEAUtagWND@@PEAUtagRECT@@PEAVCMonitorTopology@@PEAVCRecalcContext@@@Z
 *     ?xxxProcessPositionEvent@ShellWindowPos@@YAXPEAUtagQMSG@@@Z
 * Callees:
 *     ??$Win32HM_LockIntoThread@$00@@YAXPEAUtagTHREADINFO@@PEAU_HEAD@@PEAU_Win32HMThreadLockItem@@@Z
 *     ??1?$Win32HMThreadLockBase@UtagKL@@$00$0A@@@QEAA@XZ
 *     ??1CSaveRestoreCheckPoint@@QEAA@XZ
 *     ?HasValidCheckpointPosition@@YA_NPEAUtagWND@@@Z
 *     ?PtiCurrent@@YAPEAUtagTHREADINFO@@XZ
 *     ?xxxInterceptMigrateWindow@WindowActions@@YAXPEAUtagWND@@PEAUtagMONITOR@@AEBVCMonitorTopology@@PEBUtagRECT@@PEBV4@W4MigrateWindowOptions@@PEAK@Z
 *     __security_check_cookie
 *     _anonymous_namespace_::xxxMigrateWindowCheckpoint
 *     _anonymous_namespace_::xxxMigrateWindowPosition
 *     _GetProp
 *     GetNormalRect
 *     MicrosoftTelemetryAssertTriggeredArgsKM
 */

__int64 __fastcall AdvancedWindowPos::xxxMigrateWindow(
        __int64 a1,
        __int64 a2,
        CMonitorTopology *a3,
        struct tagRECT *a4,
        CMonitorTopology *a5,
        unsigned int a6,
        __int64 a7,
        __int64 a8)
{
  struct tagTHREADINFO *v12; // rax
  __int64 v13; // rcx
  unsigned int v14; // edi
  char v15; // r14
  __int64 v16; // rdx
  unsigned int v17; // r13d
  __int64 UserSessionState; // rax
  struct tagRECT *v19; // r9
  CHECKPOINT *v21[2]; // [rsp+40h] [rbp-A8h] BYREF
  __int64 v22; // [rsp+50h] [rbp-98h]
  __int64 v23; // [rsp+58h] [rbp-90h]
  __int64 v24; // [rsp+60h] [rbp-88h]
  __int64 v25; // [rsp+68h] [rbp-80h]
  ULONG_PTR BugCheckParameter3[2]; // [rsp+70h] [rbp-78h] BYREF
  __int64 v27; // [rsp+80h] [rbp-68h] BYREF
  __int128 v28; // [rsp+88h] [rbp-60h]

  v22 = a7;
  v24 = a8;
  v23 = (__int64)a4;
  v25 = a2;
  v12 = PtiCurrent(a1, a2);
  Win32HM_LockIntoThread<1>((__int64)v12, a2, (__int64 *)BugCheckParameter3);
  v14 = 0;
  v15 = 1;
  if ( (*(_DWORD *)(a1 + 384) & 0x10) != 0 && (a6 & 1) != 0 )
  {
    LODWORD(v21[0]) = 0x20000;
    MicrosoftTelemetryAssertTriggeredArgsKM((const size_t *)"IXPTelAssert", 0x20000, 1152);
  }
  if ( (*(_DWORD *)(a1 + 384) & 0x10) != 0 && v24 )
  {
    LODWORD(v21[0]) = 0x20000;
    MicrosoftTelemetryAssertTriggeredArgsKM((const size_t *)"IXPTelAssert", 0x20000, 1154);
  }
  if ( (*(_DWORD *)(a1 + 384) & 0x10) != 0 )
  {
    WindowActions::xxxInterceptMigrateWindow((struct tagWND *)a1, a2, a3, a4, a5, a6, (int *)v22);
  }
  else
  {
    if ( (a6 & 8) != 0 )
    {
      *(_DWORD *)(a1 + 380) |= 0x200u;
    }
    v17 = 0;
    UserSessionState = W32GetUserSessionState(v13);
    v21[0] = (CHECKPOINT *)GetProp(a1, *(unsigned __int16 *)(UserSessionState + 42534), 1u);
    if ( v21[0] && HasValidCheckpointPosition((struct tagWND *)a1) )
    {
      v17 = anonymous_namespace_::xxxMigrateWindowCheckpoint(
              (struct tagRECT *)a1,
              v21[0],
              v25,
              a3,
              (struct tagRECT *)v23,
              (__int64)a5,
              a6,
              v22);
    }
    else
    {
      v15 = 0;
    }
    if ( (*(_BYTE *)(*(_QWORD *)(a1 + 40) + 31LL) & 0x20) == 0 )
    {
      v27 = *(_QWORD *)a1;
      *(_OWORD *)v21 = 0LL;
      GetNormalRect((const struct tagWND *)a1, v21);
      v19 = 0LL;
      v28 = *(_OWORD *)v21;
      if ( a5 && !v15 )
      {
        v19 = (struct tagRECT *)v23;
        a3 = a5;
      }
      anonymous_namespace_::xxxMigrateWindowPosition(
        (AdvancedWindowPos *)a1,
        v25,
        a3,
        v19,
        a6,
        *(_DWORD *)v22,
        (__m128i *)v24);
      CSaveRestoreCheckPoint::~CSaveRestoreCheckPoint((CSaveRestoreCheckPoint *)&v27);
    }
    if ( (a6 & 8) != 0 )
    {
      *(_DWORD *)(a1 + 380) &= ~0x200u;
    }
    v14 = v17;
  }
  Win32HMThreadLockBase<tagKL,1,0>::~Win32HMThreadLockBase<tagKL,1,0>(BugCheckParameter3, v16);
  return v14;
}
