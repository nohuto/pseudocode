/*
 * XREFs of ?MonitorGetDitheringCaps@@YAJPEAUHDXGMONITOR__@@PEAT_D3DKMDT_WIRE_FORMAT_AND_PREFERENCE@@@Z
 * Callers:
 *     ?BmlPickColorSpaceAndWireFormat@@YAJPEBUBML_VIDPN_PATH_ORDER@@W4DXGK_DIAG_CCD_BML_ORIGIN@@PEAVDMMVIDPN@@@Z
 *     DxgkDisplayConfigDeviceInfoForAdapter
 * Callees:
 *     ?_ReleaseLock@?$MonitorLockableComponentBase@$0BJ@@@QEBAXXZ
 *     ?AcquireMonitorShared@MONITOR_MGR@@SA?AVCONST_MONITOR_REF_LOCK_ACCESSOR@@PEAUHDXGMONITOR__@@@Z
 *     ?Release@MONITOR_REF_ACCESSOR@@QEAAXXZ
 */

__int64 __fastcall MonitorGetDitheringCaps(struct HDXGMONITOR__ *a1, union _D3DKMDT_WIRE_FORMAT_AND_PREFERENCE *a2)
{
  __int64 result; // rax
  _ERESOURCE *v4; // rcx
  __int64 v5; // [rsp+20h] [rbp-28h] BYREF
  _BYTE v6[32]; // [rsp+28h] [rbp-20h] BYREF

  if ( a1 )
  {
    MONITOR_MGR::AcquireMonitorShared(&v5, (__int64)a1);
    if ( v5 )
    {
      v4 = (_ERESOURCE *)(v5 + 40);
      a2->0 = *(struct _D3DKMDT_WIRE_FORMAT_AND_PREFERENCE::$BC67B894A1A9CCB3D1B7060E96581CDD *)(v5 + 340);
      MonitorLockableComponentBase<25>::_ReleaseLock(v4);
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
      WdLogGlobalForLineNumber = 6424;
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
    WdLogGlobalForLineNumber = 6421;
  }
  return result;
}
