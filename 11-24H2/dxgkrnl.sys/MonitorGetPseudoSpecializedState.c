/*
 * XREFs of ?MonitorGetPseudoSpecializedState@@YAJPEAUHDXGMONITOR__@@PEA_N11@Z
 * Callers:
 *     DxgkDisplayConfigDeviceInfoForAdapter
 *     DxgkGetMonitorInternalInfo
 * Callees:
 *     ?_ReleaseLock@?$MonitorLockableComponentBase@$0BJ@@@QEBAXXZ
 *     ?AcquireMonitorShared@MONITOR_MGR@@SA?AVCONST_MONITOR_REF_LOCK_ACCESSOR@@PEAUHDXGMONITOR__@@@Z
 *     ?GetPseudoSpecializedState@MonitorUsageState@DxgMonitor@@QEBAXPEA_N00@Z
 *     ?Release@MONITOR_REF_ACCESSOR@@QEAAXXZ
 */

__int64 __fastcall MonitorGetPseudoSpecializedState(struct HDXGMONITOR__ *a1, bool *a2, bool *a3, bool *a4)
{
  __int64 result; // rax
  __int64 v8; // rbx
  __int64 v9; // [rsp+20h] [rbp-28h] BYREF
  _BYTE v10[32]; // [rsp+28h] [rbp-20h] BYREF

  if ( a1 )
  {
    MONITOR_MGR::AcquireMonitorShared(&v9, (__int64)a1);
    v8 = v9;
    if ( v9 )
    {
      DxgMonitor::MonitorUsageState::GetPseudoSpecializedState(
        *(DxgMonitor::MonitorUsageState **)(v9 + 240),
        a2,
        a3,
        a4);
      MonitorLockableComponentBase<25>::_ReleaseLock((_ERESOURCE *)(v8 + 40));
      v9 = 0LL;
      MONITOR_REF_ACCESSOR::Release((MONITOR_REF_ACCESSOR *)v10);
      if ( v9 )
      {
        MonitorLockableComponentBase<25>::_ReleaseLock((_ERESOURCE *)(v9 + 40));
      }
      return 0LL;
    }
    else
    {
      WdLogSingleEntry1(2LL, -1073741275LL);
      WdLogGlobalForLineNumber = 6641;
      MONITOR_REF_ACCESSOR::Release((MONITOR_REF_ACCESSOR *)v10);
      if ( v9 )
      {
        MonitorLockableComponentBase<25>::_ReleaseLock((_ERESOURCE *)(v9 + 40));
      }
      return 3221226021LL;
    }
  }
  else
  {
    WdLogSingleEntry1(2LL, -1073741811LL);
    result = 3221225485LL;
    WdLogGlobalForLineNumber = 6638;
  }
  return result;
}
