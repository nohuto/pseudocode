/*
 * XREFs of ?MonitorGetDisplayIDFromMonitor@@YAJPEAUHDXGMONITOR__@@IPEAIPEAE@Z
 * Callers:
 *     ?DxgkGetMonitorDescriptor@@YAJU_LUID@@IEIPEAIPEAE@Z
 *     DxgkGetMonitorInternalInfo
 * Callees:
 *     ??1CONST_MONITOR_REF_LOCK_ACCESSOR@@QEAA@XZ
 *     ?_ReleaseLock@?$MonitorLockableComponentBase@$0BJ@@@QEBAXXZ
 *     ?AcquireMonitorShared@MONITOR_MGR@@SA?AVCONST_MONITOR_REF_LOCK_ACCESSOR@@PEAUHDXGMONITOR__@@@Z
 *     ?GetDisplayIdDescriptorRaw@MonitorDescriptorState@DxgMonitor@@QEBAJIPEAIPEAE@Z
 *     ?Release@MONITOR_REF_ACCESSOR@@QEAAXXZ
 */

__int64 __fastcall MonitorGetDisplayIDFromMonitor(
        struct HDXGMONITOR__ *a1,
        unsigned int a2,
        unsigned int *a3,
        unsigned __int8 *a4)
{
  unsigned int DisplayIdDescriptorRaw; // ebx
  __int64 v9; // [rsp+20h] [rbp-28h] BYREF
  _BYTE v10[32]; // [rsp+28h] [rbp-20h] BYREF

  *a3 = 0;
  if ( !a1 )
  {
    DisplayIdDescriptorRaw = -1073741811;
    WdLogSingleEntry1(2LL, -1073741811LL);
    WdLogGlobalForLineNumber = 3692;
    return DisplayIdDescriptorRaw;
  }
  MONITOR_MGR::AcquireMonitorShared(&v9, (__int64)a1);
  if ( v9 )
  {
    DisplayIdDescriptorRaw = DxgMonitor::MonitorDescriptorState::GetDisplayIdDescriptorRaw(
                               *(DxgMonitor::MonitorDescriptorState **)(v9 + 216),
                               a2,
                               a3,
                               a4);
    CONST_MONITOR_REF_LOCK_ACCESSOR::~CONST_MONITOR_REF_LOCK_ACCESSOR((CONST_MONITOR_REF_LOCK_ACCESSOR *)&v9);
    return DisplayIdDescriptorRaw;
  }
  WdLogSingleEntry1(2LL, -1073741275LL);
  WdLogGlobalForLineNumber = 3695;
  MONITOR_REF_ACCESSOR::Release((MONITOR_REF_ACCESSOR *)v10);
  if ( v9 )
  {
    MonitorLockableComponentBase<25>::_ReleaseLock((_ERESOURCE *)(v9 + 40));
  }
  return 3221226021LL;
}
