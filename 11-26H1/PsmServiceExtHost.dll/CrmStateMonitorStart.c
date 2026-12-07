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

__int64 __fastcall CrmStateMonitorStart(_RTL_SRWLOCK *CallbackContext, __int64 a2, __int64 a3)
{
  unsigned int v4; // esi
  int Ptr; // ecx
  int v6; // ecx
  int v7; // ecx
  int v8; // ecx
  GUID *v9; // rdx
  int ready; // eax
  int v11; // ecx
  int v12; // ecx
  int v13; // ecx
  int v14; // ecx
  int v15; // ecx
  unsigned int v16; // eax
  ULONGLONG Value; // rdx
  int v18; // ecx
  int v19; // ecx
  int v20; // ecx
  int v21; // ecx
  int v22; // ecx
  int v23; // ecx
  int v24; // ecx
  int v25; // ecx
  int v26; // ecx
  int v27; // ecx
  int v28; // ecx
  int IsEnabledDeviceUsageNoInline; // eax
  char *v30; // rcx
  int v31; // ecx
  int v32; // ecx
  int v33; // ecx
  int v34; // ecx
  int v35; // ecx
  int v36; // ecx
  int v37; // ecx
  int v38; // ecx
  int v39; // ecx
  int v40; // ecx
  _BYTE v42[40]; // [rsp+20h] [rbp-30h] BYREF

  v4 = 0;
  CallbackContext[6].Ptr = *(PVOID *)&SharedUserData.InterruptTime.LowPart;
  Ptr = (int)CallbackContext->Ptr;
  if ( Ptr <= 22 )
  {
    if ( Ptr == 22 )
    {
      Value = WNF_EXEC_THERMAL_LIMITER_TERMINATE_BACKGROUND_TASKS;
    }
    else if ( Ptr > 11 )
    {
      if ( Ptr > 17 )
      {
        v22 = Ptr - 18;
        if ( !v22 )
        {
          ready = CrmStateMonitorNetworkStart(CallbackContext, v42);
          goto LABEL_100;
        }
        v23 = v22 - 1;
        if ( !v23 )
        {
          ready = CrmStateMonitorPostShellReadyStart((char *)CallbackContext, v42);
          goto LABEL_100;
        }
        v24 = v23 - 1;
        if ( !v24 )
        {
          ready = CrmStateMonitorPostResumeStart((char *)CallbackContext, v42);
          goto LABEL_100;
        }
        if ( v24 == 1 )
        {
          ready = CrmStateMonitorPowerConstrainedStart((__int64)CallbackContext, v42);
          goto LABEL_100;
        }
        goto LABEL_93;
      }
      if ( Ptr == 17 )
      {
        Value = WNF_CNET_NON_CELLULAR_CONNECTED;
      }
      else
      {
        v18 = Ptr - 12;
        if ( !v18 )
        {
          ready = CrmStateMonitorTimeSinceLogonStart((char *)CallbackContext, v42);
          goto LABEL_100;
        }
        v19 = v18 - 1;
        if ( v19 )
        {
          v20 = v19 - 1;
          if ( v20 )
          {
            v21 = v20 - 1;
            if ( v21 )
            {
              if ( v21 != 1 )
              {
                goto LABEL_93;
              }
              Value = WNF_XBOX_SYSTEM_CONSTRAINED_MODE_STATUS_CHANGED;
            }
            else
            {
              Value = WNF_SEB_IP_ADDRESS_AVAILABLE;
            }
          }
          else
          {
            Value = WNF_SEB_FREE_NETWORK_PRESENT;
          }
        }
        else
        {
          Value = WNF_SEB_INTERNET_PRESENT;
        }
      }
    }
    else
    {
      if ( Ptr == 11 )
      {
        ready = CrmStateMonitorTimeSinceBootStart((char *)CallbackContext, v42);
        goto LABEL_100;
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
          ready = CrmStateMonitorTestStart(CallbackContext, v42);
          goto LABEL_100;
        }
        v7 = v6 - 1;
        if ( !v7 )
        {
          ready = CrmStateMonitorCompositeTestStart((__int64)CallbackContext, v42);
          goto LABEL_100;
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
          ready = CrmStateMonitorPowerSettingsStart((__int64)CallbackContext, v9, a3, v42);
          goto LABEL_100;
        }
        goto LABEL_93;
      }
      v11 = Ptr - 6;
      if ( !v11 )
      {
        v9 = &GUID_CONSOLE_DISPLAY_STATE;
        goto LABEL_14;
      }
      v12 = v11 - 1;
      if ( !v12 )
      {
        v9 = &GUID_POWER_SAVING_STATUS;
        goto LABEL_14;
      }
      v13 = v12 - 1;
      if ( !v13 )
      {
        v9 = &GUID_LOW_POWER_EPOCH;
        goto LABEL_14;
      }
      v14 = v13 - 1;
      if ( v14 )
      {
        if ( v14 == 1 )
        {
          v15 = 10;
LABEL_24:
          LODWORD(CallbackContext[7].Ptr) = 0;
          CallbackContext[5].Ptr = &CallbackContext[7];
          v16 = CrmStateMonitorStateSizeGet(v15);
          memcpy_0(v42, &CallbackContext[7], v16);
          ready = 0;
          goto LABEL_100;
        }
LABEL_93:
        ready = -1073741822;
        goto LABEL_100;
      }
      Value = WNF_RM_GAME_MODE_ACTIVE.Value;
    }
    goto LABEL_99;
  }
  if ( Ptr > 33 )
  {
    if ( Ptr <= 39 )
    {
      if ( Ptr == 39 )
      {
        ready = CrmStateMonitorFanNoiseHysteresisStart((char *)CallbackContext, v42);
        goto LABEL_100;
      }
      v34 = Ptr - 34;
      if ( v34 )
      {
        v35 = v34 - 1;
        if ( !v35 )
        {
          ready = CrmStateMonitorAcDcDisplayStart((__int64)CallbackContext, v42);
          goto LABEL_100;
        }
        v36 = v35 - 1;
        if ( !v36 )
        {
          ready = CrmStateMonitorAcDcBatteryStart((__int64)CallbackContext, v42);
          goto LABEL_100;
        }
        v37 = v36 - 1;
        if ( !v37 )
        {
          ready = CrmStateMonitorDelayedInternetLossStart((char *)CallbackContext, v42);
          goto LABEL_100;
        }
        if ( v37 != 1 )
        {
          goto LABEL_93;
        }
        Value = WNF_SHEL_SUSPEND_APP_BACKGROUND_ACTIVITY;
      }
      else
      {
        Value = WNF_SEB_SYSTEM_IDLE;
      }
      goto LABEL_99;
    }
    v38 = Ptr - 40;
    if ( !v38 )
    {
      Value = WNF_PO_FAN_NOISE_CHANGE.Value;
      goto LABEL_99;
    }
    v39 = v38 - 1;
    if ( !v39 )
    {
      Value = WNF_RM_MEMORY_MONITOR_USAGE_METRICS.Value;
      goto LABEL_99;
    }
    v40 = v39 - 1;
    if ( v40 )
    {
      if ( v40 != 1 )
      {
        goto LABEL_93;
      }
      v30 = (char *)CallbackContext;
      goto LABEL_95;
    }
LABEL_96:
    ready = CrmStateMonitorResourceUsageStart((char *)CallbackContext, v42);
    goto LABEL_100;
  }
  if ( Ptr == 33 )
  {
    ready = CrmStateMonitorDelayedCsStart((char *)CallbackContext, v42);
    goto LABEL_100;
  }
  if ( Ptr > 28 )
  {
    v31 = Ptr - 29;
    if ( v31 )
    {
      v32 = v31 - 1;
      if ( v32 )
      {
        v33 = v32 - 1;
        if ( !v33 )
        {
          ready = CrmStateMonitorDisconnectedStandbyStart((__int64)CallbackContext, v42);
          goto LABEL_100;
        }
        if ( v33 != 1 )
        {
          goto LABEL_93;
        }
        Value = WNF_SEB_AUDIO_ACTIVITY;
      }
      else
      {
        Value = WNF_SEB_NETWORK_CONNECTIVITY_IN_STANDBY;
      }
      goto LABEL_99;
    }
    goto LABEL_96;
  }
  if ( Ptr == 28 )
  {
    v15 = 28;
    goto LABEL_24;
  }
  v25 = Ptr - 23;
  if ( v25 )
  {
    v26 = v25 - 1;
    if ( !v26 )
    {
      ready = CrmStateMonitorCPUUsageStart((char *)CallbackContext, v42);
      goto LABEL_100;
    }
    v27 = v26 - 1;
    if ( !v27 )
    {
      ready = CrmStateMonitorSystemDiskUsageStart((char *)CallbackContext, v42);
      goto LABEL_100;
    }
    v28 = v27 - 1;
    if ( !v28 )
    {
      ready = CrmStateMonitorCsAcDcStart((__int64)CallbackContext, v42);
      goto LABEL_100;
    }
    if ( v28 != 1 )
    {
      goto LABEL_93;
    }
    IsEnabledDeviceUsageNoInline = Feature_ActivityCoordinatorCpuFanNoisePolicy__private_IsEnabledDeviceUsageNoInline();
    v30 = (char *)CallbackContext;
    if ( !IsEnabledDeviceUsageNoInline )
    {
      ready = CrmStateMonitorDelayedAcStart((char *)CallbackContext, v42);
      goto LABEL_100;
    }
LABEL_95:
    ready = CrmStateMonitorDelayedMonitorStart(v30, v42);
    goto LABEL_100;
  }
  Value = WNF_SHEL_LOCKSTATE;
LABEL_99:
  ready = CrmStateMonitorWNFStart(CallbackContext, (WNF_STATE_NAME)Value, v42);
LABEL_100:
  if ( ready < 0 )
  {
    v4 = ready;
  }
  CrmLogStateMonitorStart((int *)CallbackContext, (__int64)v42, v4);
  return v4;
}
