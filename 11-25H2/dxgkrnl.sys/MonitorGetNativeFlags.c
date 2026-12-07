/*
 * XREFs of ?MonitorGetNativeFlags@@YAJPEAUHDXGMONITOR__@@PEAE11@Z
 * Callers:
 *     ?OnMonitorConnectionChanged@VIDPN_MGR@@QEAAJI_KW4MONITOR_EVENT@@@Z
 *     DxgkGetAdapterDeviceDesc
 * Callees:
 *     ??1CONST_MONITOR_REF_LOCK_ACCESSOR@@QEAA@XZ
 *     ?_GetMonitorNativeFlags@DXGMONITOR@@QEBAJPEAE00@Z
 *     ?_ReleaseLock@?$MonitorLockableComponentBase@$0BJ@@@QEBAXXZ
 *     ?AcquireMonitorShared@MONITOR_MGR@@SA?AVCONST_MONITOR_REF_LOCK_ACCESSOR@@PEAUHDXGMONITOR__@@@Z
 *     ?Release@MONITOR_REF_ACCESSOR@@QEAAXXZ
 */

__int64 __fastcall MonitorGetNativeFlags(struct HDXGMONITOR__ *a1, unsigned __int8 *a2, unsigned __int8 *a3, bool *a4)
{
  DXGMONITOR *v7; // rbx
  unsigned int MonitorNativeFlags; // edi
  DXGMONITOR *v10; // [rsp+20h] [rbp-28h] BYREF
  _BYTE v11[32]; // [rsp+28h] [rbp-20h] BYREF

  if ( !a2 || !a3 || !a4 )
  {
    return 3221225485LL;
  }
  MONITOR_MGR::AcquireMonitorShared(&v10, (__int64)a1);
  v7 = v10;
  if ( v10 )
  {
    MonitorNativeFlags = DXGMONITOR::_GetMonitorNativeFlags(v10, a2, a3, a4);
    MonitorLockableComponentBase<25>::_ReleaseLock((_ERESOURCE *)((char *)v7 + 40));
    v10 = 0LL;
    MONITOR_REF_ACCESSOR::Release((MONITOR_REF_ACCESSOR *)v11);
    if ( v10 )
    {
      MonitorLockableComponentBase<25>::_ReleaseLock((_ERESOURCE *)((char *)v10 + 40));
    }
    return MonitorNativeFlags;
  }
  else
  {
    WdLogSingleEntry1(2LL, -1073741275LL);
    WdLogGlobalForLineNumber = 2275;
    CONST_MONITOR_REF_LOCK_ACCESSOR::~CONST_MONITOR_REF_LOCK_ACCESSOR((CONST_MONITOR_REF_LOCK_ACCESSOR *)&v10);
    return 3221226021LL;
  }
}
