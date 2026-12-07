/*
 * XREFs of ?MonitorIsPhysicalMonitor@@YAEPEAUHDXGMONITOR__@@@Z
 * Callers:
 *     ?SetConnectedMonitor@DMMVIDEOPRESENTTARGET@@QEAAXPEAUHDXGMONITOR__@@@Z
 * Callees:
 *     ??1CONST_MONITOR_REF_LOCK_ACCESSOR@@QEAA@XZ
 *     ?AcquireMonitorShared@MONITOR_MGR@@SA?AVCONST_MONITOR_REF_LOCK_ACCESSOR@@PEAUHDXGMONITOR__@@@Z
 */

bool __fastcall MonitorIsPhysicalMonitor(struct HDXGMONITOR__ *a1)
{
  bool v2; // bl
  _QWORD v3[5]; // [rsp+20h] [rbp-28h] BYREF

  if ( !a1 )
  {
    return 0;
  }
  MONITOR_MGR::AcquireMonitorShared(v3, (__int64)a1);
  if ( !v3[0] )
  {
    CONST_MONITOR_REF_LOCK_ACCESSOR::~CONST_MONITOR_REF_LOCK_ACCESSOR((CONST_MONITOR_REF_LOCK_ACCESSOR *)v3);
    return 0;
  }
  v2 = *(_DWORD *)(v3[0] + 280LL) == 1;
  CONST_MONITOR_REF_LOCK_ACCESSOR::~CONST_MONITOR_REF_LOCK_ACCESSOR((CONST_MONITOR_REF_LOCK_ACCESSOR *)v3);
  return v2;
}
