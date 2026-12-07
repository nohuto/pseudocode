/*
 * XREFs of CrmStateMonitorInitialize
 * Callers:
 *     CrmRegisterToStateMonitor
 * Callees:
 *     CempLockInitialize
 *     CrmStateMonitorDelayedMonitorInitialize
 *     CrmStateMonitorResourceUsageInitialize
 *     Feature_ActivityCoordinatorCpuFanNoisePolicy__private_IsEnabledDeviceUsageNoInline
 *     memset_0
 */

__int64 (__fastcall *__fastcall CrmStateMonitorInitialize(__int64 a1, int a2))()
{
  __int64 (__fastcall *result)(); // rax
  int v5; // ebx
  int v6; // ebx
  int v7; // ebx
  int v8; // ebx
  int v9; // ebx
  int v10; // ebx
  int v11; // ebx
  int v12; // ebx
  int v13; // ebx
  int v14; // ebx
  int v15; // ebx
  int v16; // ebx
  __int64 (__fastcall *v17)(); // rdx
  int v18; // ebx
  int v19; // ebx
  int v20; // ebx
  int v21; // ebx
  __int64 (__fastcall *v22)(); // rdx
  int v23; // ebx
  int v24; // ebx
  int v25; // ebx
  int v26; // ebx
  int v27; // ebx
  int v28; // ebx
  int v29; // ebx
  int v30; // ebx
  int v31; // ebx
  int v32; // ebx
  int v33; // ebx

  *(_OWORD *)a1 = 0LL;
  *(_OWORD *)(a1 + 16) = 0LL;
  *(_OWORD *)(a1 + 32) = 0LL;
  *(_QWORD *)(a1 + 48) = 0LL;
  CempLockInitialize(a1 + 8);
  *(_DWORD *)a1 = a2;
  result = (__int64 (__fastcall *)())(a1 + 24);
  *(_QWORD *)(a1 + 32) = a1 + 24;
  *(_QWORD *)(a1 + 24) = a1 + 24;
  if ( a2 > 22 )
  {
    if ( a2 > 34 )
    {
      if ( a2 <= 40 )
      {
        if ( a2 == 40 )
        {
          goto LABEL_26;
        }
        v27 = a2 - 35;
        if ( v27 )
        {
          v28 = v27 - 1;
          if ( v28 )
          {
            v29 = v28 - 1;
            if ( v29 )
            {
              v30 = v29 - 1;
              if ( v30 )
              {
                if ( v30 != 1 )
                {
                  return result;
                }
                memset_0((void *)(a1 + 56), 0, 0x68uLL);
                *(_QWORD *)(a1 + 104) = a1 + 96;
                *(_QWORD *)(a1 + 96) = a1 + 96;
                result = CrmStateMonitorFanNoiseHysteresisCallback;
LABEL_27:
                *(_QWORD *)(a1 + 88) = result;
                return result;
              }
              goto LABEL_26;
            }
            *(_QWORD *)(a1 + 56) = 0LL;
            *(_QWORD *)(a1 + 88) = 0LL;
            *(_QWORD *)(a1 + 72) = 0LL;
            *(_QWORD *)(a1 + 80) = 0LL;
            *(_QWORD *)(a1 + 80) = a1 + 72;
            *(_QWORD *)(a1 + 72) = a1 + 72;
            result = CrmStateMonitorDelayedInternetLossCallback;
            goto LABEL_70;
          }
          v22 = CrmStateMonitorAcDcBatteryCallback;
        }
        else
        {
          v22 = CrmStateMonitorAcDcDisplayCallback;
        }
LABEL_50:
        *(_QWORD *)(a1 + 56) = 0LL;
LABEL_51:
        *(_QWORD *)(a1 + 72) = 0LL;
        *(_QWORD *)(a1 + 80) = 0LL;
        *(_QWORD *)(a1 + 72) = a1 + 72;
        *(_QWORD *)(a1 + 80) = a1 + 72;
        result = (__int64 (__fastcall *)())(a1 + 96);
        *(_QWORD *)(a1 + 64) = v22;
        *(_QWORD *)(a1 + 96) = 0LL;
        *(_QWORD *)(a1 + 104) = 0LL;
        *(_QWORD *)(a1 + 104) = a1 + 96;
        *(_QWORD *)(a1 + 96) = a1 + 96;
        *(_QWORD *)(a1 + 88) = v22;
        return result;
      }
      v31 = a2 - 41;
      if ( !v31 )
      {
        goto LABEL_26;
      }
      v32 = v31 - 1;
      if ( !v32 )
      {
        goto LABEL_26;
      }
      v33 = v32 - 1;
      if ( v33 )
      {
        if ( v33 != 1 )
        {
          return result;
        }
        return CrmStateMonitorDelayedMonitorInitialize(a1);
      }
    }
    else
    {
      if ( a2 == 34 )
      {
        goto LABEL_26;
      }
      if ( a2 <= 28 )
      {
        if ( a2 == 28 )
        {
          return result;
        }
        v18 = a2 - 23;
        if ( !v18 )
        {
          goto LABEL_26;
        }
        v19 = v18 - 1;
        if ( !v19 )
        {
          memset_0((void *)(a1 + 56), 0, 0x40uLL);
          *(_QWORD *)(a1 + 80) = a1 + 72;
          *(_QWORD *)(a1 + 72) = a1 + 72;
          result = CrmStateMonitorCPUUsageCSCallback;
          *(_QWORD *)(a1 + 64) = CrmStateMonitorCPUUsageCSCallback;
          *(_DWORD *)(a1 + 96) = 10000;
          return result;
        }
        v20 = v19 - 1;
        if ( !v20 )
        {
          memset_0((void *)(a1 + 56), 0, 0x40uLL);
          *(_QWORD *)(a1 + 80) = a1 + 72;
          *(_QWORD *)(a1 + 72) = a1 + 72;
          result = CrmStateMonitorSystemDiskUsageCSCallback;
          goto LABEL_70;
        }
        v21 = v20 - 1;
        if ( v21 )
        {
          if ( v21 != 1 )
          {
            return result;
          }
          if ( !(unsigned int)Feature_ActivityCoordinatorCpuFanNoisePolicy__private_IsEnabledDeviceUsageNoInline() )
          {
            *(_QWORD *)(a1 + 56) = 0LL;
            *(_QWORD *)(a1 + 88) = 0LL;
            *(_QWORD *)(a1 + 72) = 0LL;
            *(_QWORD *)(a1 + 80) = 0LL;
            *(_QWORD *)(a1 + 80) = a1 + 72;
            *(_QWORD *)(a1 + 72) = a1 + 72;
            result = CrmStateMonitorDelayedAcCallback;
            goto LABEL_70;
          }
          return CrmStateMonitorDelayedMonitorInitialize(a1);
        }
        v22 = CrmStateMonitorCsAcDcCallback;
        goto LABEL_50;
      }
      v23 = a2 - 29;
      if ( v23 )
      {
        v24 = v23 - 1;
        if ( !v24 )
        {
          goto LABEL_26;
        }
        v25 = v24 - 1;
        if ( !v25 )
        {
          v22 = CrmStateMonitorDisconnectedStandbyCallback;
          *(_QWORD *)(a1 + 56) = 0LL;
          *(_QWORD *)(a1 + 112) = 0LL;
          goto LABEL_51;
        }
        v26 = v25 - 1;
        if ( !v26 )
        {
          goto LABEL_26;
        }
        if ( v26 != 1 )
        {
          return result;
        }
        *(_QWORD *)(a1 + 56) = 0LL;
        *(_QWORD *)(a1 + 88) = 0LL;
        *(_QWORD *)(a1 + 72) = 0LL;
        *(_QWORD *)(a1 + 80) = 0LL;
        *(_QWORD *)(a1 + 80) = a1 + 72;
        *(_QWORD *)(a1 + 72) = a1 + 72;
        result = CrmStateMonitorDelayedCsCallback;
LABEL_70:
        *(_QWORD *)(a1 + 64) = result;
        return result;
      }
    }
    return CrmStateMonitorResourceUsageInitialize(a1);
  }
  if ( a2 == 22 )
  {
    goto LABEL_26;
  }
  if ( a2 > 11 )
  {
    if ( a2 > 17 )
    {
      v14 = a2 - 18;
      if ( v14 )
      {
        v15 = v14 - 1;
        if ( !v15 )
        {
          memset_0((void *)(a1 + 56), 0, 0x80uLL);
          *(_QWORD *)(a1 + 80) = a1 + 72;
          *(_QWORD *)(a1 + 72) = a1 + 72;
          *(_QWORD *)(a1 + 64) = CrmStateMonitorPostShellReadyTimeSinceLogonCallback;
          *(_QWORD *)(a1 + 96) = 0LL;
          *(_QWORD *)(a1 + 104) = 0LL;
          *(_QWORD *)(a1 + 104) = a1 + 96;
          *(_QWORD *)(a1 + 96) = a1 + 96;
          result = (__int64 (__fastcall *)())(a1 + 120);
          *(_QWORD *)(a1 + 88) = CrmStateMonitorPostShellReadyUsageCallback;
          *(_QWORD *)(a1 + 120) = 0LL;
          *(_QWORD *)(a1 + 128) = 0LL;
          *(_QWORD *)(a1 + 128) = a1 + 120;
          *(_QWORD *)(a1 + 120) = a1 + 120;
          *(_QWORD *)(a1 + 112) = CrmStateMonitorPostShellReadyUsageCallback;
          return result;
        }
        v16 = v15 - 1;
        if ( v16 )
        {
          if ( v16 != 1 )
          {
            return result;
          }
          memset_0((void *)(a1 + 56), 0, 0x58uLL);
          v17 = CrmStateMonitorPowerConstrainedCallback;
        }
        else
        {
          memset_0((void *)(a1 + 56), 0, 0x88uLL);
          *(_QWORD *)(a1 + 80) = a1 + 72;
          v17 = CrmStateMonitorPostResumeUsageCallback;
          *(_QWORD *)(a1 + 72) = a1 + 72;
          *(_QWORD *)(a1 + 64) = CrmStateMonitorPostResumeSuspendCallback;
          *(_QWORD *)(a1 + 104) = 0LL;
          *(_QWORD *)(a1 + 112) = 0LL;
        }
        *(_QWORD *)(a1 + 96) = v17;
        *(_QWORD *)(a1 + 104) = a1 + 104;
        *(_QWORD *)(a1 + 112) = a1 + 104;
        result = (__int64 (__fastcall *)())(a1 + 128);
        *(_QWORD *)(a1 + 128) = 0LL;
        *(_QWORD *)(a1 + 136) = 0LL;
        *(_QWORD *)(a1 + 136) = a1 + 128;
        *(_QWORD *)(a1 + 128) = a1 + 128;
        *(_QWORD *)(a1 + 120) = v17;
        return result;
      }
LABEL_37:
      result = 0LL;
      *(_OWORD *)(a1 + 56) = 0LL;
      *(_QWORD *)(a1 + 72) = 0LL;
      return result;
    }
    if ( a2 != 17 )
    {
      v11 = a2 - 12;
      if ( !v11 )
      {
        goto LABEL_37;
      }
      v12 = v11 - 1;
      if ( v12 )
      {
        v13 = v12 - 1;
        if ( v13 )
        {
          if ( (unsigned int)(v13 - 1) > 1 )
          {
            return result;
          }
        }
      }
    }
LABEL_26:
    result = 0LL;
    *(_OWORD *)(a1 + 56) = 0LL;
    *(_OWORD *)(a1 + 72) = 0LL;
    goto LABEL_27;
  }
  if ( a2 == 11 )
  {
    goto LABEL_37;
  }
  if ( a2 > 5 )
  {
    v7 = a2 - 6;
    if ( !v7 )
    {
      goto LABEL_11;
    }
    v8 = v7 - 1;
    if ( !v8 )
    {
      goto LABEL_11;
    }
    v9 = v8 - 1;
    if ( !v9 )
    {
      goto LABEL_11;
    }
    v10 = v9 - 1;
    if ( v10 )
    {
      if ( v10 == 1 )
      {
        result = 0LL;
        *(_QWORD *)(a1 + 56) = 0LL;
      }
      return result;
    }
    goto LABEL_26;
  }
  if ( a2 == 5 )
  {
LABEL_11:
    *(_OWORD *)(a1 + 56) = 0LL;
    return result;
  }
  if ( a2 && (v5 = a2 - 1) != 0 )
  {
    v6 = v5 - 1;
    if ( v6 )
    {
      if ( (unsigned int)(v6 - 1) <= 1 )
      {
        goto LABEL_11;
      }
    }
    else
    {
      *(_QWORD *)(a1 + 56) = 0LL;
      *(_QWORD *)(a1 + 88) = 0LL;
      *(_QWORD *)(a1 + 120) = 0LL;
      *(_QWORD *)(a1 + 72) = 0LL;
      *(_QWORD *)(a1 + 80) = 0LL;
      *(_QWORD *)(a1 + 80) = a1 + 72;
      *(_QWORD *)(a1 + 72) = a1 + 72;
      result = (__int64 (__fastcall *)())(a1 + 104);
      *(_QWORD *)(a1 + 64) = CrmStateMonitorCompositeTestCallback;
      *(_QWORD *)(a1 + 104) = 0LL;
      *(_QWORD *)(a1 + 112) = 0LL;
      *(_QWORD *)(a1 + 112) = a1 + 104;
      *(_QWORD *)(a1 + 104) = a1 + 104;
      *(_QWORD *)(a1 + 96) = CrmStateMonitorCompositeTestCallback;
    }
  }
  else
  {
    *(_QWORD *)(a1 + 56) = 0LL;
    *(_QWORD *)(a1 + 64) = 0LL;
  }
  return result;
}
