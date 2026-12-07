/*
 * XREFs of ?MonitorSetSDRWhiteLevel@@YAJPEAUHDXGMONITOR__@@K@Z
 * Callers:
 *     DxgkDisplayConfigDeviceInfoForAdapter
 * Callees:
 *     ??1MONITOR_REF_LOCK_ACCESSOR@@QEAA@XZ
 *     ?AcquireMonitorExclusive@MONITOR_MGR@@SA?AVMONITOR_REF_LOCK_ACCESSOR@@PEAUHDXGMONITOR__@@@Z
 *     ?EdidSupportsHDR@MonitorColorState@DxgMonitor@@QEBA_NXZ
 *     ?SetSDRWhiteLevel@MonitorColorState@DxgMonitor@@QEAAJKK@Z
 */

__int64 __fastcall MonitorSetSDRWhiteLevel(struct HDXGMONITOR__ *a1, unsigned int a2)
{
  unsigned int v3; // ebx
  DxgMonitor::MonitorColorState *v4; // rcx
  int v5; // eax
  _QWORD v7[5]; // [rsp+20h] [rbp-28h] BYREF

  if ( a1 )
  {
    MONITOR_MGR::AcquireMonitorExclusive(v7, (__int64)a1);
    if ( v7[0] )
    {
      if ( DxgMonitor::MonitorColorState::EdidSupportsHDR(*(DxgMonitor::MonitorColorState **)(v7[0] + 224LL)) )
      {
        v5 = DxgMonitor::MonitorColorState::SetSDRWhiteLevel(v4, a2, 0);
        v3 = v5;
        if ( v5 >= 0 )
        {
          v3 = 0;
        }
        else
        {
          WdLogSingleEntry1(2LL, v5);
          WdLogGlobalForLineNumber = 6321;
        }
      }
      else
      {
        v3 = -1073741637;
        WdLogSingleEntry1(2LL, -1073741637LL);
        WdLogGlobalForLineNumber = 6319;
      }
    }
    else
    {
      v3 = -1073741275;
      WdLogSingleEntry1(2LL, -1073741275LL);
      WdLogGlobalForLineNumber = 6317;
    }
    MONITOR_REF_LOCK_ACCESSOR::~MONITOR_REF_LOCK_ACCESSOR((MONITOR_REF_LOCK_ACCESSOR *)v7);
  }
  else
  {
    v3 = -1073741811;
    WdLogSingleEntry1(2LL, -1073741811LL);
    WdLogGlobalForLineNumber = 6314;
  }
  return v3;
}
