/*
 * XREFs of ?MonitorGetAdvancedColorMetadataOverride@@YAJPEAUHDXGMONITOR__@@PEAU_D3DDDI_HDR_METADATA_HDR10@@@Z
 * Callers:
 *     ?AllocateAndPopulateHDRMetadataFromDisplay@@YAJPEBU_D3DKMT_PRESENT_MULTIPLANE_OVERLAY3@@PEAPEAEPEAW4_D3DDDI_HDR_METADATA_TYPE@@PEAI@Z
 *     ?PopulateHDRMetadataFromDisplay@@YAJIPEAVADAPTER_DISPLAY@@PEAU_D3DDDI_HDR_METADATA_HDR10@@PEAW4_D3DDDI_HDR_METADATA_TYPE@@@Z
 * Callees:
 *     ??1CONST_MONITOR_REF_LOCK_ACCESSOR@@QEAA@XZ
 *     ?_ReleaseLock@?$MonitorLockableComponentBase@$0BJ@@@QEBAXXZ
 *     ?AcquireMonitorShared@MONITOR_MGR@@SA?AVCONST_MONITOR_REF_LOCK_ACCESSOR@@PEAUHDXGMONITOR__@@@Z
 *     ?Release@MONITOR_REF_ACCESSOR@@QEAAXXZ
 */

__int64 __fastcall MonitorGetAdvancedColorMetadataOverride(
        struct HDXGMONITOR__ *a1,
        struct _D3DDDI_HDR_METADATA_HDR10 *a2)
{
  __int64 v4; // rax
  _ERESOURCE *v5; // rcx
  __int64 v6; // [rsp+20h] [rbp-28h] BYREF
  _BYTE v7[32]; // [rsp+28h] [rbp-20h] BYREF

  if ( !a1 || !a2 )
  {
    return 3221225485LL;
  }
  MONITOR_MGR::AcquireMonitorShared(&v6, (__int64)a1);
  if ( v6 )
  {
    v4 = *(_QWORD *)(v6 + 224);
    v5 = (_ERESOURCE *)(v6 + 40);
    *(_OWORD *)a2->RedPrimary = *(_OWORD *)(v4 + 500);
    *(_QWORD *)&a2->MaxMasteringLuminance = *(_QWORD *)(v4 + 516);
    *(_DWORD *)&a2->MaxContentLightLevel = *(_DWORD *)(v4 + 524);
    MonitorLockableComponentBase<25>::_ReleaseLock(v5);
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
    WdLogSingleEntry1(2LL, -1073741275LL);
    WdLogGlobalForLineNumber = 3831;
    CONST_MONITOR_REF_LOCK_ACCESSOR::~CONST_MONITOR_REF_LOCK_ACCESSOR((CONST_MONITOR_REF_LOCK_ACCESSOR *)&v6);
    return 3221226021LL;
  }
}
