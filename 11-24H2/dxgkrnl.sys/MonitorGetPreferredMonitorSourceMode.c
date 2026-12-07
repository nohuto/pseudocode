/*
 * XREFs of ?MonitorGetPreferredMonitorSourceMode@@YAJPEAUHDXGMONITOR__@@PEAU_D3DKMDT_MONITOR_SOURCE_MODE@@@Z
 * Callers:
 *     ?DmmGetPreferredMonitorSourceModeOnTarget@@YAJPEAXIPEAU_D3DKMDT_MONITOR_SOURCE_MODE@@@Z
 * Callees:
 *     ??1CONST_MONITOR_REF_LOCK_ACCESSOR@@QEAA@XZ
 *     ?_GetPreferredMonitorSourceMode@MonitorModes@DxgMonitor@@QEBAJPEAU_D3DKMDT_MONITOR_SOURCE_MODE@@@Z
 *     ?_ReleaseLock@?$MonitorLockableComponentBase@$0BJ@@@QEBAXXZ
 *     ?AcquireMonitorShared@MONITOR_MGR@@SA?AVCONST_MONITOR_REF_LOCK_ACCESSOR@@PEAUHDXGMONITOR__@@@Z
 *     ?Release@MONITOR_REF_ACCESSOR@@QEAAXXZ
 */

__int64 __fastcall MonitorGetPreferredMonitorSourceMode(
        struct HDXGMONITOR__ *a1,
        struct _D3DKMDT_MONITOR_SOURCE_MODE *a2)
{
  __int64 v3; // rbx
  unsigned int PreferredMonitorSourceMode; // edi
  __int64 v6; // [rsp+20h] [rbp-28h] BYREF
  _BYTE v7[32]; // [rsp+28h] [rbp-20h] BYREF

  if ( !a1 || !a2 )
  {
    return 3221225485LL;
  }
  MONITOR_MGR::AcquireMonitorShared(&v6, (__int64)a1);
  v3 = v6;
  if ( v6 )
  {
    PreferredMonitorSourceMode = DxgMonitor::MonitorModes::_GetPreferredMonitorSourceMode(
                                   *(DxgMonitor::MonitorModes **)(v6 + 232),
                                   a2);
    MonitorLockableComponentBase<25>::_ReleaseLock((_ERESOURCE *)(v3 + 40));
    v6 = 0LL;
    MONITOR_REF_ACCESSOR::Release((MONITOR_REF_ACCESSOR *)v7);
    if ( v6 )
    {
      MonitorLockableComponentBase<25>::_ReleaseLock((_ERESOURCE *)(v6 + 40));
    }
    return PreferredMonitorSourceMode;
  }
  else
  {
    WdLogSingleEntry1(2LL, -1073741275LL);
    WdLogGlobalForLineNumber = 3293;
    CONST_MONITOR_REF_LOCK_ACCESSOR::~CONST_MONITOR_REF_LOCK_ACCESSOR((CONST_MONITOR_REF_LOCK_ACCESSOR *)&v6);
    return 3221226021LL;
  }
}
