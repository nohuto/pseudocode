/*
 * XREFs of ?MonitorSetSDRWhiteLevelOverride@@YAJPEAXIK@Z
 * Callers:
 *     DxgkIddHandleSetDisplayConfig
 * Callees:
 *     ??1MONITOR_REF_LOCK_ACCESSOR@@QEAA@XZ
 *     ?AcquireMonitorExclusive@MONITOR_MGR@@SA?AVMONITOR_REF_LOCK_ACCESSOR@@PEAXI_N@Z
 *     ?EdidSupportsHDR@MonitorColorState@DxgMonitor@@QEBA_NXZ
 *     ?HasDescriptor@DXGMONITOR@@UEBA_NXZ
 *     ?SetSDRWhiteLevel@MonitorColorState@DxgMonitor@@QEAAJKK@Z
 *     TriggerSDRWhiteLevelChangedWnf
 */

__int64 __fastcall MonitorSetSDRWhiteLevelOverride(__int64 a1, __int64 a2, int a3)
{
  __int64 v4; // rbx
  __int64 v6; // rax
  unsigned int v7; // ebx
  DxgMonitor::MonitorColorState *v8; // rdi
  __int64 v9; // r9
  int v10; // eax
  _QWORD v12[5]; // [rsp+20h] [rbp-28h] BYREF

  v4 = (unsigned int)a2;
  v6 = WdLogNewEntry5_WdTrace(a1, a2);
  *(_QWORD *)(v6 + 24) = v4;
  *(_QWORD *)(v6 + 32) = a1;
  WdLogGlobalForLineNumber = 6337;
  if ( !a1 || (_DWORD)v4 == -1 )
  {
    return -1073741811LL;
  }
  MONITOR_MGR::AcquireMonitorExclusive(v12, a1, v4, 0);
  if ( !v12[0] )
  {
    v7 = -1073741811;
    WdLogSingleEntry1(2LL, -1073741811LL);
    WdLogGlobalForLineNumber = 6349;
LABEL_11:
    MONITOR_REF_LOCK_ACCESSOR::~MONITOR_REF_LOCK_ACCESSOR((MONITOR_REF_LOCK_ACCESSOR *)v12);
    return v7;
  }
  v8 = *(DxgMonitor::MonitorColorState **)(v12[0] + 224LL);
  if ( !DxgMonitor::MonitorColorState::EdidSupportsHDR(v8)
    && ((*(_BYTE *)(v9 + 177) & 0x20) == 0 || DXGMONITOR::HasDescriptor((DXGMONITOR *)(v9 + 16))) )
  {
    v7 = -1073741637;
    WdLogSingleEntry1(2LL, -1073741637LL);
    WdLogGlobalForLineNumber = 6355;
    goto LABEL_11;
  }
  v10 = DxgMonitor::MonitorColorState::SetSDRWhiteLevel(v8, 1000 * a3 / 0x50u, 0);
  v7 = v10;
  if ( v10 < 0 )
  {
    WdLogSingleEntry1(2LL, v10);
    WdLogGlobalForLineNumber = 6357;
    goto LABEL_11;
  }
  TriggerSDRWhiteLevelChangedWnf();
  MONITOR_REF_LOCK_ACCESSOR::~MONITOR_REF_LOCK_ACCESSOR((MONITOR_REF_LOCK_ACCESSOR *)v12);
  return 0LL;
}
