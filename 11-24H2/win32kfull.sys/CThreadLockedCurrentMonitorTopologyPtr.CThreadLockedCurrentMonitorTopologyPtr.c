/*
 * XREFs of ??0CThreadLockedCurrentMonitorTopologyPtr@@QEAA@XZ
 * Callers:
 *     ??0CWindowAction@AdvancedWindowPos@@QEAA@W4ActionOptions@1@@Z
 *     ?RestorePendingDisplayChangeInfo@CInterceptWindowProp@@SA_NPEAUtagWND@@_NIPEAVCWindowAction@AdvancedWindowPos@@PEAW4ApplyWindowActionError@4@@Z
 *     ?xxxArrangeWindow@@YAXPEAUtagWND@@W4_WINDOW_ARRANGEMENT_COMMAND@@@Z
 *     ?xxxMigrateCheckpoint@AdvancedWindowPos@@YAXPEAUtagWND@@PEAUtagMONITOR@@@Z
 *     ?xxxProcessPendingRecalcStateOld@CRecalcProp@@AEAAXPEAUtagWND@@PEAVCRecalcState@@_NPEAVCRecalcContext@@@Z
 *     ?xxxProcessPositionEvent@ShellWindowPos@@YAXPEAUtagQMSG@@@Z
 *     ?xxxVerticalMaximize@AdvancedWindowPos@@YAXPEAUtagWND@@@Z
 * Callees:
 *     ?GetCurrent@CTopologyManager@@SAPEAVCMonitorTopology@@XZ
 *     ?PtiCurrent@@YAPEAUtagTHREADINFO@@XZ
 */

CThreadLockedCurrentMonitorTopologyPtr *__fastcall CThreadLockedCurrentMonitorTopologyPtr::CThreadLockedCurrentMonitorTopologyPtr(
        CThreadLockedCurrentMonitorTopologyPtr *this)
{
  struct CMonitorTopology *Current; // rax
  __int64 v3; // rdx
  __int64 v4; // rcx
  struct tagTHREADINFO *v5; // rax

  Current = CTopologyManager::GetCurrent((__int64)this);
  *(_QWORD *)this = Current;
  if ( Current )
  {
    v5 = PtiCurrent(v4, v3);
    *((_QWORD *)this + 1) = *((_QWORD *)v5 + 48);
    *((_QWORD *)v5 + 48) = (char *)this + 8;
    *((_QWORD *)this + 3) = _lambda_27f747716261ed0f75ba1156a6124405_::_lambda_invoker_cdecl_;
    *((_QWORD *)this + 2) = this;
  }
  return this;
}
