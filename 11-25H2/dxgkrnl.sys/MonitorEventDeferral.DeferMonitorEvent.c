/*
 * XREFs of ?DeferMonitorEvent@MonitorEventDeferral@@UEAAXIW4MONITOR_EVENT@@_KW4_DMM_VIDPN_MONITOR_TYPE@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     Feature_DisableRecalcOverMonitorSleep2__private_IsEnabledDeviceUsageNoInline
 */

__int64 __fastcall MonitorEventDeferral::DeferMonitorEvent(__int64 a1, int a2, int a3, __int64 a4, unsigned int a5)
{
  __int64 v9; // rdx
  __int64 result; // rax
  __int64 v11; // rcx

  if ( (unsigned int)Feature_DisableRecalcOverMonitorSleep2__private_IsEnabledDeviceUsageNoInline() && !a3 )
  {
    WdLogSingleEntry0(1LL);
    WdLogGlobalForLineNumber = 5716;
  }
  v9 = *(unsigned int *)(a1 + 112);
  if ( (unsigned int)v9 < 4 )
  {
    v11 = 3 * v9;
    *(_DWORD *)(a1 + 112) = v9 + 1;
    result = a5;
    *(_DWORD *)(a1 + 8 * v11 + 32) = a5;
    *(_DWORD *)(a1 + 8 * v11 + 16) = a2;
    *(_DWORD *)(a1 + 8 * v11 + 20) = a3;
    *(_QWORD *)(a1 + 8 * v11 + 24) = a4;
  }
  else
  {
    result = WdLogSingleEntry0(1LL);
    WdLogGlobalForLineNumber = 5721;
  }
  return result;
}
