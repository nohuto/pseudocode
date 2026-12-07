/*
 * XREFs of ?MonitorSetDefaultAdvancedColorParams@@YAJPEAUHDXGMONITOR__@@@Z
 * Callers:
 *     DxgkDisplayConfigDeviceInfoForAdapter
 * Callees:
 *     ??1MONITOR_REF_LOCK_ACCESSOR@@QEAA@XZ
 *     ?_ReevaluateColorAndLuminanceSources@MonitorColorState@DxgMonitor@@AEAA_NXZ
 *     ?AcquireMonitorExclusive@MONITOR_MGR@@SA?AVMONITOR_REF_LOCK_ACCESSOR@@PEAUHDXGMONITOR__@@@Z
 */

__int64 __fastcall MonitorSetDefaultAdvancedColorParams(struct HDXGMONITOR__ *a1)
{
  unsigned int v2; // ebx
  __int64 v3; // rcx
  __int128 v4; // xmm1
  _QWORD v5[8]; // [rsp+30h] [rbp-40h] BYREF

  if ( !a1 )
  {
    return 3221225485LL;
  }
  MONITOR_MGR::AcquireMonitorExclusive(v5, (__int64)a1);
  if ( v5[0] )
  {
    v3 = *(_QWORD *)(v5[0] + 224LL);
    v4 = *(_OWORD *)&v5[5];
    memset(&v5[3], 0, 36);
    *(_OWORD *)(v3 + 200) = *(_OWORD *)&v5[3];
    *(_OWORD *)(v3 + 216) = v4;
    *(_OWORD *)(v3 + 344) = 0u;
    *(_DWORD *)(v3 + 232) = _mm_cvtsi128_si32(_mm_srli_si128((__m128i)0LL, 12));
    v2 = (unsigned __int8)-(DxgMonitor::MonitorColorState::_ReevaluateColorAndLuminanceSources((DxgMonitor::MonitorColorState *)v3) == 0);
  }
  else
  {
    v2 = -1073741275;
    WdLogSingleEntry1(2LL, -1073741275LL);
    WdLogGlobalForLineNumber = 4226;
  }
  MONITOR_REF_LOCK_ACCESSOR::~MONITOR_REF_LOCK_ACCESSOR((MONITOR_REF_LOCK_ACCESSOR *)v5);
  return v2;
}
