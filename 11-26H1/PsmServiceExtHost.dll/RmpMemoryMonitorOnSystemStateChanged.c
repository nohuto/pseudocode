/*
 * XREFs of ?RmpMemoryMonitorOnSystemStateChanged@@YAXPEAU_RM_SERVICE_GLOBALS@@PEAU_RM_SYSTEM_STATE_CHANGE@@@Z
 * Callers:
 *     ?RmpSystemNotificationPowerCallback@@YAKPEAXK0@Z
 * Callees:
 *     ??$Write@U?$_tlgWrapperByVal@$03@@U1@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapperByVal@$03@@3@Z
 *     ?RmpMemoryMonitorGetIdealTimerState@@YA?AW4_RM_MEMORY_MONITOR_PERIODIC_TIMER_STATE@@T_RM_SYSTEM_STATE@@@Z
 *     ?RmpMemoryMonitorSetTimer@@YAXPEAU_RM_MEMORY_MONITOR_DATA@@W4_RM_MEMORY_MONITOR_PERIODIC_TIMER_STATE@@W4_RM_RESOURCE_USAGE_LEVEL@@@Z
 *     _tlgKeywordOn
 */

void __fastcall RmpMemoryMonitorOnSystemStateChanged(
        struct _RM_SERVICE_GLOBALS *a1,
        struct _RM_SYSTEM_STATE_CHANGE *a2)
{
  PTP_TIMER *v2; // rsi
  __int64 v3; // rdx
  int IdealTimerState; // edi
  int v5; // ebx
  __int64 v6; // rcx
  __int64 v7; // r8
  __int64 v8; // r9
  int v9; // [rsp+40h] [rbp+8h] BYREF
  int v10; // [rsp+48h] [rbp+10h] BYREF

  v2 = (PTP_TIMER *)((char *)a1 + 312);
  IdealTimerState = RmpMemoryMonitorGetIdealTimerState(*(_DWORD *)a2);
  v5 = RmpMemoryMonitorGetIdealTimerState(*(_DWORD *)(v3 + 4));
  if ( (unsigned int)dword_1800E2278 > 4 && tlgKeywordOn((__int64)&dword_1800E2278, 1LL) )
  {
    v9 = v5;
    v10 = IdealTimerState;
    _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<4>,_tlgWrapperByVal<4>>(
      v6,
      byte_1800D44CF,
      v7,
      v8,
      (__int64)&v10,
      (__int64)&v9);
  }
  if ( IdealTimerState )
  {
    if ( !v5 )
    {
      TpSetTimer(v2[8], 0LL, 0, 0);
      TpWaitForTimer(v2[8], 1u);
      return;
    }
  }
  else if ( !v5 )
  {
    return;
  }
  if ( v5 != IdealTimerState )
  {
    RmpMemoryMonitorSetTimer(v2, v5, 4);
  }
}
