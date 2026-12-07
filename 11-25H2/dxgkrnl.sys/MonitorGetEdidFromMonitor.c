/*
 * XREFs of ?MonitorGetEdidFromMonitor@@YAJPEAUHDXGMONITOR__@@IPEAIPEAE@Z
 * Callers:
 *     ?DxgkGetMonitorDescriptor@@YAJU_LUID@@IEIPEAIPEAE@Z
 * Callees:
 *     ??1CONST_MONITOR_REF_LOCK_ACCESSOR@@QEAA@XZ
 *     ?_ReleaseLock@?$MonitorLockableComponentBase@$0BJ@@@QEBAXXZ
 *     ?AcquireMonitorShared@MONITOR_MGR@@SA?AVCONST_MONITOR_REF_LOCK_ACCESSOR@@PEAUHDXGMONITOR__@@@Z
 *     ?GetEdidDescriptorRaw@MonitorDescriptorState@DxgMonitor@@QEBAJIPEAIPEAE@Z
 *     ?Release@MONITOR_REF_ACCESSOR@@QEAAXXZ
 *     memset
 */

__int64 __fastcall MonitorGetEdidFromMonitor(
        struct HDXGMONITOR__ *a1,
        unsigned int a2,
        unsigned int *a3,
        unsigned __int8 *a4)
{
  unsigned int EdidDescriptorRaw; // ebx
  __int64 v10; // [rsp+20h] [rbp-28h] BYREF
  _BYTE v11[32]; // [rsp+28h] [rbp-20h] BYREF

  *a3 = 0;
  if ( a2 )
  {
    memset(a4, 0, a2);
  }
  if ( !a1 )
  {
    EdidDescriptorRaw = -1073741811;
    WdLogSingleEntry1(2LL, -1073741811LL);
    WdLogGlobalForLineNumber = 3645;
    return EdidDescriptorRaw;
  }
  MONITOR_MGR::AcquireMonitorShared(&v10, (__int64)a1);
  if ( v10 )
  {
    EdidDescriptorRaw = DxgMonitor::MonitorDescriptorState::GetEdidDescriptorRaw(
                          *(DxgMonitor::MonitorDescriptorState **)(v10 + 216),
                          a2,
                          a3,
                          a4);
    CONST_MONITOR_REF_LOCK_ACCESSOR::~CONST_MONITOR_REF_LOCK_ACCESSOR((CONST_MONITOR_REF_LOCK_ACCESSOR *)&v10);
    return EdidDescriptorRaw;
  }
  WdLogSingleEntry1(2LL, -1073741275LL);
  WdLogGlobalForLineNumber = 3648;
  MONITOR_REF_ACCESSOR::Release((MONITOR_REF_ACCESSOR *)v11);
  if ( v10 )
  {
    MonitorLockableComponentBase<25>::_ReleaseLock((_ERESOURCE *)(v10 + 40));
  }
  return 3221226021LL;
}
