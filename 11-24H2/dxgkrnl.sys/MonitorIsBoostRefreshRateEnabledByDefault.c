/*
 * XREFs of ?MonitorIsBoostRefreshRateEnabledByDefault@@YAJPEAXIPEA_N@Z
 * Callers:
 *     DxgkDisplayConfigDeviceInfoForAdapter
 * Callees:
 *     ?_ReleaseLock@?$MonitorLockableComponentBase@$0BJ@@@QEBAXXZ
 *     ?AcquireMonitorShared@MONITOR_MGR@@SA?AVCONST_MONITOR_REF_LOCK_ACCESSOR@@PEAXI_N@Z
 *     ?Release@MONITOR_REF_ACCESSOR@@QEAAXXZ
 */

__int64 __fastcall MonitorIsBoostRefreshRateEnabledByDefault(__int64 a1, unsigned int a2, bool *a3)
{
  __int64 v4; // rbx
  __int64 v6; // [rsp+20h] [rbp-28h] BYREF
  _BYTE v7[32]; // [rsp+28h] [rbp-20h] BYREF

  if ( !a1 || a2 == -1 || !a3 )
  {
    return 3221225485LL;
  }
  MONITOR_MGR::AcquireMonitorShared(&v6, a1, a2, 1);
  v4 = v6;
  if ( v6 )
  {
    if ( *(_DWORD *)(v6 + 280) != 1 )
    {
      WdLogSingleEntry0(1LL);
      WdLogGlobalForLineNumber = 5540;
    }
    *a3 = *(_DWORD *)(v4 + 328) != 0;
    MonitorLockableComponentBase<25>::_ReleaseLock((_ERESOURCE *)(v4 + 40));
    v6 = 0LL;
    MONITOR_REF_ACCESSOR::Release((MONITOR_REF_ACCESSOR *)v7);
    if ( v6 )
    {
      MonitorLockableComponentBase<25>::_ReleaseLock((_ERESOURCE *)(v6 + 40));
    }
    return 0LL;
  }
  else
  {
    WdLogSingleEntry1(2LL, -1073741632LL);
    WdLogGlobalForLineNumber = 5534;
    MONITOR_REF_ACCESSOR::Release((MONITOR_REF_ACCESSOR *)v7);
    if ( v6 )
    {
      MonitorLockableComponentBase<25>::_ReleaseLock((_ERESOURCE *)(v6 + 40));
    }
    return 3221225664LL;
  }
}
