/*
 * XREFs of ?_CancelSkippedDepartures@MONITOR_MGR@@QEAAJI@Z
 * Callers:
 *     ?MonitorCancelSkippedDepartures@@YAJPEAXI@Z
 * Callees:
 *     ?_CancelSkippedDepartures@DXGMONITOR@@QEAAXXZ
 *     ?_GetMonitorInstance@MONITOR_MGR@@QEAAJIEAEAVMONITOR_REF_ACCESSOR@@@Z
 *     ?AddReference@MONITOR_REF_ACCESSOR@@AEAAXXZ
 *     ?Release@MONITOR_REF_ACCESSOR@@QEAAXXZ
 */

__int64 __fastcall MONITOR_MGR::_CancelSkippedDepartures(MONITOR_MGR *this, unsigned int a2)
{
  __int64 v2; // rbx
  int MonitorInstance; // edi
  void *v6; // [rsp+20h] [rbp-18h] BYREF
  DXGMONITOR *v7; // [rsp+28h] [rbp-10h]
  void *retaddr; // [rsp+38h] [rbp+0h]

  v2 = a2;
  if ( a2 == -1 )
  {
    WdLogSingleEntry0(1LL);
    WdLogGlobalForLineNumber = 1427;
  }
  v7 = 0LL;
  v6 = retaddr;
  MONITOR_REF_ACCESSOR::AddReference((MONITOR_REF_ACCESSOR *)&v6);
  MonitorInstance = MONITOR_MGR::_GetMonitorInstance(this, v2, 0, (struct MONITOR_REF_ACCESSOR *)&v6);
  if ( MonitorInstance < 0 )
  {
    WdLogSingleEntry2(2LL, v2, (__int64)this);
    WdLogGlobalForLineNumber = 1433;
  }
  else
  {
    DXGMONITOR::_CancelSkippedDepartures(v7);
  }
  MONITOR_REF_ACCESSOR::Release((MONITOR_REF_ACCESSOR *)&v6);
  return (unsigned int)MonitorInstance;
}
