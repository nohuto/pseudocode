/*
 * XREFs of CrmStateMonitorStart
 * Callers:
 *     CrmRegisterToStateMonitor
 * Callees:
 *     __security_check_cookie
 *     CrmLogStateMonitorStart
 *     CrmStateMonitorAcDcBatteryStart
 *     CrmStateMonitorAcDcDisplayStart
 *     CrmStateMonitorCompositeTestStart
 *     CrmStateMonitorCPUUsageStart
 *     CrmStateMonitorCsAcDcStart
 *     CrmStateMonitorDelayedAcStart
 *     CrmStateMonitorDelayedCsStart
 *     CrmStateMonitorDelayedInternetLossStart
 *     CrmStateMonitorDelayedMonitorStart
 *     CrmStateMonitorDisconnectedStandbyStart
 *     CrmStateMonitorFanNoiseHysteresisStart
 *     CrmStateMonitorNetworkStart
 *     CrmStateMonitorPostResumeStart
 *     CrmStateMonitorPostShellReadyStart
 *     CrmStateMonitorPowerConstrainedStart
 *     CrmStateMonitorPowerSettingsStart
 *     CrmStateMonitorResourceUsageStart
 *     CrmStateMonitorStateSizeGet
 *     CrmStateMonitorSystemDiskUsageStart
 *     CrmStateMonitorTestStart
 *     CrmStateMonitorTimeSinceBootStart
 *     CrmStateMonitorTimeSinceLogonStart
 *     CrmStateMonitorWNFStart
 *     Feature_ActivityCoordinatorCpuFanNoisePolicy__private_IsEnabledDeviceUsageNoInline
 *     memcpy_0
 */

__int64 __fastcall CrmStateMonitorStart(_RTL_SRWLOCK *Context, __int64 a2, __int64 a3)
{
  unsigned int v4; // esi
  int Ptr; // ecx
  int v6; // ecx
  int v7; // ecx
  int v8; // ecx
  GUID *v9; // rdx
  int ready; // eax
  unsigned int v11; // eax
  ULONGLONG Value; // rdx
  int v13; // ecx
  int v14; // ecx
  int v15; // ecx
  int v16; // ecx
  int v17; // ecx
  int v18; // ecx
  int v19; // ecx
  int v20; // ecx
  int v21; // ecx
  int v22; // ecx
  int v23; // ecx
  int IsEnabledDeviceUsageNoInline; // eax
  char *v25; // rcx
  int v26; // ecx
  int v27; // ecx
  int v28; // ecx
  int v29; // ecx
  int v30; // ecx
  int v31; // ecx
  int v32; // ecx
  int v33; // ecx
  int v34; // ecx
  int v35; // ecx
  int v36; // ecx
  _BYTE v38[40]; // [rsp+20h] [rbp-30h] BYREF

  v4 = 0;
  Context[6].Ptr = *(PVOID *)&SharedUserData.InterruptTime.LowPart;
  Ptr = (int)Context->Ptr;
  if ( Ptr > 22 )
  {
    if ( Ptr > 34 )
    {
      if ( Ptr <= 40 )
      {
        if ( Ptr == 40 )
        {
          Value = WNF_PO_FAN_NOISE_CHANGE;
        }
        else
        {
          v30 = Ptr - 35;
          if ( !v30 )
          {
            ready = CrmStateMonitorAcDcDisplayStart((__int64)Context, v38);
            goto LABEL_99;
          }
          v31 = v30 - 1;
          if ( !v31 )
          {
            ready = CrmStateMonitorAcDcBatteryStart((__int64)Context, v38);
            goto LABEL_99;
          }
          v32 = v31 - 1;
          if ( !v32 )
          {
            ready = CrmStateMonitorDelayedInternetLossStart((char *)Context, v38);
            goto LABEL_99;
          }
          v33 = v32 - 1;
          if ( v33 )
          {
            if ( v33 == 1 )
            {
              ready = CrmStateMonitorFanNoiseHysteresisStart((char *)Context, v38);
              goto LABEL_99;
            }
            goto LABEL_92;
          }
          Value = WNF_SHEL_SUSPEND_APP_BACKGROUND_ACTIVITY;
        }
        goto LABEL_98;
      }
      v34 = Ptr - 41;
      if ( !v34 )
      {
        Value = WNF_RM_MEMORY_MONITOR_USAGE_METRICS.Value;
        goto LABEL_98;
      }
      v35 = v34 - 1;
      if ( !v35 )
      {
        Value = WNF_RM_DEVELOPER_QUIET_MODE_ACTIVE;
        goto LABEL_98;
      }
      v36 = v35 - 1;
      if ( v36 )
      {
        if ( v36 != 1 )
        {
          goto LABEL_92;
        }
        v25 = (char *)Context;
LABEL_94:
        ready = CrmStateMonitorDelayedMonitorStart(v25, v38);
        goto LABEL_99;
      }
    }
    else
    {
      if ( Ptr == 34 )
      {
        Value = WNF_SEB_SYSTEM_IDLE;
        goto LABEL_98;
      }
      if ( Ptr <= 28 )
      {
        if ( Ptr == 28 )
        {
          goto LABEL_22;
        }
        v20 = Ptr - 23;
        if ( !v20 )
        {
          Value = WNF_SHEL_LOCKSTATE;
          goto LABEL_98;
        }
        v21 = v20 - 1;
        if ( !v21 )
        {
          ready = CrmStateMonitorCPUUsageStart((char *)Context, v38);
          goto LABEL_99;
        }
        v22 = v21 - 1;
        if ( !v22 )
        {
          ready = CrmStateMonitorSystemDiskUsageStart((char *)Context, v38);
          goto LABEL_99;
        }
        v23 = v22 - 1;
        if ( !v23 )
        {
          ready = CrmStateMonitorCsAcDcStart((__int64)Context, v38);
          goto LABEL_99;
        }
        if ( v23 != 1 )
        {
          goto LABEL_92;
        }
        IsEnabledDeviceUsageNoInline = Feature_ActivityCoordinatorCpuFanNoisePolicy__private_IsEnabledDeviceUsageNoInline();
        v25 = (char *)Context;
        if ( !IsEnabledDeviceUsageNoInline )
        {
          ready = CrmStateMonitorDelayedAcStart((char *)Context, v38);
          goto LABEL_99;
        }
        goto LABEL_94;
      }
      v26 = Ptr - 29;
      if ( v26 )
      {
        v27 = v26 - 1;
        if ( v27 )
        {
          v28 = v27 - 1;
          if ( !v28 )
          {
            ready = CrmStateMonitorDisconnectedStandbyStart((__int64)Context, v38);
            goto LABEL_99;
          }
          v29 = v28 - 1;
          if ( v29 )
          {
            if ( v29 == 1 )
            {
              ready = CrmStateMonitorDelayedCsStart((char *)Context, v38);
              goto LABEL_99;
            }
            goto LABEL_92;
          }
          Value = WNF_SEB_AUDIO_ACTIVITY;
        }
        else
        {
          Value = WNF_SEB_NETWORK_CONNECTIVITY_IN_STANDBY;
        }
        goto LABEL_98;
      }
    }
    ready = CrmStateMonitorResourceUsageStart((char *)Context, v38);
    goto LABEL_99;
  }
  if ( Ptr == 22 )
  {
    Value = WNF_EXEC_THERMAL_LIMITER_TERMINATE_BACKGROUND_TASKS;
    goto LABEL_98;
  }
  if ( Ptr <= 11 )
  {
    if ( Ptr == 11 )
    {
      ready = CrmStateMonitorTimeSinceBootStart((char *)Context, v38);
      goto LABEL_99;
    }
    if ( Ptr <= 5 )
    {
      if ( Ptr == 5 )
      {
        v9 = &GUID_BATTERY_PERCENTAGE_REMAINING;
        goto LABEL_14;
      }
      if ( !Ptr || (v6 = Ptr - 1) == 0 )
      {
        ready = CrmStateMonitorTestStart(Context, v38);
        goto LABEL_99;
      }
      v7 = v6 - 1;
      if ( !v7 )
      {
        ready = CrmStateMonitorCompositeTestStart((__int64)Context, v38);
        goto LABEL_99;
      }
      v8 = v7 - 1;
      if ( !v8 )
      {
        v9 = &GUID_GLOBAL_USER_PRESENCE;
        goto LABEL_14;
      }
      if ( v8 == 1 )
      {
        v9 = &GUID_ACDC_POWER_SOURCE;
LABEL_14:
        ready = CrmStateMonitorPowerSettingsStart((__int64)Context, v9, a3, v38);
        goto LABEL_99;
      }
      goto LABEL_92;
    }
    switch ( Ptr )
    {
      case 6:
        v9 = &GUID_CONSOLE_DISPLAY_STATE;
        goto LABEL_14;
      case 7:
        v9 = &GUID_POWER_SAVING_STATUS;
        goto LABEL_14;
      case 8:
        v9 = &GUID_LOW_POWER_EPOCH;
        goto LABEL_14;
    }
    if ( Ptr != 9 )
    {
LABEL_22:
      Context[5].Ptr = &Context[7];
      LODWORD(Context[7].Ptr) = 0;
      v11 = CrmStateMonitorStateSizeGet(Ptr);
      memcpy_0(v38, &Context[7], v11);
      ready = 0;
      goto LABEL_99;
    }
    Value = WNF_RM_GAME_MODE_ACTIVE.Value;
    goto LABEL_98;
  }
  if ( Ptr > 17 )
  {
    v17 = Ptr - 18;
    if ( !v17 )
    {
      ready = CrmStateMonitorNetworkStart(Context, v38);
      goto LABEL_99;
    }
    v18 = v17 - 1;
    if ( !v18 )
    {
      ready = CrmStateMonitorPostShellReadyStart((char *)Context, v38);
      goto LABEL_99;
    }
    v19 = v18 - 1;
    if ( !v19 )
    {
      ready = CrmStateMonitorPostResumeStart((char *)Context, v38);
      goto LABEL_99;
    }
    if ( v19 == 1 )
    {
      ready = CrmStateMonitorPowerConstrainedStart((__int64)Context, v38);
      goto LABEL_99;
    }
    goto LABEL_92;
  }
  if ( Ptr == 17 )
  {
    Value = WNF_CNET_NON_CELLULAR_CONNECTED;
    goto LABEL_98;
  }
  v13 = Ptr - 12;
  if ( !v13 )
  {
    ready = CrmStateMonitorTimeSinceLogonStart((char *)Context, v38);
    goto LABEL_99;
  }
  v14 = v13 - 1;
  if ( !v14 )
  {
    Value = WNF_SEB_INTERNET_PRESENT;
    goto LABEL_98;
  }
  v15 = v14 - 1;
  if ( !v15 )
  {
    Value = WNF_SEB_FREE_NETWORK_PRESENT;
    goto LABEL_98;
  }
  v16 = v15 - 1;
  if ( !v16 )
  {
    Value = WNF_SEB_IP_ADDRESS_AVAILABLE;
    goto LABEL_98;
  }
  if ( v16 != 1 )
  {
LABEL_92:
    ready = -1073741822;
    goto LABEL_99;
  }
  Value = WNF_XBOX_SYSTEM_CONSTRAINED_MODE_STATUS_CHANGED;
LABEL_98:
  ready = CrmStateMonitorWNFStart(Context, (WNF_STATE_NAME)Value, v38);
LABEL_99:
  if ( ready < 0 )
  {
    v4 = ready;
  }
  CrmLogStateMonitorStart((int *)Context, (__int64)v38, v4);
  return v4;
}
