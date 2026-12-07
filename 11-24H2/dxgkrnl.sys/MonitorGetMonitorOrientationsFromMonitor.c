/*
 * XREFs of ?MonitorGetMonitorOrientationsFromMonitor@@YAJPEAUHDXGMONITOR__@@PEAK1@Z
 * Callers:
 *     _lambda_eeea5582e93711493668b9eafd12873f_::operator()
 *     _lambda_ef85c4d3ba2b9aeb28478c22401d75d8_::operator()
 *     DxgkGetMonitorInternalInfo
 * Callees:
 *     ?_GetMonitorOrientation@DXGMONITOR@@QEBAJPEAK0@Z
 *     ?_ReleaseLock@?$MonitorLockableComponentBase@$0BJ@@@QEBAXXZ
 *     ?AcquireMonitorShared@MONITOR_MGR@@SA?AVCONST_MONITOR_REF_LOCK_ACCESSOR@@PEAUHDXGMONITOR__@@@Z
 *     ?Release@MONITOR_REF_ACCESSOR@@QEAAXXZ
 */

__int64 __fastcall MonitorGetMonitorOrientationsFromMonitor(
        struct HDXGMONITOR__ *a1,
        unsigned int *a2,
        unsigned int *a3)
{
  DXGMONITOR *v5; // rbx
  unsigned int MonitorOrientation; // edi
  __int64 result; // rax
  DXGMONITOR *v8; // [rsp+20h] [rbp-28h] BYREF
  _BYTE v9[32]; // [rsp+28h] [rbp-20h] BYREF

  if ( a1 )
  {
    MONITOR_MGR::AcquireMonitorShared(&v8, (__int64)a1);
    v5 = v8;
    if ( v8 )
    {
      MonitorOrientation = DXGMONITOR::_GetMonitorOrientation(v8, a2, a3);
    }
    else
    {
      MonitorOrientation = -1073741275;
      WdLogSingleEntry1(2LL, -1073741275LL);
      WdLogGlobalForLineNumber = 3587;
    }
    if ( v5 )
    {
      MonitorLockableComponentBase<25>::_ReleaseLock((_ERESOURCE *)((char *)v5 + 40));
      v8 = 0LL;
    }
    MONITOR_REF_ACCESSOR::Release((MONITOR_REF_ACCESSOR *)v9);
    if ( v8 )
    {
      MonitorLockableComponentBase<25>::_ReleaseLock((_ERESOURCE *)((char *)v8 + 40));
    }
    return MonitorOrientation;
  }
  else
  {
    WdLogSingleEntry1(2LL, -1073741811LL);
    result = 3221225485LL;
    WdLogGlobalForLineNumber = 3584;
  }
  return result;
}
