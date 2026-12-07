/*
 * XREFs of ?MonitorIsUsingSimulatedMonitor@@YAJPEAXPEAE@Z
 * Callers:
 *     ?CommitVidPn@VIDPN_MGR@@QEAAJPEBVDMMVIDPN@@QEAXIW4_D3DKMDT_MONITOR_CONNECTIVITY_CHECKS@@EEAEBU_DMM_COMMITVIDPNREQUEST_DIAGINFO@@PEAE@Z
 * Callees:
 *     ?_IsUsingSimulatedMonitor@MONITOR_MGR@@QEAAEXZ
 *     ?IsCoreResourceSharedOwner@DXGADAPTER@@QEBAEXZ
 */

__int64 __fastcall MonitorIsUsingSimulatedMonitor(DXGADAPTER *this, char *a2)
{
  __int64 v4; // rax
  MONITOR_MGR *v6; // rcx

  *(_QWORD *)(WdLogNewEntry5_WdTrace(this, a2) + 24) = this;
  WdLogGlobalForLineNumber = 433;
  if ( !this || !a2 )
  {
    return 3221225485LL;
  }
  *a2 = 0;
  if ( !DXGADAPTER::IsCoreResourceSharedOwner(this) )
  {
    WdLogSingleEntry0(1LL);
    WdLogGlobalForLineNumber = 453;
  }
  v4 = *((_QWORD *)this + 396);
  if ( !v4 )
  {
    WdLogSingleEntry1(2LL, (__int64)this);
    WdLogGlobalForLineNumber = 457;
    return 3221225485LL;
  }
  v6 = *(MONITOR_MGR **)(v4 + 112);
  if ( !v6 )
  {
    WdLogSingleEntry1(2LL, (__int64)this);
    WdLogGlobalForLineNumber = 470;
    return 3221225485LL;
  }
  *a2 = MONITOR_MGR::_IsUsingSimulatedMonitor(v6);
  return 0LL;
}
