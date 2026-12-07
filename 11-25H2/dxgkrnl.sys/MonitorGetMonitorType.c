/*
 * XREFs of ?MonitorGetMonitorType@@YAJPEAUHDXGMONITOR__@@PEAW4_DMM_VIDPN_MONITOR_TYPE@@@Z
 * Callers:
 *     ?IsMonitorConnected@DMMVIDEOPRESENTTARGET@@QEBAEPEAW4_DMM_VIDPN_MONITOR_TYPE@@@Z
 *     _lambda_ef85c4d3ba2b9aeb28478c22401d75d8_::operator()
 *     DxgkHandleForceProjectionMonitor
 *     DxgkQueryMonitorTypeLockHeld
 * Callees:
 *     ?AddReference@MONITOR_REF_ACCESSOR@@AEAAXXZ
 *     ?Release@MONITOR_REF_ACCESSOR@@QEAAXXZ
 */

__int64 __fastcall MonitorGetMonitorType(struct HDXGMONITOR__ *a1, enum _DMM_VIDPN_MONITOR_TYPE *a2)
{
  void *v5; // [rsp+20h] [rbp-18h] BYREF
  struct HDXGMONITOR__ *v6; // [rsp+28h] [rbp-10h]
  void *retaddr; // [rsp+38h] [rbp+0h]

  *(_QWORD *)(WdLogNewEntry5_WdTrace(a1, a2) + 24) = a1;
  WdLogGlobalForLineNumber = 2636;
  if ( !a1 || !a2 )
  {
    return 3221225485LL;
  }
  v6 = 0LL;
  v5 = retaddr;
  MONITOR_REF_ACCESSOR::AddReference((MONITOR_REF_ACCESSOR *)&v5);
  MONITOR_REF_ACCESSOR::Release((MONITOR_REF_ACCESSOR *)&v5);
  MONITOR_REF_ACCESSOR::Release((MONITOR_REF_ACCESSOR *)&v5);
  v6 = a1;
  MONITOR_REF_ACCESSOR::AddReference((MONITOR_REF_ACCESSOR *)&v5);
  *(_DWORD *)a2 = *((_DWORD *)a1 + 70);
  MONITOR_REF_ACCESSOR::Release((MONITOR_REF_ACCESSOR *)&v5);
  return 0LL;
}
