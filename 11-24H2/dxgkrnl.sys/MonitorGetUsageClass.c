/*
 * XREFs of ?MonitorGetUsageClass@@YAJPEAUHDXGMONITOR__@@PEAW4_D3DKMT_DISPLAY_TARGET_USAGE@@PEA_N@Z
 * Callers:
 *     ?_QueryMonitorIdStr@CCD_TOPOLOGY@@CAJAEBU_LUID@@IPEAGG1@Z
 *     ?OnMonitorConnectionChanged@VIDPN_MGR@@QEAAJI_KW4MONITOR_EVENT@@@Z
 *     DxgkIsMonitorConnected
 * Callees:
 *     ??1CONST_MONITOR_REF_LOCK_ACCESSOR@@QEAA@XZ
 *     ?_ReleaseLock@?$MonitorLockableComponentBase@$0BJ@@@QEBAXXZ
 *     ?AcquireMonitorShared@MONITOR_MGR@@SA?AVCONST_MONITOR_REF_LOCK_ACCESSOR@@PEAUHDXGMONITOR__@@@Z
 *     ?Release@MONITOR_REF_ACCESSOR@@QEAAXXZ
 */

__int64 __fastcall MonitorGetUsageClass(struct HDXGMONITOR__ *a1, enum _D3DKMT_DISPLAY_TARGET_USAGE *a2, bool *a3)
{
  __int64 v6; // rbx
  __int64 v7; // rcx
  __int64 v8; // [rsp+20h] [rbp-28h] BYREF
  _BYTE v9[32]; // [rsp+28h] [rbp-20h] BYREF

  if ( !a1 )
  {
    return 3221225485LL;
  }
  MONITOR_MGR::AcquireMonitorShared(&v8, (__int64)a1);
  v6 = v8;
  if ( v8 )
  {
    if ( *(_DWORD *)(v8 + 280) != 1 && *(_DWORD *)(*(_QWORD *)(v8 + 240) + 16LL) )
    {
      WdLogSingleEntry0();
      WdLogGlobalForLineNumber = 5744;
    }
    v7 = *(_QWORD *)(v6 + 240);
    *(_DWORD *)a2 = *(_DWORD *)(v7 + 16);
    *a3 = *(_BYTE *)(v7 + 20);
    MonitorLockableComponentBase<25>::_ReleaseLock((_ERESOURCE *)(v6 + 40));
    v8 = 0LL;
    MONITOR_REF_ACCESSOR::Release((MONITOR_REF_ACCESSOR *)v9);
    if ( v8 )
    {
      MonitorLockableComponentBase<25>::_ReleaseLock((_ERESOURCE *)(v8 + 40));
    }
    return 0LL;
  }
  else
  {
    WdLogSingleEntry1(2LL, -1073741275LL);
    WdLogGlobalForLineNumber = 5736;
    CONST_MONITOR_REF_LOCK_ACCESSOR::~CONST_MONITOR_REF_LOCK_ACCESSOR((CONST_MONITOR_REF_LOCK_ACCESSOR *)&v8);
    return 3221226021LL;
  }
}
