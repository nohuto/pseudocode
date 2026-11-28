/*
 * XREFs of DriverEntry @ 0x140014E20
 * Callers:
 *     FxDriverEntryWorker @ 0x140023504 (FxDriverEntryWorker.c)
 * Callees:
 *     McGenEventRegister_EtwRegister @ 0x140015514 (McGenEventRegister_EtwRegister.c)
 *     RtlUnicodeStringPrintf @ 0x14001557C (RtlUnicodeStringPrintf.c)
 *     WPP_RECORDER_SF_ @ 0x140015A8C (WPP_RECORDER_SF_.c)
 *     WPP_RECORDER_SF_d @ 0x140015D20 (WPP_RECORDER_SF_d.c)
 *     InitializeTelemetryAssertsKMByDriverObject @ 0x140023A68 (InitializeTelemetryAssertsKMByDriverObject.c)
 *     __security_check_cookie @ 0x1400244E0 (__security_check_cookie.c)
 *     _guard_dispatch_icall @ 0x140024520 (_guard_dispatch_icall.c)
 *     memset @ 0x140024900 (memset.c)
 *     WppCleanupKm @ 0x140032008 (WppCleanupKm.c)
 *     WppInitKm @ 0x1400320B8 (WppInitKm.c)
 *     WppLoadTracingSupport @ 0x140032194 (WppLoadTracingSupport.c)
 *     wil_UninitializeFeatureStaging @ 0x140032568 (wil_UninitializeFeatureStaging.c)
 *     Registry_InitializeAllow64KLowOrFullSpeedControlTransfersFlag @ 0x140032AE0 (Registry_InitializeAllow64KLowOrFullSpeedControlTransfersFlag.c)
 *     SleepstudyHelper_Initialize @ 0x140032C58 (SleepstudyHelper_Initialize.c)
 *     wil_InitializeFeatureStaging @ 0x14003303C (wil_InitializeFeatureStaging.c)
 */

NTSTATUS __stdcall DriverEntry(_DRIVER_OBJECT *DriverObject, PUNICODE_STRING RegistryPath)
{
  unsigned int v2; // r15d
  int v5; // eax
  int v6; // edx
  int v7; // ebx
  int v8; // r9d
  _QWORD *v9; // rax
  int v10; // edx
  NTSTATUS v11; // eax
  int v12; // edx
  int v13; // eax
  int v14; // eax
  __int64 v15; // rdx
  __int64 v16; // rcx
  int v17; // r9d
  __int64 v18; // rcx
  int v19; // eax
  int v20; // edx
  int v21; // r9d
  int v22; // r9d
  __int64 v24; // [rsp+40h] [rbp-C0h] BYREF
  _UNICODE_STRING SystemRoutineName; // [rsp+48h] [rbp-B8h] BYREF
  _UNICODE_STRING DestinationString; // [rsp+58h] [rbp-A8h] BYREF
  __int64 v27; // [rsp+68h] [rbp-98h] BYREF
  _QWORD v28[4]; // [rsp+70h] [rbp-90h] BYREF
  __int128 v29; // [rsp+90h] [rbp-70h] BYREF
  __int64 v30; // [rsp+A0h] [rbp-60h]
  __int64 v31; // [rsp+A8h] [rbp-58h]
  __int128 v32; // [rsp+B0h] [rbp-50h]
  void *v33; // [rsp+C0h] [rbp-40h]
  _OSVERSIONINFOW VersionInformation; // [rsp+D0h] [rbp-30h] BYREF
  char v35; // [rsp+1F0h] [rbp+F0h] BYREF

  *(_QWORD *)&DestinationString.Length = 13107200LL;
  DWORD1(v29) = 0;
  v2 = 0;
  HIDWORD(v28[0]) = 0;
  DestinationString.Buffer = (wchar_t *)&v35;
  SystemRoutineName = 0LL;
  v27 = 0LL;
  v24 = 0LL;
  g_RandomNumberSeed = MEMORY[0xFFFFF78000000320];
  memset(&VersionInformation.dwMajorVersion, 0, 0x110uLL);
  VersionInformation.dwOSVersionInfoSize = 276;
  if ( RtlGetVersion(&VersionInformation) >= 0
    && (VersionInformation.dwMajorVersion > 6
     || VersionInformation.dwMajorVersion == 6 && VersionInformation.dwMinorVersion >= 2) )
  {
    ExDefaultNonPagedPoolType = 512;
  }
  InitializeTelemetryAssertsKMByDriverObject(DriverObject);
  wil_InitializeFeatureStaging();
  *(_QWORD *)&WPP_MAIN_CB.Type = 0LL;
  WPP_MAIN_CB.DriverObject = (_DRIVER_OBJECT *)&WPP_ThisDir_CTLGUID_UCX;
  WPP_MAIN_CB.NextDevice = 0LL;
  WPP_MAIN_CB.CurrentIrp = 0LL;
  WPP_MAIN_CB.Timer = (struct _IO_TIMER *)1;
  WPP_MAIN_CB.DeviceExtension = 0LL;
  WPP_MAIN_CB.DeviceType = 0;
  WppLoadTracingSupport();
  WPP_MAIN_CB.CurrentIrp = 0LL;
  WppInitKm(DriverObject, RegistryPath);
  v28[0] = 32LL;
  v30 = 0LL;
  v28[3] = 1LL;
  v28[2] = Ucx_EvtDriverUnload;
  v33 = off_14002B960;
  v29 = 0LL;
  v28[1] = 0LL;
  v32 = 0LL;
  LODWORD(v29) = 56;
  v31 = 0x100000001LL;
  v5 = (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, _DRIVER_OBJECT *, PUNICODE_STRING, __int128 *, _QWORD *, __int64 *))(WdfFunctions_01015 + 928))(
         WdfDriverGlobals,
         DriverObject,
         RegistryPath,
         &v29,
         v28,
         &v27);
  v7 = v5;
  if ( v5 < 0 )
  {
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      v8 = 10;
LABEL_9:
      LOBYTE(v6) = 2;
      WPP_RECORDER_SF_d(
        WPP_GLOBAL_Control->DeviceExtension,
        v6,
        8,
        v8,
        (__int64)&WPP_5462ae9ba75837019a984c679ee8eb0e_Traceguids,
        v5);
    }
    goto LABEL_49;
  }
  g_WdfDriverUcxContext = (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, void *))(WdfFunctions_01015 + 1616))(
                            WdfDriverGlobals,
                            v27,
                            off_14002B960);
  *(_DWORD *)g_WdfDriverUcxContext = 2018865732;
  v9 = (_QWORD *)(g_WdfDriverUcxContext + 16);
  *(_QWORD *)(g_WdfDriverUcxContext + 24) = g_WdfDriverUcxContext + 16;
  *v9 = v9;
  KeInitializeSpinLock((PKSPIN_LOCK)(g_WdfDriverUcxContext + 32));
  *(_DWORD *)(g_WdfDriverUcxContext + 40) = 0;
  v24 = (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, WDFDRIVER__ *, const UNICODE_STRING *))(WdfFunctions_01015 + 200))(
          WdfDriverGlobals,
          WdfDriverGlobals->Driver,
          &SDDL_DEVOBJ_KERNEL_ONLY);
  if ( !v24 )
  {
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      LOBYTE(v10) = 2;
      WPP_RECORDER_SF_(
        WPP_GLOBAL_Control->DeviceExtension,
        v10,
        8,
        11,
        (__int64)&WPP_5462ae9ba75837019a984c679ee8eb0e_Traceguids);
    }
    v7 = -1073741670;
    goto LABEL_49;
  }
  while ( 1 )
  {
    v11 = RtlUnicodeStringPrintf(&DestinationString, L"%s%d", L"\\Device\\UCX", v2++);
    v7 = v11;
    if ( v11 < 0 )
    {
      if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
        goto LABEL_45;
      v22 = 12;
      goto LABEL_44;
    }
    v11 = (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, _UNICODE_STRING *))(WdfFunctions_01015 + 536))(
            WdfDriverGlobals,
            v24,
            &DestinationString);
    v7 = v11;
    if ( v11 < 0 )
    {
      if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
        goto LABEL_45;
      v22 = 13;
LABEL_44:
      LOBYTE(v12) = 2;
      WPP_RECORDER_SF_d(
        WPP_GLOBAL_Control->DeviceExtension,
        v12,
        8,
        v22,
        (__int64)&WPP_5462ae9ba75837019a984c679ee8eb0e_Traceguids,
        v11);
      goto LABEL_45;
    }
    v13 = (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64 *, _QWORD, __int64))(WdfFunctions_01015 + 600))(
            WdfDriverGlobals,
            &v24,
            0LL,
            g_WdfDriverUcxContext + 8);
    v7 = v13;
    if ( v13 != -1073741771 )
      break;
    if ( v2 >= 0x64 )
      goto LABEL_45;
  }
  if ( v13 < 0 )
  {
LABEL_45:
    if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      goto LABEL_48;
    v21 = 14;
    LOBYTE(v12) = 2;
    goto LABEL_47;
  }
  (*(void (__fastcall **)(PWDF_DRIVER_GLOBALS, _QWORD))(WdfFunctions_01015 + 216))(
    WdfDriverGlobals,
    *(_QWORD *)(g_WdfDriverUcxContext + 8));
  v5 = WdfRegisterClassLibrary(&WdfClassLibraryInfo, RegistryPath, &DestinationString);
  v7 = v5;
  if ( v5 < 0 )
  {
    if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      goto LABEL_49;
    v8 = 15;
    goto LABEL_9;
  }
  RtlInitUnicodeString(&SystemRoutineName, L"IoTryQueueWorkItem");
  g_IoTryQueueWorkItem = (__int64 (__fastcall *)(_QWORD, _QWORD, _QWORD, _QWORD))MmGetSystemRoutineAddress(&SystemRoutineName);
  RtlInitUnicodeString(&SystemRoutineName, L"IoGetActivityIdIrp");
  WPP_MAIN_CB.Queue.ListEntry.Blink = (_LIST_ENTRY *)MmGetSystemRoutineAddress(&SystemRoutineName);
  RtlInitUnicodeString(&SystemRoutineName, L"IoSetActivityIdIrp");
  MmGetSystemRoutineAddress(&SystemRoutineName);
  RtlInitUnicodeString(&SystemRoutineName, L"IoFreeActivityIdIrp");
  MmGetSystemRoutineAddress(&SystemRoutineName);
  v14 = Registry_InitializeAllow64KLowOrFullSpeedControlTransfersFlag();
  v7 = v14;
  if ( v14 < 0 )
  {
    if ( v14 != -1073741772 && WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      LOBYTE(v15) = 2;
      WPP_RECORDER_SF_d(
        WPP_GLOBAL_Control->DeviceExtension,
        v15,
        8,
        18,
        (__int64)&WPP_5462ae9ba75837019a984c679ee8eb0e_Traceguids,
        v14);
    }
    v7 = 0;
  }
  else if ( g_Allow64KLowOrFullSpeedControlTransfersFlag )
  {
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      v17 = 16;
      goto LABEL_29;
    }
  }
  else if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    v17 = 17;
LABEL_29:
    LOBYTE(v15) = 4;
    WPP_RECORDER_SF_(
      WPP_GLOBAL_Control->DeviceExtension,
      v15,
      8,
      v17,
      (__int64)&WPP_5462ae9ba75837019a984c679ee8eb0e_Traceguids);
  }
  McGenEventRegister_EtwRegister(v16, v15, &MS_UCX_ETW_PROVIDER_Context, &MS_UCX_ETW_PROVIDER_Context);
  v19 = SleepstudyHelper_Initialize(v18, DriverObject);
  if ( v19 < 0 )
  {
    *(_BYTE *)(g_WdfDriverUcxContext + 44) = 0;
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      LOBYTE(v20) = 2;
      WPP_RECORDER_SF_d(
        WPP_GLOBAL_Control->DeviceExtension,
        v20,
        8,
        19,
        (__int64)&WPP_5462ae9ba75837019a984c679ee8eb0e_Traceguids,
        v19);
    }
  }
  else
  {
    *(_BYTE *)(g_WdfDriverUcxContext + 44) = 1;
  }
  EtwSetInformation(
    MS_UCX_ETW_PROVIDER_Context,
    (EVENT_INFO_CLASS)2,
    &`EnableManifestedProviderForMicrosoftTelemetry'::`2'::Traits,
    (unsigned __int16)`EnableManifestedProviderForMicrosoftTelemetry'::`2'::Traits);
  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    v21 = 20;
    LOBYTE(v12) = 4;
LABEL_47:
    WPP_RECORDER_SF_d(
      WPP_GLOBAL_Control->DeviceExtension,
      v12,
      8,
      v21,
      (__int64)&WPP_5462ae9ba75837019a984c679ee8eb0e_Traceguids,
      v7);
  }
LABEL_48:
  if ( v7 >= 0 )
    return v7;
LABEL_49:
  if ( v24 )
  {
    (*(void (__fastcall **)(PWDF_DRIVER_GLOBALS))(WdfFunctions_01015 + 432))(WdfDriverGlobals);
    v24 = 0LL;
  }
  if ( g_WdfDriverUcxContext && *(_QWORD *)(g_WdfDriverUcxContext + 8) )
  {
    (*(void (__fastcall **)(PWDF_DRIVER_GLOBALS))(WdfFunctions_01015 + 1664))(WdfDriverGlobals);
    *(_QWORD *)(g_WdfDriverUcxContext + 8) = 0LL;
  }
  WppCleanupKm(DriverObject);
  wil_UninitializeFeatureStaging();
  return v7;
}
