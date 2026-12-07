/*
 * XREFs of ?MonitorSetHdrBrightnessPolicy@@YAJPEAUHDXGMONITOR__@@W4_DISPLAYCONFIG_HDR_BRIGHTNESS_MODE@@@Z
 * Callers:
 *     DxgkDisplayConfigDeviceInfoForAdapter
 * Callees:
 *     ??1MONITOR_REF_LOCK_ACCESSOR@@QEAA@XZ
 *     ?AcquireMonitorExclusive@MONITOR_MGR@@SA?AVMONITOR_REF_LOCK_ACCESSOR@@PEAUHDXGMONITOR__@@@Z
 *     _guard_dispatch_icall
 */

__int64 __fastcall MonitorSetHdrBrightnessPolicy(__int64 a1, unsigned int a2)
{
  unsigned int v3; // ebx
  __int64 v4; // rcx
  _QWORD v6[5]; // [rsp+30h] [rbp-28h] BYREF

  if ( a1 )
  {
    MONITOR_MGR::AcquireMonitorExclusive(v6, a1);
    if ( v6[0] )
    {
      v4 = *(_QWORD *)(v6[0] + 224LL);
      if ( *(_DWORD *)(v4 + 536) != a2 )
      {
        *(_DWORD *)(v4 + 536) = a2;
        (*(void (__fastcall **)(_QWORD, __int64, const wchar_t *, _QWORD))(**(_QWORD **)(v4 + 8) + 136LL))(
          *(_QWORD *)(v4 + 8),
          4LL,
          L"HdrBrightnessMode",
          a2);
      }
      v3 = 0;
    }
    else
    {
      v3 = -1073741275;
      WdLogSingleEntry1(2LL, -1073741275LL);
      WdLogGlobalForLineNumber = 7085;
    }
    MONITOR_REF_LOCK_ACCESSOR::~MONITOR_REF_LOCK_ACCESSOR((MONITOR_REF_LOCK_ACCESSOR *)v6);
  }
  else
  {
    v3 = -1073741811;
    WdLogSingleEntry1(2LL, -1073741811LL);
    WdLogGlobalForLineNumber = 7079;
  }
  return v3;
}
