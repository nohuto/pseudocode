/*
 * XREFs of ?MonitorGetLinkInfoFromTarget@@YAJPEAXIPEAU_DXGK_MONITORLINKINFO@@@Z
 * Callers:
 *     ?DxgkpAdapterCheckStereoMode@@YAJU_LUID@@IPEAE1@Z
 *     ?DxgkpCopyMonitorLinkInfoToFlags@@YAJPEAXPEAU_DISPLAYCONFIG_GET_DISPLAY_INFO@@@Z
 *     ?SetVidPnSourceActive@ADAPTER_DISPLAY@@QEAAJI_NPEBU_DXGK_DISPLAYMODE_INFO@@00@Z
 * Callees:
 *     ?_GetLinkInfo@DXGMONITOR@@QEBAJPEAU_DXGK_MONITORLINKINFO@@@Z
 *     ?_ReleaseLock@?$MonitorLockableComponentBase@$0BJ@@@QEBAXXZ
 *     ?AcquireMonitorShared@MONITOR_MGR@@SA?AVCONST_MONITOR_REF_LOCK_ACCESSOR@@PEAXI_N@Z
 *     ?Release@MONITOR_REF_ACCESSOR@@QEAAXXZ
 */

__int64 __fastcall MonitorGetLinkInfoFromTarget(__int64 a1, unsigned int a2, struct _DXGK_MONITORLINKINFO *a3)
{
  DXGMONITOR *v4; // rbx
  unsigned int LinkInfo; // edi
  __int64 result; // rax
  DXGMONITOR *v7; // [rsp+20h] [rbp-28h] BYREF
  _BYTE v8[32]; // [rsp+28h] [rbp-20h] BYREF

  if ( !a1 )
  {
    WdLogSingleEntry1(2LL, -1073741811LL);
    result = 3221225485LL;
    WdLogGlobalForLineNumber = 6925;
    return result;
  }
  if ( a2 == -1 )
  {
    return 3221226021LL;
  }
  MONITOR_MGR::AcquireMonitorShared(&v7, a1, a2, 1);
  v4 = v7;
  if ( !v7 )
  {
    WdLogSingleEntry1(2LL, -1073741275LL);
    WdLogGlobalForLineNumber = 6936;
    MONITOR_REF_ACCESSOR::Release((MONITOR_REF_ACCESSOR *)v8);
    if ( v7 )
    {
      MonitorLockableComponentBase<25>::_ReleaseLock((_ERESOURCE *)((char *)v7 + 40));
    }
    return 3221226021LL;
  }
  LinkInfo = DXGMONITOR::_GetLinkInfo(v7, a3);
  MonitorLockableComponentBase<25>::_ReleaseLock((_ERESOURCE *)((char *)v4 + 40));
  v7 = 0LL;
  MONITOR_REF_ACCESSOR::Release((MONITOR_REF_ACCESSOR *)v8);
  if ( v7 )
  {
    MonitorLockableComponentBase<25>::_ReleaseLock((_ERESOURCE *)((char *)v7 + 40));
  }
  return LinkInfo;
}
