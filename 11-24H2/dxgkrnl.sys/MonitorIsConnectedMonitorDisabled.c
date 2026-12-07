/*
 * XREFs of ?MonitorIsConnectedMonitorDisabled@@YAJPEAUHDXGMONITOR__@@PEAE@Z
 * Callers:
 *     ?IsConnectedMonitorDisabled@DMMVIDEOPRESENTTARGET@@QEBAJAEAE@Z
 * Callees:
 *     ?_IsMonitorDisabled@DXGMONITOR@@QEBA_NXZ
 *     ?_ReleaseLock@?$MonitorLockableComponentBase@$0BJ@@@QEBAXXZ
 *     ?AcquireMonitorShared@MONITOR_MGR@@SA?AVCONST_MONITOR_REF_LOCK_ACCESSOR@@PEAUHDXGMONITOR__@@@Z
 *     ?Release@MONITOR_REF_ACCESSOR@@QEAAXXZ
 */

__int64 __fastcall MonitorIsConnectedMonitorDisabled(struct HDXGMONITOR__ *a1, char *a2)
{
  DXGMONITOR *v3; // rbx
  DXGMONITOR *v5; // [rsp+20h] [rbp-28h] BYREF
  _BYTE v6[32]; // [rsp+28h] [rbp-20h] BYREF

  if ( !a1 || !a2 )
  {
    return 3221225485LL;
  }
  *a2 = 0;
  MONITOR_MGR::AcquireMonitorShared(&v5, (__int64)a1);
  v3 = v5;
  if ( v5 )
  {
    *a2 = DXGMONITOR::_IsMonitorDisabled(v5);
    MonitorLockableComponentBase<25>::_ReleaseLock((_ERESOURCE *)((char *)v3 + 40));
    v5 = 0LL;
    MONITOR_REF_ACCESSOR::Release((MONITOR_REF_ACCESSOR *)v6);
    if ( v5 )
    {
      MonitorLockableComponentBase<25>::_ReleaseLock((_ERESOURCE *)((char *)v5 + 40));
    }
    return 0LL;
  }
  else
  {
    WdLogSingleEntry1(2LL, -1073741275LL);
    WdLogGlobalForLineNumber = 3733;
    MONITOR_REF_ACCESSOR::Release((MONITOR_REF_ACCESSOR *)v6);
    if ( v5 )
    {
      MonitorLockableComponentBase<25>::_ReleaseLock((_ERESOURCE *)((char *)v5 + 40));
    }
    return 3221226021LL;
  }
}
