/*
 * XREFs of ?MonitorIsMonitorAndLinkHDRCapable@@YAJPEAUHDXGMONITOR__@@PEATMONITOR_AND_LINK_HDR_CAPS@@PEAW4MonitorAndLinkHDRIncapableReason@@@Z
 * Callers:
 *     ?OnMonitorConnectionChanged@VIDPN_MGR@@QEAAJI_KW4MONITOR_EVENT@@@Z
 *     DxgkDisplayConfigDeviceInfoForAdapter
 *     DxgkIddHandleSetDisplayConfig
 * Callees:
 *     ?_ReleaseLock@?$MonitorLockableComponentBase@$0BJ@@@QEBAXXZ
 *     ?AcquireMonitorShared@MONITOR_MGR@@SA?AVCONST_MONITOR_REF_LOCK_ACCESSOR@@PEAUHDXGMONITOR__@@@Z
 *     ?GetMonitorAndLinkHdrCapable@MonitorColorState@DxgMonitor@@QEBAXAEBU_DXGK_MONITORLINKINFO@@AEATMONITOR_AND_LINK_HDR_CAPS@@PEAW4MonitorAndLinkHDRIncapableReason@@@Z
 *     ?Release@MONITOR_REF_ACCESSOR@@QEAAXXZ
 */

__int64 __fastcall MonitorIsMonitorAndLinkHDRCapable(
        struct HDXGMONITOR__ *a1,
        union MONITOR_AND_LINK_HDR_CAPS *a2,
        enum MonitorAndLinkHDRIncapableReason *a3)
{
  __int64 v5; // rbx
  D3DKMDT_WIRE_FORMAT_AND_PREFERENCE v6; // eax
  DXGMONITOR **v7; // rcx
  struct _DXGK_MONITORLINKINFO v9; // [rsp+20h] [rbp-30h] BYREF
  __int64 v10; // [rsp+30h] [rbp-20h] BYREF
  _BYTE v11[24]; // [rsp+38h] [rbp-18h] BYREF

  if ( !a1 || !a2 )
  {
    return 3221225485LL;
  }
  *(_DWORD *)a2 = 0;
  if ( a3 )
  {
    *(_DWORD *)a3 = 0;
  }
  MONITOR_MGR::AcquireMonitorShared(&v10, (__int64)a1);
  v5 = v10;
  if ( v10 )
  {
    if ( (*(_BYTE *)(v10 + 177) & 2) != 0 )
    {
      v6.0 = *(struct _D3DKMDT_WIRE_FORMAT_AND_PREFERENCE::$BC67B894A1A9CCB3D1B7060E96581CDD *)(v10 + 340);
      v7 = *(DXGMONITOR ***)(v10 + 224);
      *(_QWORD *)&v9.UsageHints.0 = *(_QWORD *)(v10 + 332);
      v9.DitheringSupport = v6;
      DxgMonitor::MonitorColorState::GetMonitorAndLinkHdrCapable(v7, &v9, a2, a3);
    }
    MonitorLockableComponentBase<25>::_ReleaseLock((_ERESOURCE *)(v5 + 40));
    v10 = 0LL;
    MONITOR_REF_ACCESSOR::Release((MONITOR_REF_ACCESSOR *)v11);
    if ( v10 )
    {
      MonitorLockableComponentBase<25>::_ReleaseLock((_ERESOURCE *)(v10 + 40));
    }
    return 0LL;
  }
  else
  {
    WdLogSingleEntry1(2LL, -1073741275LL);
    WdLogGlobalForLineNumber = 3768;
    MONITOR_REF_ACCESSOR::Release((MONITOR_REF_ACCESSOR *)v11);
    if ( v10 )
    {
      MonitorLockableComponentBase<25>::_ReleaseLock((_ERESOURCE *)(v10 + 40));
    }
    return 3221226021LL;
  }
}
