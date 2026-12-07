/*
 * XREFs of ??1CThreadLockedCurrentMonitorTopologyPtr@@QEAA@XZ
 * Callers:
 *     ?RestorePendingDisplayChangeInfo@CInterceptWindowProp@@SA_NPEAUtagWND@@_NIPEAVCWindowAction@AdvancedWindowPos@@PEAW4ApplyWindowActionError@4@@Z
 *     ?SendShellNotificationsOnHardExit@@YAXPEAUMOVESIZEDATA@@@Z
 *     ?ShellMigrateWindowAsync@ShellWindowPos@@YA_NPEAUtagWND@@PEAUtagMONITOR@@K@Z
 *     ?ShellSetWindowPosAsync@ShellWindowPos@@YA_NPEAUtagWND@@PEAUHWND__@@PEBUtagRECT@@W4_SHELLSETWINDOWPOS_STATE@@W4_SHELLSETWINDOWPOS_OPTIONS@@K_N@Z
 *     ?xxxApplyAction@WindowActions@@YAKPEAUHWND__@@PEAU_WINDOW_ACTION@@@Z
 *     ?xxxArrangeWindow@@YAXPEAUtagWND@@W4_WINDOW_ARRANGEMENT_COMMAND@@@Z
 *     ?xxxCommitMoveSize@@YAXPEAUMOVESIZEDATA@@@Z
 *     ?xxxMoveSizeSetWindowPos@@YAXPEAUMOVESIZEDATA@@AEBUtagRECT@@@Z
 *     ?xxxProcessPendingRecalcState@CRecalcProp@@AEAA_NPEAVCRecalcState@@_NPEAVCRecalcContext@@@Z
 *     ?xxxProcessPendingRecalcStateOld@CRecalcProp@@AEAAXPEAUtagWND@@PEAVCRecalcState@@_NPEAVCRecalcContext@@@Z
 *     ?xxxProcessPositionEvent@ShellWindowPos@@YAXPEAUtagQMSG@@@Z
 *     ?xxxShowWindowEx@@YAHPEAUtagWND@@EW4MinMaxOptions@@@Z
 *     ?xxxVerticalMaximize@AdvancedWindowPos@@YAXPEAUtagWND@@@Z
 * Callees:
 *     ??1CCurrentMonitorTopologyPtr@@QEAA@XZ
 *     ?PtiCurrent@@YAPEAUtagTHREADINFO@@XZ
 */

void __fastcall CThreadLockedCurrentMonitorTopologyPtr::~CThreadLockedCurrentMonitorTopologyPtr(
        CThreadLockedCurrentMonitorTopologyPtr *this,
        __int64 a2)
{
  if ( *(_QWORD *)this )
  {
    *((_QWORD *)PtiCurrent((__int64)this, a2) + 48) = *((_QWORD *)this + 1);
  }
  CCurrentMonitorTopologyPtr::~CCurrentMonitorTopologyPtr((CMonitorTopology **)this);
}
