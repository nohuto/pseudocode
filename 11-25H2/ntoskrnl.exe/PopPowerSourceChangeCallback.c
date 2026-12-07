/*
 * XREFs of PopPowerSourceChangeCallback
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie
 *     PopAcquirePolicyLock
 *     PopBroadcastSessionInfo
 *     PopGetSessionId
 *     PopPowerAggregatorForceSessionSwitch
 *     PopPowerAggregatorNotifyAcDcStateChange
 *     PopReleasePolicyLock
 *     TtmIsEnabled
 *     TtmNotifySessionDisplayBurst
 */

__int64 __fastcall PopPowerSourceChangeCallback(__int64 *a1, int *a2, int a3)
{
  __int64 v3; // rdi
  __int64 v4; // rbp
  __int64 v5; // rax
  __int64 v9; // r9
  __int64 v10; // r8
  unsigned int v11; // ebx
  __int64 v12; // rcx
  __int64 v13; // rdx
  bool v14; // si
  __int64 v15; // rdx
  char v16; // al
  __int64 v17; // rcx
  unsigned int v18; // r15d
  int v19; // r12d
  GUID v20; // xmm0
  int SessionId; // eax
  int v22; // r13d
  __int64 v23; // rdi
  GUID v25; // [rsp+28h] [rbp-50h] BYREF
  int v26; // [rsp+38h] [rbp-40h]

  v3 = *(_QWORD *)&GUID_ACDC_POWER_SOURCE.Data1;
  v4 = *(_QWORD *)GUID_ACDC_POWER_SOURCE.Data4;
  v26 = 0;
  v5 = *a1;
  v25 = 0LL;
  v9 = *(_QWORD *)&GUID_ACDC_POWER_SOURCE.Data1 - v5;
  if ( *(_QWORD *)&GUID_ACDC_POWER_SOURCE.Data1 == v5 )
  {
    v9 = *(_QWORD *)GUID_ACDC_POWER_SOURCE.Data4 - a1[1];
  }
  v10 = *(_QWORD *)GUID_BATTERY_COUNT.Data4;
  v11 = 0;
  v12 = *(_QWORD *)&GUID_BATTERY_COUNT.Data1;
  if ( v9 )
  {
    v13 = *(_QWORD *)&GUID_BATTERY_COUNT.Data1 - v5;
    if ( *(_QWORD *)&GUID_BATTERY_COUNT.Data1 == v5 )
    {
      v13 = *(_QWORD *)GUID_BATTERY_COUNT.Data4 - a1[1];
    }
    if ( v13 )
    {
      return (unsigned int)-1073741811;
    }
  }
  if ( a3 != 4 || !a2 )
  {
    return (unsigned int)-1073741811;
  }
  v14 = 0;
  if ( !PopLidOpened )
  {
    v14 = PopConsoleExternalDisplayConnected == 0;
  }
  v15 = *(_QWORD *)&GUID_ACDC_POWER_SOURCE.Data1 - v5;
  if ( *(_QWORD *)&GUID_ACDC_POWER_SOURCE.Data1 == v5 )
  {
    v15 = *(_QWORD *)GUID_ACDC_POWER_SOURCE.Data4 - a1[1];
  }
  if ( !v15 )
  {
    if ( PopPlatformAoAcCapabilityInitialized && PopPlatformAoAc )
    {
      v16 = v14;
      if ( *a2 == 1 )
      {
        v16 = 1;
      }
      v14 = v16;
      if ( PopDisableDisplayBurstOnPowerSourceChange )
      {
        v14 = 1;
      }
    }
    v12 = *(_QWORD *)&GUID_BATTERY_COUNT.Data1;
    v10 = *(_QWORD *)GUID_BATTERY_COUNT.Data4;
    v3 = *(_QWORD *)&GUID_ACDC_POWER_SOURCE.Data1;
    v4 = *(_QWORD *)GUID_ACDC_POWER_SOURCE.Data4;
  }
  v17 = v12 - *a1;
  if ( !v17 )
  {
    v17 = v10 - a1[1];
  }
  if ( v17 )
  {
    if ( v14 )
    {
      v20 = GUID_ACDC_DISPLAY_BURST_SUPPRESS;
      v18 = 43;
      v19 = 28;
    }
    else
    {
      v20 = GUID_ACDC_POWER_SOURCE;
      v18 = 5;
      v19 = 5;
    }
    v25 = v20;
LABEL_32:
    v26 = *a2;
    PopBroadcastSessionInfo(0, 20, (__int64)&v25);
    v4 = *(_QWORD *)GUID_ACDC_POWER_SOURCE.Data4;
    v3 = *(_QWORD *)&GUID_ACDC_POWER_SOURCE.Data1;
    goto LABEL_33;
  }
  if ( !v14 )
  {
    v25 = GUID_BATTERY_COUNT;
  }
  v18 = v14 ? 46 : 16;
  v19 = v14 ? 49 : 16;
  if ( !v14 )
  {
    goto LABEL_32;
  }
LABEL_33:
  SessionId = PopGetSessionId();
  v22 = SessionId;
  if ( v14 )
  {
    PopAcquirePolicyLock();
    PopPowerAggregatorForceSessionSwitch(v18);
    PopReleasePolicyLock();
LABEL_38:
    v4 = *(_QWORD *)GUID_ACDC_POWER_SOURCE.Data4;
    v3 = *(_QWORD *)&GUID_ACDC_POWER_SOURCE.Data1;
    goto LABEL_39;
  }
  if ( SessionId != -1 )
  {
    if ( TtmIsEnabled() )
    {
      TtmNotifySessionDisplayBurst(v22, v19);
    }
    goto LABEL_38;
  }
LABEL_39:
  v23 = v3 - *a1;
  if ( !v23 )
  {
    v23 = v4 - a1[1];
  }
  if ( !v23 )
  {
    PopPowerAggregatorNotifyAcDcStateChange();
  }
  return v11;
}
