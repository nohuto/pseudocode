/*
 * XREFs of ?MonitorIsMonitorAndDriverWCGCapable@@YAJPEAUHDXGMONITOR__@@PEA_NPEAW4MonitorAndLinkWCGIncapableReason@@@Z
 * Callers:
 *     ?BmlPreparePathOrderAndVidPn@@YAJPEAPEAUBML_VIDPN_PATH_ORDER@@PEAVDMMVIDPN@@PEBUD3DKMT_GETPATHSMODALITY@@GGW4DXGK_DIAG_CCD_BML_ORIGIN@@I@Z
 *     DxgkDisplayConfigDeviceInfoForAdapter
 *     DxgkIddHandleSetDisplayConfig
 * Callees:
 *     ?_ReleaseLock@?$MonitorLockableComponentBase@$0BJ@@@QEBAXXZ
 *     ?AcquireMonitorShared@MONITOR_MGR@@SA?AVCONST_MONITOR_REF_LOCK_ACCESSOR@@PEAUHDXGMONITOR__@@@Z
 *     ?GetMonitorAndLinkWcgCapable@MonitorColorState@DxgMonitor@@QEBAXAEBU_DXGK_MONITORLINKINFO@@AEA_NPEAW4MonitorAndLinkWCGIncapableReason@@@Z
 *     ?Release@MONITOR_REF_ACCESSOR@@QEAAXXZ
 */

__int64 __fastcall MonitorIsMonitorAndDriverWCGCapable(
        struct HDXGMONITOR__ *a1,
        bool *a2,
        enum MonitorAndLinkWCGIncapableReason *a3)
{
  __int64 v5; // rbx
  D3DKMDT_WIRE_FORMAT_AND_PREFERENCE v7; // eax
  DxgMonitor::MonitorColorState *v8; // rcx
  struct _DXGK_MONITORLINKINFO v9; // [rsp+20h] [rbp-30h] BYREF
  __int64 v10; // [rsp+30h] [rbp-20h] BYREF
  _BYTE v11[24]; // [rsp+38h] [rbp-18h] BYREF

  if ( !a1 )
  {
    return 3221225485LL;
  }
  *a2 = 0;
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
      v7.0 = *(struct _D3DKMDT_WIRE_FORMAT_AND_PREFERENCE::$BC67B894A1A9CCB3D1B7060E96581CDD *)(v10 + 340);
      v8 = *(DxgMonitor::MonitorColorState **)(v10 + 224);
      *(_QWORD *)&v9.UsageHints.0 = *(_QWORD *)(v10 + 332);
      v9.DitheringSupport = v7;
      DxgMonitor::MonitorColorState::GetMonitorAndLinkWcgCapable(v8, &v9, a2, a3);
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
    WdLogGlobalForLineNumber = 6197;
    MONITOR_REF_ACCESSOR::Release((MONITOR_REF_ACCESSOR *)v11);
    if ( v10 )
    {
      MonitorLockableComponentBase<25>::_ReleaseLock((_ERESOURCE *)(v10 + 40));
    }
    return 3221226021LL;
  }
}
