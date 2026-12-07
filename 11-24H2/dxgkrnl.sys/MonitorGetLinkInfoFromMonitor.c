/*
 * XREFs of ?MonitorGetLinkInfoFromMonitor@@YAJPEAUHDXGMONITOR__@@AEAU_DXGK_MONITORLINKINFO@@@Z
 * Callers:
 *     ?SetConnectedMonitor@DMMVIDEOPRESENTTARGET@@QEAAXPEAUHDXGMONITOR__@@@Z
 *     DxgkGetMonitorInternalInfo
 * Callees:
 *     ??1CONST_MONITOR_REF_LOCK_ACCESSOR@@QEAA@XZ
 *     ?_GetLinkInfo@DXGMONITOR@@QEBAJPEAU_DXGK_MONITORLINKINFO@@@Z
 *     ?_ReleaseLock@?$MonitorLockableComponentBase@$0BJ@@@QEBAXXZ
 *     ?AcquireMonitorShared@MONITOR_MGR@@SA?AVCONST_MONITOR_REF_LOCK_ACCESSOR@@PEAUHDXGMONITOR__@@@Z
 *     ?Release@MONITOR_REF_ACCESSOR@@QEAAXXZ
 */

__int64 __fastcall MonitorGetLinkInfoFromMonitor(struct HDXGMONITOR__ *a1, struct _DXGK_MONITORLINKINFO *a2)
{
  unsigned int LinkInfo; // ebx
  DXGMONITOR *v5; // [rsp+20h] [rbp-28h] BYREF
  _BYTE v6[32]; // [rsp+28h] [rbp-20h] BYREF

  if ( !a1 )
  {
    LinkInfo = -1073741811;
    WdLogSingleEntry1(2LL, -1073741811LL);
    WdLogGlobalForLineNumber = 6909;
    return LinkInfo;
  }
  MONITOR_MGR::AcquireMonitorShared(&v5, (__int64)a1);
  if ( v5 )
  {
    LinkInfo = DXGMONITOR::_GetLinkInfo(v5, a2);
    CONST_MONITOR_REF_LOCK_ACCESSOR::~CONST_MONITOR_REF_LOCK_ACCESSOR((CONST_MONITOR_REF_LOCK_ACCESSOR *)&v5);
    return LinkInfo;
  }
  WdLogSingleEntry1(2LL, -1073741275LL);
  WdLogGlobalForLineNumber = 6912;
  MONITOR_REF_ACCESSOR::Release((MONITOR_REF_ACCESSOR *)v6);
  if ( v5 )
  {
    MonitorLockableComponentBase<25>::_ReleaseLock((_ERESOURCE *)((char *)v5 + 40));
  }
  return 3221226021LL;
}
