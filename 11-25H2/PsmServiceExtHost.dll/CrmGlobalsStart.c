/*
 * XREFs of CrmGlobalsStart
 * Callers:
 *     PsmCrmStart
 * Callees:
 *     CrmGlobalsStartCrmRegistrations
 *     CrmGlobalsStartTelemetry
 *     CrmGlobalsStartWorkers
 *     CrmLaunchRPCServer
 *     TlgRegisterAggregateProviderEx
 */

signed __int32 CrmGlobalsStart()
{
  int v0; // eax
  signed __int32 result; // eax
  RPC_STATUS v2; // eax
  ULONG v3; // [rsp+30h] [rbp+8h] BYREF
  __int64 v4; // [rsp+38h] [rbp+10h] BYREF

  v4 = 8LL;
  v3 = 0;
  if ( NtQuerySystemInformation(SystemCodeIntegrityInformation, &v4, 8u, &v3) >= 0 )
  {
    v0 = (HIDWORD(v4) >> 1) & 1;
  }
  else
  {
    v0 = 0;
  }
  dword_1800EACF0 = v0;
  hObject = CreateEventW(0LL, 1, 0, 0LL);
  if ( hObject )
  {
    v2 = UuidCreate(&Uuid);
    if ( v2 )
    {
      return I_RpcMapWin32Status(v2);
    }
    else
    {
      RtlGetDeviceFamilyInfoEnum(0LL, &pulDeviceFamily, &pulDeviceForm);
      TlgRegisterAggregateProviderEx();
      result = CrmGlobalsStartWorkers((PTP_WORK *)&CrmGlobals);
      if ( result >= 0 )
      {
        result = CrmGlobalsStartCrmRegistrations((__int64)&CrmGlobals);
        if ( result >= 0 )
        {
          result = CrmGlobalsStartTelemetry((char *)&CrmGlobals);
          if ( result >= 0 )
          {
            return CrmLaunchRPCServer(&BindingVector);
          }
        }
      }
    }
  }
  else if ( (int)GetLastError() > 0 )
  {
    return (unsigned __int16)GetLastError() | 0xC0070000;
  }
  else
  {
    return GetLastError();
  }
  return result;
}
