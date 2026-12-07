/*
 * XREFs of ?MonitorGetNextFrequencyRange@@YAJPEAUHDXGMONITOR__@@PEBU_D3DKMDT_MONITOR_FREQUENCY_RANGE@@PEAPEBU2@@Z
 * Callers:
 *     BmlFillPreferredMonitorMode
 * Callees:
 *     ??1CONST_MONITOR_REF_LOCK_ACCESSOR@@QEAA@XZ
 *     ?_GetNextMonitorFrequencyRange@MonitorModes@DxgMonitor@@QEBAJPEBU_D3DKMDT_MONITOR_FREQUENCY_RANGE@@PEAPEBU3@@Z
 *     ?_ReleaseLock@?$MonitorLockableComponentBase@$0BJ@@@QEBAXXZ
 *     ?AcquireMonitorShared@MONITOR_MGR@@SA?AVCONST_MONITOR_REF_LOCK_ACCESSOR@@PEAUHDXGMONITOR__@@@Z
 *     ?Release@MONITOR_REF_ACCESSOR@@QEAAXXZ
 */

__int64 __fastcall MonitorGetNextFrequencyRange(
        struct HDXGMONITOR__ *a1,
        const struct _D3DKMDT_MONITOR_FREQUENCY_RANGE *a2,
        const struct _D3DKMDT_MONITOR_FREQUENCY_RANGE **a3)
{
  __int64 v5; // rdi
  unsigned int NextMonitorFrequencyRange; // ebx
  __int64 v8; // [rsp+20h] [rbp-28h] BYREF
  _BYTE v9[32]; // [rsp+28h] [rbp-20h] BYREF

  if ( !a1 || !a3 )
  {
    return 3221225485LL;
  }
  *a3 = 0LL;
  MONITOR_MGR::AcquireMonitorShared(&v8, (__int64)a1);
  v5 = v8;
  if ( v8 )
  {
    NextMonitorFrequencyRange = DxgMonitor::MonitorModes::_GetNextMonitorFrequencyRange(
                                  *(DxgMonitor::MonitorModes **)(v8 + 232),
                                  a2,
                                  a3);
    MonitorLockableComponentBase<25>::_ReleaseLock((_ERESOURCE *)(v5 + 40));
    v8 = 0LL;
    MONITOR_REF_ACCESSOR::Release((MONITOR_REF_ACCESSOR *)v9);
    if ( v8 )
    {
      MonitorLockableComponentBase<25>::_ReleaseLock((_ERESOURCE *)(v8 + 40));
    }
  }
  else
  {
    NextMonitorFrequencyRange = -1073741275;
    WdLogSingleEntry1(2LL, -1073741275LL);
    WdLogGlobalForLineNumber = 3391;
    CONST_MONITOR_REF_LOCK_ACCESSOR::~CONST_MONITOR_REF_LOCK_ACCESSOR((CONST_MONITOR_REF_LOCK_ACCESSOR *)&v8);
  }
  return NextMonitorFrequencyRange;
}
