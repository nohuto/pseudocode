/*
 * XREFs of CrmGlobalsStart
 * Callers:
 *     PsmCrmStart
 * Callees:
 *     CrmGlobalsStartCrmRegistrations
 *     CrmGlobalsStartTelemetry
 *     CrmLaunchRPCServer
 *     TlgRegisterAggregateProviderEx
 */

__int64 CrmGlobalsStart()
{
  int v0; // eax
  int started; // ecx
  RPC_STATUS v3; // eax
  NTSTATUS v4; // eax
  ULONG v6; // [rsp+30h] [rbp+8h] BYREF
  __int64 v7; // [rsp+38h] [rbp+10h] BYREF

  v7 = 8LL;
  v6 = 0;
  if ( NtQuerySystemInformation(SystemCodeIntegrityInformation, &v7, 8u, &v6) >= 0 )
  {
    v0 = (BYTE4(v7) >> 1) & 1;
  }
  else
  {
    v0 = 0;
  }
  dword_1800E4C08 = v0;
  hObject = CreateEventW(0LL, 1, 0, 0LL);
  if ( hObject )
  {
    v3 = UuidCreate(&Uuid);
    if ( v3 )
    {
      return (unsigned int)I_RpcMapWin32Status(v3);
    }
    RtlGetDeviceFamilyInfoEnum(0LL, &pulDeviceFamily, &pulDeviceForm);
    TlgRegisterAggregateProviderEx();
    started = TpAllocWork(&WorkReturn, (PTP_WORK_CALLBACK)CrmGlobalsPeriodicNotifier, &CrmGlobals, 0LL);
    if ( started >= 0 )
    {
      v4 = TpAllocTimer(&Timer, (PTP_TIMER_CALLBACK)CrmIsolatedPollingWorkerNpuUsageTimerCallback, &Context, 0LL);
      started = 0;
      if ( v4 < 0 )
      {
        started = v4;
      }
      if ( started >= 0 )
      {
        started = CrmGlobalsStartCrmRegistrations((__int64)&CrmGlobals);
        if ( started >= 0 )
        {
          started = CrmGlobalsStartTelemetry((char *)&CrmGlobals);
          if ( started >= 0 )
          {
            return (unsigned int)CrmLaunchRPCServer(&BindingVector);
          }
        }
      }
    }
  }
  else
  {
    if ( (int)GetLastError() <= 0 )
    {
      return GetLastError();
    }
    return (unsigned __int16)GetLastError() | 0xC0070000;
  }
  return (unsigned int)started;
}
