/*
 * XREFs of ?MonitorGetSdrWhiteLevelWnfName@@YAJPEAUHDXGMONITOR__@@PEAK@Z
 * Callers:
 *     DxgkDisplayConfigDeviceInfoForAdapter
 * Callees:
 *     ??1MONITOR_REF_LOCK_ACCESSOR@@QEAA@XZ
 *     ?AcquireMonitorExclusive@MONITOR_MGR@@SA?AVMONITOR_REF_LOCK_ACCESSOR@@PEAUHDXGMONITOR__@@@Z
 *     ?InitializeSdrWhiteLevelWnf@MonitorColorState@DxgMonitor@@QEAAJXZ
 */

__int64 __fastcall MonitorGetSdrWhiteLevelWnfName(struct HDXGMONITOR__ *a1, unsigned int *a2)
{
  unsigned int v3; // ebx
  _DWORD *v4; // rbx
  int v5; // eax
  _QWORD v7[5]; // [rsp+20h] [rbp-28h] BYREF

  if ( !a1 || !a2 )
  {
    return 3221225485LL;
  }
  MONITOR_MGR::AcquireMonitorExclusive(v7, (__int64)a1);
  if ( !v7[0] )
  {
    v3 = -1073741275;
    WdLogSingleEntry1(2LL, -1073741275LL);
    WdLogGlobalForLineNumber = 4098;
LABEL_9:
    MONITOR_REF_LOCK_ACCESSOR::~MONITOR_REF_LOCK_ACCESSOR((MONITOR_REF_LOCK_ACCESSOR *)v7);
    return v3;
  }
  v4 = *(_DWORD **)(v7[0] + 224LL);
  if ( !v4[121] && !v4[122] )
  {
    v5 = DxgMonitor::MonitorColorState::InitializeSdrWhiteLevelWnf((DxgMonitor::MonitorColorState *)v4);
    if ( v5 < 0 )
    {
      v3 = v5;
      goto LABEL_9;
    }
  }
  *(_QWORD *)a2 = *(_QWORD *)(v4 + 121);
  MONITOR_REF_LOCK_ACCESSOR::~MONITOR_REF_LOCK_ACCESSOR((MONITOR_REF_LOCK_ACCESSOR *)v7);
  return 0LL;
}
