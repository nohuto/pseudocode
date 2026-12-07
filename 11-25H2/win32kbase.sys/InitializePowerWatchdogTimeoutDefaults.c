/*
 * XREFs of ?InitializePowerWatchdogTimeoutDefaults@@YAXXZ
 * Callers:
 *     ?InitializePowerWatchdogTimeouts@@YAHXZ
 * Callees:
 *     __security_check_cookie
 *     Feature_MonitorPowerOnWatchdogTimeout__private_IsEnabledDeviceUsageNoInline
 */

void __fastcall InitializePowerWatchdogTimeoutDefaults(__int64 a1, __int64 a2)
{
  __int64 v2; // rdi
  __int64 v3; // rbx
  char *v4; // rsi
  char *v5; // r14
  char *v6; // r15
  char *v7; // r12
  char *v8; // r13
  int v9; // eax
  __int64 v10; // rcx
  int v11; // edx
  char *v12; // [rsp+28h] [rbp-E0h]
  __int64 v13; // [rsp+38h] [rbp-D0h] BYREF
  const wchar_t *v14; // [rsp+40h] [rbp-C8h] BYREF
  _QWORD v15[14]; // [rsp+48h] [rbp-C0h] BYREF
  __int64 v16; // [rsp+B8h] [rbp-50h] BYREF
  const wchar_t *v17; // [rsp+C0h] [rbp-48h] BYREF
  _QWORD v18[14]; // [rsp+C8h] [rbp-40h] BYREF

  v16 = 16LL;
  v18[5] = L"PowerWatchdogPowerOnGdiTimeoutMsec";
  v18[8] = L"PowerWatchdogDwmSyncFlushTimeoutMsec";
  v18[11] = L"PowerWatchdogDrvSetMonitorTimeoutMsec";
  v17 = L"PowerWatchdogRequestQueueTimeoutMsec";
  v18[2] = L"PowerWatchdogPoCalloutTimeoutMsec";
  v14 = L"PowerWatchdogRequestQueueTimeoutMsec";
  v15[2] = L"PowerWatchdogPoCalloutTimeoutMsec";
  v15[5] = L"PowerWatchdogPowerOnGdiTimeoutMsec";
  v15[8] = L"PowerWatchdogDwmSyncFlushTimeoutMsec";
  v15[11] = L"PowerWatchdogDrvSetMonitorTimeoutMsec";
  v18[0] = 30000LL;
  v18[1] = 32LL;
  v18[3] = 10000LL;
  v18[4] = 48LL;
  v18[6] = 30000LL;
  v18[7] = 64LL;
  v18[9] = 30000LL;
  v18[10] = 80LL;
  v18[12] = 10000LL;
  v13 = 16LL;
  v15[0] = 30000LL;
  v15[1] = 32LL;
  v15[3] = 10000LL;
  v15[4] = 48LL;
  v15[6] = 30000LL;
  v15[7] = 64LL;
  v15[9] = 30000LL;
  v15[10] = 80LL;
  v15[12] = 20000LL;
  v2 = 5LL;
  v3 = W32GetUserSessionState(L"PowerWatchdogDrvSetMonitorTimeoutMsec", a2) + 368;
  v4 = (char *)&v13 - v3;
  v5 = (char *)&v15[-1] - v3;
  v6 = (char *)v15 - v3;
  v7 = (char *)&v16 - v3;
  v8 = (char *)&v18[-1] - v3;
  v12 = (char *)v18 - v3;
  do
  {
    if ( (unsigned int)Feature_MonitorPowerOnWatchdogTimeout__private_IsEnabledDeviceUsageNoInline() )
    {
      v9 = *(_DWORD *)&v6[v3];
      v10 = *(_QWORD *)&v5[v3];
      v11 = *(_DWORD *)&v4[v3];
    }
    else
    {
      v10 = *(_QWORD *)&v8[v3];
      v11 = *(_DWORD *)&v7[v3];
      v9 = *(_DWORD *)&v12[v3];
    }
    *(_DWORD *)(v3 - 8) = v11;
    *(_QWORD *)v3 = v10;
    *(_DWORD *)(v3 + 8) = v9;
    v3 += 24LL;
    --v2;
  }
  while ( v2 );
}
