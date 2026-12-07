/*
 * XREFs of CrmStateMonitorStateSizeGet
 * Callers:
 *     CrmLogStateMonitorRundown
 *     CrmLogStateMonitorStart
 *     CrmLogStateMonitorStateSet
 *     CrmLogStateMonitorStop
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
 *     CrmStateMonitorLogDataGet
 *     CrmStateMonitorNetworkStart
 *     CrmStateMonitorPostResumeStart
 *     CrmStateMonitorPostShellReadyStart
 *     CrmStateMonitorPowerConstrainedStart
 *     CrmStateMonitorPowerSettingsStart
 *     CrmStateMonitorResourceUsageStart
 *     CrmStateMonitorStart
 *     CrmStateMonitorStateSet
 *     CrmStateMonitorSystemDiskUsageStart
 *     CrmStateMonitorTestStart
 *     CrmStateMonitorTimeSinceBootStart
 *     CrmStateMonitorTimeSinceLogonStart
 *     CrmStateMonitorWNFCallback
 *     CrmStateMonitorWNFStart
 * Callees:
 *     Feature_ActivityCoordinatorCpuFanNoisePolicy__private_IsEnabledDeviceUsageNoInline
 */

__int64 __fastcall CrmStateMonitorStateSizeGet(int a1)
{
  int v1; // ecx
  int v2; // ecx
  int v3; // ecx
  int v5; // ecx
  int v6; // ecx
  int v7; // ecx
  int v8; // ecx
  int v9; // ecx
  int v10; // ecx
  int v11; // ecx
  int v12; // ecx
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

  if ( a1 <= 22 )
  {
    if ( a1 == 22 )
    {
      return 32LL;
    }
    if ( a1 <= 11 )
    {
      if ( a1 != 11 )
      {
        if ( a1 <= 5 )
        {
          if ( a1 == 5 )
          {
            return 4LL;
          }
          if ( !a1 )
          {
            return 4LL;
          }
          v1 = a1 - 1;
          if ( !v1 )
          {
            return 4LL;
          }
          v2 = v1 - 1;
          if ( !v2 )
          {
            return 4LL;
          }
          v3 = v2 - 1;
          if ( !v3 )
          {
            return 4LL;
          }
LABEL_11:
          if ( v3 == 1 )
          {
            return 4LL;
          }
          return 0LL;
        }
        v5 = a1 - 6;
        if ( !v5 )
        {
          return 4LL;
        }
        v6 = v5 - 1;
        if ( !v6 )
        {
          return 4LL;
        }
LABEL_15:
        v7 = v6 - 1;
        if ( !v7 )
        {
          return 4LL;
        }
        v3 = v7 - 1;
        if ( v3 )
        {
          goto LABEL_11;
        }
        return 32LL;
      }
      return 8LL;
    }
    if ( a1 > 17 )
    {
      v11 = a1 - 18;
      if ( !v11 )
      {
        return 4LL;
      }
      v12 = v11 - 1;
      if ( !v12 )
      {
        return 4LL;
      }
      v13 = v12 - 1;
      if ( !v13 )
      {
        return 4LL;
      }
      if ( v13 == 1 )
      {
        return 40LL;
      }
      return 0LL;
    }
    if ( a1 == 17 )
    {
      return 32LL;
    }
    v8 = a1 - 12;
    if ( !v8 )
    {
      return 8LL;
    }
    v9 = v8 - 1;
    if ( !v9 )
    {
      return 32LL;
    }
    v10 = v9 - 1;
    if ( !v10 )
    {
      return 32LL;
    }
    goto LABEL_48;
  }
  if ( a1 > 34 )
  {
    if ( a1 <= 40 )
    {
      if ( a1 == 40 )
      {
        return 32LL;
      }
      v19 = a1 - 35;
      if ( !v19 )
      {
        return 8LL;
      }
      v20 = v19 - 1;
      if ( !v20 )
      {
        return 8LL;
      }
      v10 = v20 - 1;
      if ( !v10 )
      {
        return 4LL;
      }
LABEL_48:
      if ( (unsigned int)(v10 - 1) < 2 )
      {
        return 32LL;
      }
      return 0LL;
    }
    v21 = a1 - 41;
    if ( !v21 )
    {
      return 32LL;
    }
    v22 = v21 - 1;
    if ( !v22 )
    {
      return 32LL;
    }
    v23 = v22 - 1;
    if ( !v23 )
    {
      return 4LL;
    }
    if ( v23 == 1 )
    {
      return 8LL;
    }
  }
  else
  {
    if ( a1 == 34 )
    {
      return 32LL;
    }
    if ( a1 > 28 )
    {
      v18 = a1 - 29;
      if ( !v18 )
      {
        return 4LL;
      }
      v6 = v18 - 1;
      if ( !v6 )
      {
        return 32LL;
      }
      goto LABEL_15;
    }
    if ( a1 == 28 )
    {
      return 4LL;
    }
    v14 = a1 - 23;
    if ( !v14 )
    {
      return 32LL;
    }
    v15 = v14 - 1;
    if ( !v15 )
    {
      return 4LL;
    }
    v16 = v15 - 1;
    if ( !v16 )
    {
      return 4LL;
    }
    v17 = v16 - 1;
    if ( !v17 )
    {
      return 8LL;
    }
    if ( v17 == 1 )
    {
      return (unsigned int)Feature_ActivityCoordinatorCpuFanNoisePolicy__private_IsEnabledDeviceUsageNoInline() != 0
           ? 8
           : 4;
    }
  }
  return 0LL;
}
