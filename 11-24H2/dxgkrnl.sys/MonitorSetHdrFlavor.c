/*
 * XREFs of ?MonitorSetHdrFlavor@@YAJPEAUHDXGMONITOR__@@W4_DISPLAYCONFIG_HDR_FLAVOR@@@Z
 * Callers:
 *     DxgkDisplayConfigDeviceInfoForAdapter
 * Callees:
 *     ??1MONITOR_REF_LOCK_ACCESSOR@@QEAA@XZ
 *     ?AcquireMonitorExclusive@MONITOR_MGR@@SA?AVMONITOR_REF_LOCK_ACCESSOR@@PEAUHDXGMONITOR__@@@Z
 *     ?SetHdrFlavor@MonitorColorState@DxgMonitor@@QEAAJW4_DISPLAYCONFIG_HDR_FLAVOR@@@Z
 */

__int64 __fastcall MonitorSetHdrFlavor(__int64 a1, unsigned int a2)
{
  unsigned int v3; // ebx
  unsigned int v4; // eax
  _QWORD v6[3]; // [rsp+30h] [rbp-48h] BYREF
  int v7; // [rsp+48h] [rbp-30h] BYREF
  __int64 v8; // [rsp+4Ch] [rbp-2Ch]
  int v9; // [rsp+54h] [rbp-24h]
  __int64 v10; // [rsp+58h] [rbp-20h]
  __int64 v11; // [rsp+60h] [rbp-18h]

  if ( a1 )
  {
    MONITOR_MGR::AcquireMonitorExclusive(v6, a1);
    if ( v6[0] )
    {
      v4 = DxgMonitor::MonitorColorState::SetHdrFlavor(*(__int64 **)(v6[0] + 224LL), a2);
      v8 = 0LL;
      v9 = 0;
      v11 = 0LL;
      v3 = v4;
      v7 = 17;
      v10 = 1LL;
      SMgrGdiCallout((__int64)&v7, 0x200000000LL, 0LL, 0LL, 0LL, 0LL);
    }
    else
    {
      v3 = -1073741275;
      WdLogSingleEntry1(2LL, -1073741275LL);
      WdLogGlobalForLineNumber = 5912;
    }
    MONITOR_REF_LOCK_ACCESSOR::~MONITOR_REF_LOCK_ACCESSOR((MONITOR_REF_LOCK_ACCESSOR *)v6);
  }
  else
  {
    v3 = -1073741811;
    WdLogSingleEntry1(2LL, -1073741811LL);
    WdLogGlobalForLineNumber = 5909;
  }
  return v3;
}
