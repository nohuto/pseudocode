/*
 * XREFs of ?RmpMemoryMonitorWorker@@YAKPEAX@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??$Write@$$V@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2@Z
 *     ?HampUtilStartLockTracking@@YAXPEAU_CEM_LOCK_TRACKER@@@Z
 *     ?RmpAcquireGlobalLock@@YAXXZ
 *     ?RmpMemoryMonitorCheckAndApplyActiveLowPriPolicy@@YAXPEAU_RM_MEMORY_MONITOR_DATA@@PEAU_RM_RESOURCE_USAGE_LIMITS@@@Z
 *     ?RmpMemoryMonitorCheckAndApplyLazyEmptyPolicy@@YA?AW4_RM_REMEDIATION_STATUS@@PEAU_RM_MEMORY_MONITOR_DATA@@PEAU_RM_RESOURCE_USAGE_LIMITS@@@Z
 *     ?RmpMemoryMonitorCheckEvent@@YAEPEAX@Z
 *     ?RmpMemoryMonitorCheckMetricsAndRemediate@@YA?AW4_RM_REMEDIATION_STATUS@@PEAU_RM_MEMORY_MONITOR_DATA@@PEAU_RM_RESOURCE_USAGE_LIMITS@@PEAW4_RM_RESOURCE_USAGE_LEVEL@@@Z
 *     ?RmpMemoryMonitorCheckPeriod@@YAEKK@Z
 *     ?RmpMemoryMonitorPerformPeriodicMaintenance@@YAXPEAVResourceManager@ExecutionModel@@@Z
 *     ?RmpMemoryMonitorSetTimerIfEnabled@@YAXPEAU_RM_MEMORY_MONITOR_DATA@@W4_RM_RESOURCE_USAGE_LEVEL@@@Z
 *     ?RmpMemoryMonitorWaitForEvents@@YAKPEAU_RM_MEMORY_MONITOR_DATA@@KKPEAW4_RM_MEMORY_MONITOR_EVENT@@@Z
 *     ?RmpPolicyPrepareToCheckMetrics@@YAXPEAU_RM_PARTITION@@PEAU_RM_POLICY@@PEAU_RM_RESOURCE_USAGE_LIMITS@@PEAU_RM_SYSTEM_MEMORY_METRICS@@@Z
 *     ?RmpReleaseGlobalLock@@YAXXZ
 *     __security_check_cookie
 *     _tlgKeywordOn
 *     CempLockTrackerClearForThread
 *     memset_0
 */

__int64 __fastcall RmpMemoryMonitorWorker(__int64 lpThreadParameter)
{
  struct _RM_PARTITION *v2; // rsi
  DWORD TickCount; // eax
  __int64 v4; // rdx
  unsigned __int8 v5; // di
  char v6; // dl
  int v7; // edi
  int v8; // eax
  __int64 v9; // rdx
  _BYTE v11[4]; // [rsp+28h] [rbp-E0h] BYREF
  _DWORD v12[3]; // [rsp+2Ch] [rbp-DCh] BYREF
  _BYTE v13[128]; // [rsp+38h] [rbp-D0h] BYREF
  _BYTE v14[144]; // [rsp+B8h] [rbp-50h] BYREF

  memset_0(v14, 0, 0x88uLL);
  v12[0] = 0;
  memset_0(v13, 0, sizeof(v13));
  HampUtilStartLockTracking((struct _CEM_LOCK_TRACKER *)v14);
  v2 = *(struct _RM_PARTITION **)lpThreadParameter;
  TickCount = GetTickCount();
  *(_DWORD *)(lpThreadParameter + 80) = TickCount;
  *(_DWORD *)(lpThreadParameter + 88) = TickCount;
  RmpAcquireGlobalLock();
  LOBYTE(v4) = 4;
  RmpMemoryMonitorSetTimerIfEnabled(lpThreadParameter, v4);
  RmpReleaseGlobalLock();
  RmpPolicyPrepareToCheckMetrics(
    *(struct _RM_PARTITION **)lpThreadParameter,
    (struct _RM_PARTITION *)((char *)v2 + 200),
    (struct _RM_RESOURCE_USAGE_LIMITS *)v13,
    0LL);
  v5 = 0;
  v11[0] = 0;
  while ( 1 )
  {
    v6 = 7;
    if ( v5 >= 4u )
    {
      v6 = 39;
    }
    RmpMemoryMonitorWaitForEvents(
      (struct _RM_MEMORY_MONITOR_DATA *)lpThreadParameter,
      v6,
      0xFFFFFFFF,
      (enum _RM_MEMORY_MONITOR_EVENT *)v12);
    v7 = v12[0];
    if ( v12[0] == 2 )
    {
      break;
    }
    v8 = RmpMemoryMonitorCheckMetricsAndRemediate(
           (struct _RM_MEMORY_MONITOR_DATA *)lpThreadParameter,
           (__int64)v13,
           v11);
    if ( v8 == 4 )
    {
      break;
    }
    if ( v8 == 3 && v7 != 1 && (unsigned int)dword_1800E2278 > 4 && tlgKeywordOn((__int64)&dword_1800E2278, 1LL) )
    {
      _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<>(
        (__int64)&dword_1800E2278,
        byte_1800D4AA6);
    }
    if ( *((_DWORD *)v2 + 74)
      && RmpMemoryMonitorCheckPeriod(*(_DWORD *)(lpThreadParameter + 76), *(_DWORD *)(lpThreadParameter + 80)) )
    {
      RmpMemoryMonitorCheckAndApplyActiveLowPriPolicy(
        (struct _RM_MEMORY_MONITOR_DATA *)lpThreadParameter,
        (struct _RM_RESOURCE_USAGE_LIMITS *)v13);
      *(_DWORD *)(lpThreadParameter + 80) = GetTickCount();
    }
    if ( *((_DWORD *)v2 + 75)
      && RmpMemoryMonitorCheckPeriod(*(_DWORD *)(lpThreadParameter + 84), *(_DWORD *)(lpThreadParameter + 88))
      && !(unsigned int)RmpMemoryMonitorCheckAndApplyLazyEmptyPolicy((__int64 *)lpThreadParameter, (__int64)v13) )
    {
      *(_DWORD *)(lpThreadParameter + 88) = GetTickCount();
    }
    RmpMemoryMonitorPerformPeriodicMaintenance(*(struct ExecutionModel::ResourceManager **)(*(_QWORD *)lpThreadParameter
                                                                                          + 3232LL));
    if ( v7 == 1 || RmpMemoryMonitorCheckEvent(*(void **)(lpThreadParameter + 16)) )
    {
      RmpAcquireGlobalLock();
      v5 = v11[0];
      LOBYTE(v9) = v11[0];
      RmpMemoryMonitorSetTimerIfEnabled(lpThreadParameter, v9);
      RmpReleaseGlobalLock();
    }
    else
    {
      v5 = v11[0];
    }
  }
  TpSetTimer(*(PTP_TIMER *)(lpThreadParameter + 64), 0LL, 0, 0);
  TpWaitForTimer(*(PTP_TIMER *)(lpThreadParameter + 64), 1u);
  CempLockTrackerClearForThread(HampLockTrackerId);
  return 0LL;
}
