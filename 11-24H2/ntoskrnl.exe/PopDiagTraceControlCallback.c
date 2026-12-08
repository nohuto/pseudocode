/*
 * XREFs of PopDiagTraceControlCallback
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie
 *     EtwWrite
 *     ExFreePoolWithTag
 *     ExQueueWorkItem
 *     ExTraceTimerResolution
 *     PopAcquirePolicyLock
 *     PopAcquireRwLockExclusive
 *     PopAcquireRwLockShared
 *     PopDiagTraceDeepSleepConstraintRundown
 *     PopDiagTraceDeviceComplianceRundown
 *     PopDiagTraceDynamicTickStatusRundown
 *     PopDiagTraceFxRundown
 *     PopDiagTracePlatformRoleRundown
 *     PopDiagTracePowerRequestCreate
 *     PopDiagTracePowerStateEventRundown
 *     PopDiagTraceSystemIdleRundown
 *     PopDiagTraceSystemLatencyUpdate
 *     PopLoggingInformation
 *     PopPlTraceLogPowerPlane
 *     PopReleasePolicyLock
 *     PopReleaseRwLock
 *     PopRundownPowerLimitRequests
 *     PopRundownPowerSettings
 *     PopRundownThermalRequests
 *     PopThermalTraceRundownEvents
 *     PopTraceStandbyConnectivityRundown
 *     PopTransitionTelemetryOsState
 */

void __fastcall PopDiagTraceControlCallback(
        LPCGUID SourceId,
        __int64 ControlCode,
        __int64 Level,
        ULONGLONG MatchAnyKeyword,
        ULONGLONG MatchAllKeyword,
        PEVENT_FILTER_DESCRIPTOR FilterData,
        int *CallbackContext)
{
  PVOID *i; // rbx
  int v8; // ebx
  PVOID v9; // rsi
  unsigned int v10; // r15d
  char *v11; // r14
  unsigned int v12; // r12d
  char *v13; // r13
  ULONG v14; // ebx
  unsigned int v15; // [rsp+30h] [rbp-30h] BYREF
  BOOL v16; // [rsp+34h] [rbp-2Ch] BYREF
  PVOID P; // [rsp+38h] [rbp-28h] BYREF
  struct _EVENT_DATA_DESCRIPTOR UserData; // [rsp+40h] [rbp-20h] BYREF

  if ( (_DWORD)ControlCode == 2 )
  {
    v15 = 0;
    if ( CallbackContext == &dword_140E07748 )
    {
      if ( (MatchAnyKeyword & 0x800000000000LL) != 0 )
      {
        PopTransitionTelemetryOsState(5, 1);
      }
      if ( PopPowerPlane )
      {
        PopPlTraceLogPowerPlane((unsigned __int16 *)PopPowerPlane, ControlCode, Level);
      }
    }
    else
    {
      ExTraceTimerResolution();
      PopDiagTraceSystemLatencyUpdate(1, PopFxSystemLatencyLimit);
      PopAcquireRwLockShared(&PopPowerRequestLock);
      for ( i = (PVOID *)PopPowerRequestObjectList; i != &PopPowerRequestObjectList; i = (PVOID *)*i )
      {
        PopDiagTracePowerRequestCreate(1, (__int64)i);
      }
      PopReleaseRwLock((UNICODE_STRING *)&PopPowerRequestLock);
      UserData.Size = 4;
      UserData.Reserved = 0;
      v16 = dword_140F0D06C == 0;
      UserData.Ptr = (ULONGLONG)&v16;
      EtwWrite(PopDiagHandle, &POP_ETW_EVENT_ACDC_STATE_RUNDOWN, 0LL, 1u, &UserData);
      PopRundownPowerSettings();
      PopThermalTraceRundownEvents();
      P = 0LL;
      PopAcquirePolicyLock();
      v8 = PopLoggingInformation(&P, &v15);
      PopReleasePolicyLock();
      v9 = P;
      if ( v8 >= 0 )
      {
        v10 = *(_DWORD *)P;
        v11 = (char *)P + 4;
        v12 = 0;
        if ( *(_DWORD *)P )
        {
          v13 = (char *)P + v15;
          do
          {
            if ( v11 >= v13 )
            {
              break;
            }
            v14 = *((_DWORD *)v11 + 3);
            UserData.Reserved = 0;
            v14 += 16;
            UserData.Size = v14;
            UserData.Ptr = (ULONGLONG)v11;
            EtwWrite(PopDiagHandle, &POP_ETW_EVENT_SLEEP_DISABLE_REASON_RUNDOWN, 0LL, 1u, &UserData);
            ++v12;
            v11 += v14;
          }
          while ( v12 < v10 );
        }
      }
      if ( v9 )
      {
        ExFreePoolWithTag(v9, 0);
      }
      if ( !_InterlockedCompareExchange(&PopDiagDeviceRundownRequests, 1, 0) )
      {
        ExQueueWorkItem(&PopDiagDeviceRundownWorkItem, DelayedWorkQueue);
      }
      if ( CallbackContext == (int *)&PopDiagHandle )
      {
        PopDiagTraceFxRundown(0LL);
      }
      PopDiagTracePlatformRoleRundown();
      PopRundownThermalRequests();
      PopRundownPowerLimitRequests();
      PopAcquirePolicyLock();
      PopTraceStandbyConnectivityRundown();
      PopDiagTraceDeviceComplianceRundown();
      PopReleasePolicyLock();
      PopDiagTraceDynamicTickStatusRundown();
      PopDiagTraceDeepSleepConstraintRundown();
      PopAcquireRwLockExclusive((unsigned __int64 *)&PopPowerEventLock);
      PopDiagTracePowerStateEventRundown();
      PopReleaseRwLock((UNICODE_STRING *)&PopPowerEventLock);
      PopAcquireRwLockExclusive((unsigned __int64 *)&PopSystemIdleLock);
      PopDiagTraceSystemIdleRundown();
      PopReleaseRwLock((UNICODE_STRING *)&PopSystemIdleLock);
    }
  }
}
