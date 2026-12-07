/*
 * XREFs of ?xxxSetSnapArrangementPos@WindowArrangement@@YA_NPEAUtagWND@@PEAUtagRECT@@W4ArrangementPosOptions@1@K@Z
 * Callers:
 *     ?xxxRestoreToPosAndState@AdvancedWindowPos@@YA_NPEAUtagWND@@AEBUMonitorData@CMonitorTopology@@W4State@1@UtagRECT@@3W4ApplyOption@1@PEAK@Z
 *     ?xxxShowWindowEx@@YAHPEAUtagWND@@EW4MinMaxOptions@@@Z
 *     ?xxxVerticalMaximize@AdvancedWindowPos@@YAXPEAUtagWND@@@Z
 *     ShellWindowPos::_anonymous_namespace_::xxxSnapArrangeWindow
 * Callees:
 *     ??$ManualLock@X@?$Win32HMThreadLockBase@UtagMENU@@$00$00@@QEAAXPEAUtagMENU@@@Z
 *     ??$ManualUnlock@X@?$Win32HMThreadLockBase@UtagCURSOR@@$00$00@@QEAAPEAUtagCURSOR@@XZ
 *     ??$Win32HM_LockIntoThread@$00@@YAXPEAUtagTHREADINFO@@PEAU_HEAD@@PEAU_Win32HMThreadLockItem@@@Z
 *     ??0CDwmWindowNotifyBatch@@QEAA@PEAUtagWND@@@Z
 *     ??1?$Win32HMOptionalThreadLock@UtagHOOK@@@@QEAA@XZ
 *     ??1?$Win32HMThreadLockBase@UtagKL@@$00$0A@@@QEAA@XZ
 *     ??1?$Win32HMThreadLockBase@UtagMONITOR@@$00$00@@QEAA@XZ
 *     ??1CDwmNotifyBatch@@IEAA@XZ
 *     ??1CSaveRestoreCheckPoint@@QEAA@XZ
 *     ??1DwmNotifyMoveReason@@QEAA@XZ
 *     ?ArrangementCompleted@NotifyShell@@YAXPEBUtagWND@@_JW4ARRANGEMENT_COMPLETED_RESULT@@@Z
 *     ?ArrangementStyleFromOverlap@@YA?AW4ArrStyleFromOverlap@@W4FrameBoundsOverlapInfo@@@Z
 *     ?EvaluateArrangeState@@YA?AW4_WARR_STATES@@PEAUtagWND@@@Z
 *     ?GetFrameBoundsOverlapInfo@@YA?AW4FrameBoundsOverlapInfo@@AEBUtagRECT@@0_N@Z
 *     ?IsArranged@@YA_NPEBUtagWND@@@Z
 *     ?IsGhostWindowClass@@YA_NPEBUtagWND@@@Z
 *     ?MarkWindowAsArranged@AdvancedWindowPos@@YAXPEAUtagWND@@@Z
 *     ?PtiCurrent@@YAPEAUtagTHREADINFO@@XZ
 *     ?Restore@CHECKPOINT@@SAPEAU1@PEAUtagWND@@AEBUtagRECT@@@Z
 *     ?TrackedWindowPosChanged@NotifyShell@@YAXPEAUtagWND@@_N@Z
 *     ?TransformShellProvidedRectangle@@YAXPEBUtagWND@@AEBUtagPOINT@@1PEAUtagMONITOR@@W4FrameBoundsOverlapInfo@@PEAUtagRECT@@@Z
 *     ?WindowSubjectToBehavior@ShellWindowManagement@@YA_NPEBUtagWND@@KW4ShellWindowManagementStates@@W4AdditionalWindowCheck@1@@Z
 *     ?xxxApplyWindowPos@AdvancedWindowPos@@YAXPEAUtagWND@@AEBUWINDOWPOSANDSTATE@1@@Z
 *     ?xxxInterceptSetSnapArrangementPos@WindowActions@@YAXPEAUtagWND@@PEAUtagRECT@@W4ArrangementPosOptions@WindowArrangement@@K@Z
 *     ?xxxMigrateCheckpoint@AdvancedWindowPos@@YAXPEAUtagWND@@PEAUtagMONITOR@@@Z
 *     __security_check_cookie
 *     _MonitorFromRect
 *     GetMonitorWorkRectForWindow
 *     GetNormalRect
 *     GetRect
 *     IntersectRect
 *     MicrosoftTelemetryAssertTriggeredArgsKM
 *     xxxInitSendValidateMinMaxInfoEx
 */

char __fastcall WindowArrangement::xxxSetSnapArrangementPos(__int64 a1, __int64 a2, int a3, unsigned int a4)
{
  __int64 v4; // r13
  int v5; // ebx
  const struct tagWND *v9; // r14
  __int64 v11; // rdx
  __int64 v12; // rcx
  struct tagTHREADINFO *v13; // rax
  __int64 v14; // rdx
  __int64 v15; // rcx
  __int64 v16; // rdx
  __int64 v17; // rax
  __int64 v18; // r12
  RECT *MonitorWorkRectForWindow; // rax
  __int64 v20; // rdx
  __int64 v21; // rcx
  struct tagWND *v22; // rax
  __int64 v23; // rdx
  __int64 v24; // rcx
  struct tagWND *v25; // rbx
  __int64 v26; // r14
  struct tagTHREADINFO *v27; // rax
  struct tagMONITOR *v28; // r8
  __int64 v29; // rdx
  unsigned int v30; // ebx
  struct tagWND *v31; // rdx
  struct tagRECT v32; // xmm0
  const struct AdvancedWindowPos::WINDOWPOSANDSTATE *v33; // r8
  __int64 v34; // rcx
  struct tagWND *v35; // rbx
  __int64 v36; // rdx
  __int64 v37; // rcx
  struct tagTHREADINFO *v38; // rax
  struct tagMONITOR *v39; // r8
  __int64 v40; // rdx
  struct tagWND *v41; // rdx
  __int64 v42; // rsi
  __int64 v43; // rdx
  __int64 v44; // rdx
  int FrameBoundsOverlapInfo; // [rsp+30h] [rbp-D0h]
  ULONG_PTR v46[2]; // [rsp+38h] [rbp-C8h] BYREF
  ULONG_PTR BugCheckParameter3[2]; // [rsp+48h] [rbp-B8h] BYREF
  _BYTE v48[40]; // [rsp+58h] [rbp-A8h] BYREF
  RECT rcSrc2; // [rsp+80h] [rbp-80h] BYREF
  tagRECT rcDst; // [rsp+90h] [rbp-70h] BYREF
  __int128 v51; // [rsp+A0h] [rbp-60h] BYREF
  __int128 v52; // [rsp+B0h] [rbp-50h] BYREF
  __int64 v53; // [rsp+C0h] [rbp-40h] BYREF
  struct tagRECT v54[2]; // [rsp+C8h] [rbp-38h] BYREF
  int v55; // [rsp+E8h] [rbp-18h]
  __int64 v56; // [rsp+F0h] [rbp-10h] BYREF
  RECT v57; // [rsp+F8h] [rbp-8h]

  v4 = a4;
  v5 = 0;
  v9 = *(const struct tagWND **)(*((_QWORD *)PtiCurrent(a1, a2) + 62) + 5472LL);
  if ( !v9 )
  {
    return 0;
  }
  CDwmWindowNotifyBatch::CDwmWindowNotifyBatch((CDwmWindowNotifyBatch *)v48, (struct tagWND *)a1);
  v13 = PtiCurrent(v12, v11);
  Win32HM_LockIntoThread<1>((__int64)v13, (__int64)v9, (__int64 *)BugCheckParameter3);
  v46[0] = -1LL;
  v46[1] = 0LL;
  if ( !*((_QWORD *)PtiCurrent(v15, v14) + 90) )
  {
    v17 = MonitorFromRect(a2, 0, 0x12u);
    v18 = v17;
    if ( v17 )
    {
      Win32HMThreadLockBase<tagMENU,1,1>::ManualLock<void>((__int64 *)v46, v17);
      MonitorWorkRectForWindow = (RECT *)GetMonitorWorkRectForWindow((__m128i *)&rcSrc2, v18, v9);
      rcDst = 0LL;
      rcSrc2 = *MonitorWorkRectForWindow;
      if ( IntersectRect(&rcDst, (const RECT *)a2, &rcSrc2) )
      {
        v21 = *(_QWORD *)&rcDst.left - *(_QWORD *)a2;
        if ( *(_QWORD *)&rcDst.left == *(_QWORD *)a2 )
        {
          v21 = *(_QWORD *)&rcDst.right - *(_QWORD *)(a2 + 8);
        }
        if ( !v21 )
        {
          FrameBoundsOverlapInfo = GetFrameBoundsOverlapInfo(&rcSrc2, (_DWORD *)a2, 1);
          if ( (unsigned int)ArrangementStyleFromOverlap(FrameBoundsOverlapInfo) )
          {
            if ( (*(_BYTE *)(*(_QWORD *)(a1 + 40) + 30LL) & 4) != 0
              && !IsGhostWindowClass((const struct tagWND *)a1)
              && (unsigned int)EvaluateArrangeState(a1) != 4 )
            {
              if ( (*(_DWORD *)(a1 + 384) & 0x10) != 0 )
              {
                WindowActions::xxxInterceptSetSnapArrangementPos((struct tagWND *)a1, (__int128 *)a2, a3, v4);
              }
              else
              {
                if ( (*(_BYTE *)(*(_QWORD *)(a1 + 40) + 31LL) & 0x21) == 0 && !IsArranged((const struct tagWND *)a1) )
                {
                  rcSrc2 = 0LL;
                  GetRect((const struct tagWND *)a1, (__int64)&rcSrc2, 66);
                  CHECKPOINT::Restore((struct tagWND *)a1, &rcSrc2);
                }
                v22 = (struct tagWND *)MonitorFromRect(a2, 2u, 0x12u);
                v24 = *(_QWORD *)(a1 + 40);
                v25 = v22;
                v26 = *(_QWORD *)v22;
                if ( *(_QWORD *)(v24 + 256) != *(_QWORD *)v22 )
                {
                  v27 = PtiCurrent(v24, v23);
                  Win32HM_LockIntoThread<1>((__int64)v27, (__int64)v25, (__int64 *)&rcSrc2.left);
                  AdvancedWindowPos::xxxMigrateCheckpoint((struct tagRECT *)a1, v25, v28);
                  Win32HMThreadLockBase<tagKL,1,0>::~Win32HMThreadLockBase<tagKL,1,0>(&rcSrc2, v29);
                }
                v30 = (*(_DWORD *)(W32GetUserSessionState(v24) + 54352) & 0x10000 | 0x4000u) >> 7;
                if ( (a3 & 1) != 0 )
                {
                  v30 |= 0x20u;
                }
                else if ( (a3 & 2) != 0 )
                {
                  v30 |= 1u;
                }
                if ( (*(_BYTE *)(*(_QWORD *)(a1 + 40) + 31LL) & 0x21) != 0 )
                {
                  v30 |= 8u;
                }
                else if ( IsArranged((const struct tagWND *)a1) )
                {
                  *(_DWORD *)(a1 + 380) &= ~0x4000000u;
                }
                v56 = *(_QWORD *)a1;
                rcSrc2 = 0LL;
                GetNormalRect((const struct tagWND *)a1, &rcSrc2);
                v53 = 0LL;
                v57 = rcSrc2;
                v51 = 0LL;
                v52 = 0LL;
                xxxInitSendValidateMinMaxInfoEx((struct tagWND *)a1, (__int64)&v51, 0LL);
                TransformShellProvidedRectangle(a1, (int *)&v53, (int *)&v52 + 2, v18, FrameBoundsOverlapInfo, a2);
                *(_DWORD *)(a1 + 380) |= 0x200000u;
                *(_QWORD *)&rcDst.left = a1;
                LOWORD(rcDst.right) = 1;
                AdvancedWindowPos::MarkWindowAsArranged((AdvancedWindowPos *)a1, v31);
                v32 = *(struct tagRECT *)a2;
                *(_QWORD *)&v54[0].left = 0LL;
                v54[0].right = 0;
                v54[0].bottom = v30 | 0x140;
                v54[1] = v32;
                v55 = v4;
                AdvancedWindowPos::xxxApplyWindowPos((AdvancedWindowPos *)a1, v54, v33);
                *(_DWORD *)(a1 + 380) |= 0x4000000u;
                DwmNotifyMoveReason::~DwmNotifyMoveReason((DwmNotifyMoveReason *)&rcDst);
                CSaveRestoreCheckPoint::~CSaveRestoreCheckPoint((CSaveRestoreCheckPoint *)&v56);
                v34 = *(_QWORD *)(*(_QWORD *)(a1 + 40) + 256LL);
                if ( v26 != v34 )
                {
                  v35 = (struct tagWND *)ValidateHmonitorNoRip(v34);
                  v38 = PtiCurrent(v37, v36);
                  Win32HM_LockIntoThread<1>((__int64)v38, (__int64)v35, (__int64 *)&rcSrc2.left);
                  AdvancedWindowPos::xxxMigrateCheckpoint((struct tagRECT *)a1, v35, v39);
                  Win32HMThreadLockBase<tagKL,1,0>::~Win32HMThreadLockBase<tagKL,1,0>(&rcSrc2, v40);
                }
                if ( !IsArranged((const struct tagWND *)a1) )
                {
                  MicrosoftTelemetryAssertTriggeredArgsKM((const size_t *)"IXPTelAssert", 0x20000, 8046);
                }
                v5 = 1;
              }
            }
          }
        }
      }
      Win32HMThreadLockBase<tagCURSOR,1,1>::ManualUnlock<void>(v46, v20);
    }
  }
  v42 = Win32HMThreadLockBase<tagCURSOR,1,1>::ManualUnlock<void>(BugCheckParameter3, v16);
  if ( v42 )
  {
    if ( v5 )
    {
      NotifyShell::ArrangementCompleted((const struct tagWND *)a1, v4, v5);
    }
    if ( (a3 & 1) != 0 )
    {
      LastWokenThread::Set(*(_QWORD *)(v42 + 16), 1LL, 0LL);
    }
    if ( ShellWindowManagement::WindowSubjectToBehavior(a1, 16LL, 0, 1) )
    {
      LOBYTE(v41) = 1;
      NotifyShell::TrackedWindowPosChanged((NotifyShell *)a1, v41);
    }
  }
  Win32HMThreadLockBase<tagMONITOR,1,1>::~Win32HMThreadLockBase<tagMONITOR,1,1>(v46, (__int64)v41);
  Win32HMOptionalThreadLock<tagHOOK>::~Win32HMOptionalThreadLock<tagHOOK>(BugCheckParameter3, v43);
  CDwmNotifyBatch::~CDwmNotifyBatch((CDwmNotifyBatch *)v48, v44);
  return v5;
}
