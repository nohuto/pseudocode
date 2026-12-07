/*
 * XREFs of ?_QuerySkippedRemovalState@MONITOR_MGR@@QEAAJIPEAE@Z
 * Callers:
 *     ?MonitorQuerySkippedRemovalState@@YAJPEAXIPEAE@Z
 * Callees:
 *     ??0MONITOR_REF_ACCESSOR@@QEAA@PEAVDXGMONITOR@@@Z
 *     ?_GetMonitorInstance@MONITOR_MGR@@QEAAJIEAEAVMONITOR_REF_ACCESSOR@@@Z
 *     ?_QuerySkippedRemovalState@DXGMONITOR@@QEBA_NXZ
 *     ?Release@MONITOR_REF_ACCESSOR@@QEAAXXZ
 */

__int64 __fastcall MONITOR_MGR::_QuerySkippedRemovalState(MONITOR_MGR *this, unsigned int a2, unsigned __int8 *a3)
{
  __int64 v3; // rbx
  int MonitorInstance; // edi
  _BYTE v8[8]; // [rsp+20h] [rbp-18h] BYREF
  DXGMONITOR *v9; // [rsp+28h] [rbp-10h]

  v3 = a2;
  if ( a2 == -1 )
  {
    WdLogSingleEntry0(1LL);
    WdLogGlobalForLineNumber = 1344;
  }
  MONITOR_REF_ACCESSOR::MONITOR_REF_ACCESSOR((MONITOR_REF_ACCESSOR *)v8, 0LL);
  MonitorInstance = MONITOR_MGR::_GetMonitorInstance(this, v3, 0, (struct MONITOR_REF_ACCESSOR *)v8);
  if ( MonitorInstance >= 0 )
  {
    *a3 = DXGMONITOR::_QuerySkippedRemovalState(v9);
  }
  else
  {
    WdLogSingleEntry2(2LL, v3, (__int64)this);
    WdLogGlobalForLineNumber = 1350;
  }
  MONITOR_REF_ACCESSOR::Release((MONITOR_REF_ACCESSOR *)v8);
  return (unsigned int)MonitorInstance;
}
