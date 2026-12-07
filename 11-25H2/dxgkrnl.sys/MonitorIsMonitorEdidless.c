/*
 * XREFs of ?MonitorIsMonitorEdidless@@YAJPEAUHDXGMONITOR__@@AEAE@Z
 * Callers:
 *     DxgkGetMonitorInternalInfo
 * Callees:
 *     ?_ReleaseLock@?$MonitorLockableComponentBase@$0BJ@@@QEBAXXZ
 *     ?AcquireMonitorShared@MONITOR_MGR@@SA?AVCONST_MONITOR_REF_LOCK_ACCESSOR@@PEAUHDXGMONITOR__@@@Z
 *     ?Release@MONITOR_REF_ACCESSOR@@QEAAXXZ
 */

__int64 __fastcall MonitorIsMonitorEdidless(struct HDXGMONITOR__ *a1, bool *a2)
{
  __int64 result; // rax
  _ERESOURCE *v4; // rcx
  __int64 v5; // [rsp+20h] [rbp-28h] BYREF
  _BYTE v6[32]; // [rsp+28h] [rbp-20h] BYREF

  if ( a1 )
  {
    MONITOR_MGR::AcquireMonitorShared(&v5, (__int64)a1);
    if ( v5 )
    {
      v4 = (_ERESOURCE *)(v5 + 40);
      *a2 = *(_QWORD *)(*(_QWORD *)(v5 + 216) + 128LL) == 0LL;
      MonitorLockableComponentBase<25>::_ReleaseLock(v4);
      v5 = 0LL;
      MONITOR_REF_ACCESSOR::Release((MONITOR_REF_ACCESSOR *)v6);
      if ( v5 )
      {
        MonitorLockableComponentBase<25>::_ReleaseLock((_ERESOURCE *)(v5 + 40));
      }
      return 0LL;
    }
    else
    {
      WdLogSingleEntry1(2LL, -1073741275LL);
      WdLogGlobalForLineNumber = 3600;
      MONITOR_REF_ACCESSOR::Release((MONITOR_REF_ACCESSOR *)v6);
      if ( v5 )
      {
        MonitorLockableComponentBase<25>::_ReleaseLock((_ERESOURCE *)(v5 + 40));
      }
      return 3221226021LL;
    }
  }
  else
  {
    WdLogSingleEntry1(2LL, -1073741811LL);
    result = 3221225485LL;
    WdLogGlobalForLineNumber = 3597;
  }
  return result;
}
