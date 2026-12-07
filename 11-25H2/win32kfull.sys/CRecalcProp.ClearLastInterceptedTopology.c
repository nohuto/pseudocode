/*
 * XREFs of ?ClearLastInterceptedTopology@CRecalcProp@@QEAAXXZ
 * Callers:
 *     ?BeginApplyWindowActionOld@CRecalcProp@@QEAA_NPEAUtagWND@@I@Z
 *     ?xxxEndApplyWindowActionOld@CRecalcProp@@QEAAXPEAUtagWND@@PEAVCMonitorTopology@@@Z
 *     ?xxxProcessPendingRecalcStateOld@CRecalcProp@@AEAAXPEAUtagWND@@PEAVCRecalcState@@_NPEAVCRecalcContext@@@Z
 * Callees:
 *     ?Release@CMonitorTopology@@QEAAXXZ
 */

void __fastcall CRecalcProp::ClearLastInterceptedTopology(CRecalcProp *this)
{
  CMonitorTopology *v2; // rcx

  v2 = (CMonitorTopology *)*((_QWORD *)this + 6);
  if ( v2 )
  {
    CMonitorTopology::Release(v2);
    *((_QWORD *)this + 6) = 0LL;
  }
}
