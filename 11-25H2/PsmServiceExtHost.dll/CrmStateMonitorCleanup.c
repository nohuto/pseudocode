/*
 * XREFs of CrmStateMonitorCleanup
 * Callers:
 *     CrmRegisterToStateMonitor
 *     CrmStateMonitorListenerRemove
 * Callees:
 *     CrmLogStateMonitorStop
 *     CrmStateMonitorAcDcBatteryCleanup
 *     CrmStateMonitorAcDcDisplayCleanup
 *     CrmStateMonitorCompositeTestCleanup
 *     CrmStateMonitorCPUUsageCleanup
 *     CrmStateMonitorCsAcDcCleanup
 *     CrmStateMonitorDelayedAcCleanup
 *     CrmStateMonitorDelayedCsCleanup
 *     CrmStateMonitorDelayedInternetLossCleanup
 *     CrmStateMonitorDelayedMonitorCleanup
 *     CrmStateMonitorDisconnectedStandbyCleanup
 *     CrmStateMonitorFanNoiseHysteresisCleanup
 *     CrmStateMonitorPostResumeCleanup
 *     CrmStateMonitorPostShellReadyCleanup
 *     CrmStateMonitorPowerConstrainedCleanup
 *     CrmStateMonitorResourceUsageCleanup
 *     CrmStateMonitorSystemDiskUsageCleanup
 *     CrmStateMonitorTestCleanup
 *     CrmStateMonitorTimeSinceBootCleanup
 *     Feature_ActivityCoordinatorCpuFanNoisePolicy__private_IsEnabledDeviceUsageNoInline
 */

char __fastcall CrmStateMonitorCleanup(__int64 a1)
{
  int v1; // edx
  __int64 v2; // rbx
  int v3; // edx
  int v4; // edx
  int v5; // edx
  int v6; // edx
  int v7; // edx
  void *v8; // rcx
  int v9; // edx
  int v10; // edx
  int v11; // edx
  int v13; // edx
  int v14; // edx
  int v15; // edx
  void *v16; // rcx
  void *v17; // rcx
  int v18; // edx
  int v19; // edx
  int v20; // edx
  int v21; // edx
  int IsEnabledDeviceUsageNoInline; // eax
  int v23; // edx
  int v24; // edx
  int v25; // edx
  int v26; // edx
  int v27; // edx
  int v28; // edx
  int v29; // edx
  int v30; // edx
  int v31; // edx
  int v32; // edx
  int v33; // edx

  v1 = *(_DWORD *)a1;
  v2 = a1;
  if ( *(int *)a1 > 22 )
  {
    if ( v1 > 34 )
    {
      if ( v1 <= 40 )
      {
        if ( v1 == 40 )
        {
          goto LABEL_27;
        }
        v27 = v1 - 35;
        if ( !v27 )
        {
          CrmStateMonitorAcDcDisplayCleanup(a1);
          return CrmLogStateMonitorStop(v2);
        }
        v28 = v27 - 1;
        if ( !v28 )
        {
          CrmStateMonitorAcDcBatteryCleanup(a1);
          return CrmLogStateMonitorStop(v2);
        }
        v29 = v28 - 1;
        if ( !v29 )
        {
          CrmStateMonitorDelayedInternetLossCleanup(a1);
          return CrmLogStateMonitorStop(v2);
        }
        v30 = v29 - 1;
        if ( !v30 )
        {
          goto LABEL_27;
        }
        if ( v30 == 1 )
        {
          CrmStateMonitorFanNoiseHysteresisCleanup(a1);
        }
        return CrmLogStateMonitorStop(v2);
      }
      v31 = v1 - 41;
      if ( !v31 )
      {
        goto LABEL_27;
      }
      v32 = v31 - 1;
      if ( !v32 )
      {
        goto LABEL_27;
      }
      v33 = v32 - 1;
      if ( v33 )
      {
        if ( v33 != 1 )
        {
          return CrmLogStateMonitorStop(v2);
        }
        goto LABEL_78;
      }
    }
    else
    {
      if ( v1 == 34 )
      {
        goto LABEL_27;
      }
      if ( v1 <= 28 )
      {
        if ( v1 == 28 )
        {
          return CrmLogStateMonitorStop(v2);
        }
        v18 = v1 - 23;
        if ( !v18 )
        {
          goto LABEL_27;
        }
        v19 = v18 - 1;
        if ( !v19 )
        {
          CrmStateMonitorCPUUsageCleanup(a1);
          return CrmLogStateMonitorStop(v2);
        }
        v20 = v19 - 1;
        if ( !v20 )
        {
          CrmStateMonitorSystemDiskUsageCleanup(a1);
          return CrmLogStateMonitorStop(v2);
        }
        v21 = v20 - 1;
        if ( !v21 )
        {
          CrmStateMonitorCsAcDcCleanup(a1);
          return CrmLogStateMonitorStop(v2);
        }
        if ( v21 != 1 )
        {
          return CrmLogStateMonitorStop(v2);
        }
        IsEnabledDeviceUsageNoInline = Feature_ActivityCoordinatorCpuFanNoisePolicy__private_IsEnabledDeviceUsageNoInline();
        a1 = v2;
        if ( !IsEnabledDeviceUsageNoInline )
        {
          CrmStateMonitorDelayedAcCleanup(v2);
          return CrmLogStateMonitorStop(v2);
        }
LABEL_78:
        CrmStateMonitorDelayedMonitorCleanup(a1);
        return CrmLogStateMonitorStop(v2);
      }
      v23 = v1 - 29;
      if ( v23 )
      {
        v24 = v23 - 1;
        if ( !v24 )
        {
          goto LABEL_27;
        }
        v25 = v24 - 1;
        if ( !v25 )
        {
          CrmStateMonitorDisconnectedStandbyCleanup(a1);
          return CrmLogStateMonitorStop(v2);
        }
        v26 = v25 - 1;
        if ( !v26 )
        {
          goto LABEL_27;
        }
        if ( v26 == 1 )
        {
          CrmStateMonitorDelayedCsCleanup(a1);
        }
        return CrmLogStateMonitorStop(v2);
      }
    }
    CrmStateMonitorResourceUsageCleanup(a1);
    return CrmLogStateMonitorStop(v2);
  }
  if ( v1 == 22 )
  {
    goto LABEL_27;
  }
  if ( v1 <= 11 )
  {
    if ( v1 != 11 )
    {
      if ( v1 <= 5 )
      {
        if ( v1 != 5 )
        {
          if ( !v1 || (v3 = v1 - 1) == 0 )
          {
            CrmStateMonitorTestCleanup(a1);
            return CrmLogStateMonitorStop(v2);
          }
          v4 = v3 - 1;
          if ( !v4 )
          {
            CrmStateMonitorCompositeTestCleanup(a1);
            return CrmLogStateMonitorStop(v2);
          }
          if ( (unsigned int)(v4 - 1) >= 2 )
          {
            return CrmLogStateMonitorStop(v2);
          }
        }
        goto LABEL_17;
      }
      v5 = v1 - 6;
      if ( !v5 || (v6 = v5 - 1) == 0 || (v7 = v6 - 1) == 0 )
      {
LABEL_17:
        v8 = *(void **)(a1 + 64);
        if ( v8 )
        {
          PowerSettingUnregisterNotification(v8);
        }
        return CrmLogStateMonitorStop(v2);
      }
      goto LABEL_26;
    }
LABEL_19:
    CrmStateMonitorTimeSinceBootCleanup(a1);
    return CrmLogStateMonitorStop(v2);
  }
  if ( v1 <= 17 )
  {
    if ( v1 != 17 )
    {
      v9 = v1 - 12;
      if ( !v9 )
      {
        goto LABEL_19;
      }
      v10 = v9 - 1;
      if ( v10 )
      {
        v11 = v10 - 1;
        if ( v11 )
        {
          v7 = v11 - 1;
          if ( v7 )
          {
LABEL_26:
            if ( v7 != 1 )
            {
              return CrmLogStateMonitorStop(v2);
            }
          }
        }
      }
    }
LABEL_27:
    if ( *(_QWORD *)(a1 + 88) )
    {
      RtlUnsubscribeWnfNotificationWaitForCompletion();
    }
    return CrmLogStateMonitorStop(v2);
  }
  v13 = v1 - 18;
  if ( v13 )
  {
    v14 = v13 - 1;
    if ( v14 )
    {
      v15 = v14 - 1;
      if ( v15 )
      {
        if ( v15 == 1 )
        {
          CrmStateMonitorPowerConstrainedCleanup(a1);
        }
      }
      else
      {
        CrmStateMonitorPostResumeCleanup(a1);
      }
    }
    else
    {
      CrmStateMonitorPostShellReadyCleanup(a1);
    }
  }
  else
  {
    v16 = *(void **)(a1 + 64);
    if ( v16 )
    {
      CancelMibChangeNotify2(v16);
    }
    v17 = *(void **)(v2 + 72);
    if ( v17 )
    {
      CancelMibChangeNotify2(v17);
    }
  }
  return CrmLogStateMonitorStop(v2);
}
