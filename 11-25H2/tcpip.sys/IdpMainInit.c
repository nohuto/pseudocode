/*
 * XREFs of IdpMainInit
 * Callers:
 *     NlStartup
 * Callees:
 *     IdpCalloutInit
 *     IdpMainShutdown
 *     IdpQosInit
 *     IdpStateInit
 *     NetTrcRegisterCorrelationProviderEx
 *     WfpAllowBfeGenericAll
 *     WfpInitializeTimerManager
 *     WfpReportSysErrorAsNtStatus
 */

__int64 __fastcall IdpMainInit(
        PDRIVER_OBJECT DriverObject,
        _QWORD *a2,
        __int64 (__fastcall **a3)(__int64 a1, __int64 a2))
{
  int v6; // eax
  __int64 v7; // rcx
  const char *v8; // rdx
  int v9; // r8d
  __int64 v10; // rdx
  __int64 v11; // rcx
  __int64 v12; // rbx
  NTSTATUS v14; // ebx
  UNICODE_STRING DeviceName; // [rsp+40h] [rbp-28h] BYREF
  UNICODE_STRING DestinationString; // [rsp+50h] [rbp-18h] BYREF

  DeviceName = 0LL;
  DestinationString = 0LL;
  RtlInitUnicodeString(&DeviceName, L"\\Device\\IPSECDOSP");
  v6 = IoCreateDevice(DriverObject, 0, &DeviceName, FILE_DEVICE_NETWORK, FILE_DEVICE_SECURE_OPEN, 0, &gIdpDeviceObject);
  if ( v6 )
  {
    v8 = "IoCeateDevice";
LABEL_3:
    v9 = v6;
LABEL_4:
    v12 = WfpReportSysErrorAsNtStatus(v7, v8, v9);
    goto LABEL_5;
  }
  v12 = WfpAllowBfeGenericAll((__int64)gIdpDeviceObject);
  if ( !v12 )
  {
    RtlInitUnicodeString(&DestinationString, L"\\DosDevices\\IPSECDOSPDevice");
    v6 = IoCreateSymbolicLink(&DestinationString, &DeviceName);
    if ( v6 )
    {
      v8 = "IoCreateSymbolicLink";
      goto LABEL_3;
    }
    gIdpSymLinkCreated = 1;
    v6 = FwpmEventProviderCreate0(3LL, (__int64)&gIdpDiagEventHandle);
    if ( v6 )
    {
      v8 = "FwpmEventProviderCreate0";
      goto LABEL_3;
    }
    v14 = EtwRegister(&MICROSOFT_WFP_PROVIDER, 0LL, 0LL, &gIdpOpEventHandle);
    if ( !v14 )
    {
      v14 = NetTrcRegisterCorrelationProviderEx((__int128 *)&MICROSOFT_WFP_PROVIDER);
      if ( v14 )
      {
        EtwUnregister(gIdpOpEventHandle);
      }
    }
    if ( v14 < 0 )
    {
      v9 = v14;
      v8 = "NetTrcRegister";
      goto LABEL_4;
    }
    v12 = WfpInitializeTimerManager(gIdpDeviceObject, gIdpTimerManager);
    if ( !v12 )
    {
      gIdpTimerManagerInit = 1;
      v12 = IdpStateInit();
      if ( !v12 )
      {
        v12 = IdpQosInit();
        if ( !v12 )
        {
          v12 = IdpCalloutInit();
          if ( !v12 )
          {
            *a2 = gIdpDeviceObject;
            *a3 = IdpDispatchIoctl;
            return (unsigned int)v12;
          }
        }
      }
    }
  }
LABEL_5:
  if ( v12 )
  {
    IdpMainShutdown(v11, v10);
  }
  return (unsigned int)v12;
}
