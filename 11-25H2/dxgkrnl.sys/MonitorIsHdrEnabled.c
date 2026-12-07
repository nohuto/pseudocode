/*
 * XREFs of ?MonitorIsHdrEnabled@@YAJPEAUHDXGMONITOR__@@PEA_N@Z
 * Callers:
 *     ?BmlPreparePathOrderAndVidPn@@YAJPEAPEAUBML_VIDPN_PATH_ORDER@@PEAVDMMVIDPN@@PEBUD3DKMT_GETPATHSMODALITY@@GGW4DXGK_DIAG_CCD_BML_ORIGIN@@I@Z
 *     ?DmmNeedDisplayModeResetDueToHdrPowerPolicy@@YA_NPEAVDXGADAPTER@@@Z
 *     DxgkDisplayConfigDeviceInfoForAdapter
 * Callees:
 *     ?_ReleaseLock@?$MonitorLockableComponentBase@$0BJ@@@QEBAXXZ
 *     ?AcquireMonitorShared@MONITOR_MGR@@SA?AVCONST_MONITOR_REF_LOCK_ACCESSOR@@PEAUHDXGMONITOR__@@@Z
 *     ?Release@MONITOR_REF_ACCESSOR@@QEAAXXZ
 */

__int64 __fastcall MonitorIsHdrEnabled(struct HDXGMONITOR__ *a1, bool *a2)
{
  __int64 v3; // rbx
  __int64 result; // rax
  __int64 v5; // [rsp+20h] [rbp-28h] BYREF
  _BYTE v6[32]; // [rsp+28h] [rbp-20h] BYREF

  if ( a1 )
  {
    MONITOR_MGR::AcquireMonitorShared(&v5, (__int64)a1);
    v3 = v5;
    if ( v5 )
    {
      *a2 = *(_BYTE *)(*(_QWORD *)(v5 + 224) + 456LL);
      MonitorLockableComponentBase<25>::_ReleaseLock((_ERESOURCE *)(v3 + 40));
      v5 = 0LL;
      MONITOR_REF_ACCESSOR::Release((MONITOR_REF_ACCESSOR *)v6);
      if ( v5 )
      {
        MonitorLockableComponentBase<25>::_ReleaseLock((_ERESOURCE *)(v5 + 40));
      }
      return 0LL;
    }
    else
    {
      WdLogSingleEntry1(2LL, -1073741275LL);
      WdLogGlobalForLineNumber = 5843;
      MONITOR_REF_ACCESSOR::Release((MONITOR_REF_ACCESSOR *)v6);
      if ( v5 )
      {
        MonitorLockableComponentBase<25>::_ReleaseLock((_ERESOURCE *)(v5 + 40));
      }
      return 3221226021LL;
    }
  }
  else
  {
    WdLogSingleEntry1(2LL, -1073741811LL);
    result = 3221225485LL;
    WdLogGlobalForLineNumber = 5840;
  }
  return result;
}
