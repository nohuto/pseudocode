/*
 * XREFs of DriverEntry @ 0x140289078
 * Callers:
 *     GsDriverEntry @ 0x140289010 (GsDriverEntry.c)
 * Callees:
 *     McTemplateK0d_EtwWriteTransfer @ 0x140126730 (McTemplateK0d_EtwWriteTransfer.c)
 *     TcpipConfigStartup @ 0x140142584 (TcpipConfigStartup.c)
 *     TcpipInitializeHealthTelemetry @ 0x140142B38 (TcpipInitializeHealthTelemetry.c)
 *     GetPortTrackerMode @ 0x140143288 (GetPortTrackerMode.c)
 *     GetProductType @ 0x14014347C (GetProductType.c)
 *     InitializeMemoryUsageTracking @ 0x14014368C (InitializeMemoryUsageTracking.c)
 *     IsSystemRunningAsVailGuest @ 0x1401437B8 (IsSystemRunningAsVailGuest.c)
 *     IsWcosLoopbackSupported @ 0x14014387C (IsWcosLoopbackSupported.c)
 *     TcpipPowerCleanup @ 0x1401454D8 (TcpipPowerCleanup.c)
 *     TcpipPowerStartup @ 0x14014566C (TcpipPowerStartup.c)
 *     InitializeTelemetryAssertsKMByDriverObject @ 0x1401AD3DC (InitializeTelemetryAssertsKMByDriverObject.c)
 *     PktMonClientInitialize @ 0x1401AD91C (PktMonClientInitialize.c)
 *     PktMonClientUninitialize @ 0x1401ADA80 (PktMonClientUninitialize.c)
 *     IpsLbStartup @ 0x1401B3DD4 (IpsLbStartup.c)
 *     __security_check_cookie @ 0x1401B7270 (__security_check_cookie.c)
 *     memset @ 0x1401B78C0 (memset.c)
 *     TraceLoggingRegisterEx_EtwRegister_EtwSetInformation @ 0x140256364 (TraceLoggingRegisterEx_EtwRegister_EtwSetInformation.c)
 *     WppCleanupKm @ 0x140256410 (WppCleanupKm.c)
 *     WppInitKm @ 0x140256490 (WppInitKm.c)
 *     WppLoadTracingSupport @ 0x140256520 (WppLoadTracingSupport.c)
 *     wil_UninitializeFeatureStaging @ 0x1402568F8 (wil_UninitializeFeatureStaging.c)
 *     TcpipStartTrace @ 0x140256C08 (TcpipStartTrace.c)
 *     TcpipStopTrace @ 0x140256C5C (TcpipStopTrace.c)
 *     TcpipPcwCleanup @ 0x140256CA0 (TcpipPcwCleanup.c)
 *     TlCleanup @ 0x140256DE0 (TlCleanup.c)
 *     NlCleanup @ 0x14025DA58 (NlCleanup.c)
 *     FlCleanup @ 0x14025DE7C (FlCleanup.c)
 *     TlgRegisterAggregateProvider @ 0x14025FC8C (TlgRegisterAggregateProvider.c)
 *     TlgUnregisterAggregateProvider @ 0x14025FDB8 (TlgUnregisterAggregateProvider.c)
 *     wil_InitializeFeatureStaging @ 0x1402895B8 (wil_InitializeFeatureStaging.c)
 *     TcpipPcwStartup @ 0x14028975C (TcpipPcwStartup.c)
 *     TlStartup @ 0x140289A28 (TlStartup.c)
 *     FlStartup @ 0x14028A1C0 (FlStartup.c)
 *     NlStartup @ 0x14028AA54 (NlStartup.c)
 */

NTSTATUS __stdcall DriverEntry(_DRIVER_OBJECT *DriverObject, PUNICODE_STRING RegistryPath)
{
  __int64 v3; // rcx
  NTSTATUS started; // ebx
  __int64 CurrentProcess; // rax
  __int64 v6; // rdx
  __int64 v7; // rcx
  int v8; // eax
  NTSTATUS DeviceObjectPointer; // ebx
  _IRP *v10; // rax
  REGHANDLE v11; // rcx
  struct _KEVENT Event; // [rsp+58h] [rbp-B0h] BYREF
  _QWORD DestinationString[3]; // [rsp+70h] [rbp-98h] BYREF
  _IO_STATUS_BLOCK IoStatusBlock; // [rsp+88h] [rbp-80h] BYREF
  _BYTE VersionInformation[284]; // [rsp+98h] [rbp-70h] BYREF

  memset(VersionInformation, 0, sizeof(VersionInformation));
  started = wil_InitializeFeatureStaging();
  if ( started < 0 )
    goto LABEL_43;
  CurrentProcess = PsGetCurrentProcess(v3);
  TcpipDriverObject = (PDEVICE_OBJECT)DriverObject;
  TcpipSystemProcess = CurrentProcess;
  KeInitializeMutex(&Mutex, 0);
  TcpipIsVailGuest = IsSystemRunningAsVailGuest();
  TcpipProductType = GetProductType();
  TcpipPortTrackerMode = GetPortTrackerMode();
  NetioSetTriageBlock(1LL, &TcpipGlobalTriageBlock);
  InitializeTelemetryAssertsKMByDriverObject((__int64)DriverObject);
  *(_DWORD *)VersionInformation = 284;
  if ( RtlGetVersion((PRTL_OSVERSIONINFOW)VersionInformation) >= 0 && VersionInformation[282] != 1 )
    TcpipIsServerSKU = 1;
  started = TcpipStartTrace(v7, v6);
  if ( started < 0 )
    goto LABEL_43;
  TlgRegisterAggregateProvider(&dword_140229448);
  TraceLoggingRegisterEx_EtwRegister_EtwSetInformation((char *)&dword_140229480, 0LL, 0LL);
  started = PktMonClientInitialize();
  if ( started < 0 )
  {
LABEL_42:
    v11 = RegHandle;
    RegHandle = 0LL;
    dword_140229480 = 0;
    EtwUnregister(v11);
    TlgUnregisterAggregateProvider((__int64)&dword_140229448);
    TcpipStopTrace();
LABEL_43:
    wil_UninitializeFeatureStaging();
    return started;
  }
  started = TcpipPcwStartup();
  if ( started < 0 )
  {
LABEL_41:
    PktMonClientUninitialize();
    goto LABEL_42;
  }
  started = InitializeMemoryUsageTracking();
  if ( started < 0
    || (started = IoCreateDevice(DriverObject, 0, 0LL, 0x12u, 0, 0, (PDEVICE_OBJECT *)&TcpipDeviceObject), started < 0) )
  {
LABEL_40:
    TcpipPcwCleanup();
    goto LABEL_41;
  }
  KeWaitForSingleObject(&Mutex, Executive, 0, 0, 0LL);
  started = NetioRegisterProcessorAddCallback(&unk_14022D540, TcpipProcessorAddCallback, 0LL);
  if ( started < 0 )
  {
LABEL_39:
    KeReleaseMutex(&Mutex, 0);
    IoDeleteDevice((PDEVICE_OBJECT)TcpipDeviceObject);
    goto LABEL_40;
  }
  dword_14022D558 = KeQueryActiveProcessorCountEx(0xFFFFu);
  started = NetioInitializeNetBufferListLibrary();
  if ( started < 0 )
  {
LABEL_38:
    NetioUnRegisterProcessorAddCallback(&unk_14022D540);
    goto LABEL_39;
  }
  WPP_MAIN_CB = 0LL;
  qword_1402338C8 = (__int64)&WPP_ThisDir_CTLGUID_NETIO;
  qword_1402338D0 = 0LL;
  qword_1402338E0 = 0LL;
  qword_1402338E8 = 1LL;
  WppLoadTracingSupport();
  qword_1402338E0 = 0LL;
  WppInitKm();
  v8 = RtlInvokeStartRoutines(&RssStartStopRoutines, 4LL, &RssStartedModules);
  RssPagesLocked = 0;
  started = v8;
  if ( v8 < 0 )
  {
LABEL_37:
    WppCleanupKm();
    NetioUnInitializeNetBufferListLibrary();
    goto LABEL_38;
  }
  *(_OWORD *)&DestinationString[1] = 0LL;
  RtlInitUnicodeString((PUNICODE_STRING)&DestinationString[1], L"\\Device\\TcpAllocHooks");
  DeviceObjectPointer = IoGetDeviceObjectPointer(
                          (PUNICODE_STRING)&DestinationString[1],
                          0xC0100000,
                          &TcpAllocHooksFileObject,
                          &TcpAllocHooksDeviceObject);
  if ( DeviceObjectPointer >= 0 )
  {
    DestinationString[0] = 0LL;
    IoStatusBlock = 0LL;
    Event.Header.WaitListHead = 0LL;
    KeInitializeEvent((PRKEVENT)&Event.Header.WaitListHead, NotificationEvent, 0);
    v10 = IoBuildDeviceIoControlRequest(
            0x120000u,
            TcpAllocHooksDeviceObject,
            0LL,
            0,
            &TcpAllocHooksDispatch,
            8u,
            0,
            (PKEVENT)&Event.Header.WaitListHead,
            &IoStatusBlock);
    if ( !v10 )
    {
      DeviceObjectPointer = -1073741670;
LABEL_24:
      ObfDereferenceObject(TcpAllocHooksFileObject);
      TcpAllocHooksFileObject = 0LL;
      TcpAllocHooksDeviceObject = 0LL;
      goto LABEL_25;
    }
    DeviceObjectPointer = IofCallDriver(TcpAllocHooksDeviceObject, v10);
    if ( DeviceObjectPointer == 259 )
    {
      KeWaitForSingleObject(&Event.Header.WaitListHead, Executive, 0, 0, 0LL);
      DeviceObjectPointer = IoStatusBlock.Status;
    }
    if ( DeviceObjectPointer < 0 )
    {
      TcpAllocHooksDispatch = 0LL;
    }
    else if ( !TcpAllocHooksDispatch )
    {
      DeviceObjectPointer = -1073741822;
    }
    if ( DeviceObjectPointer < 0 )
      goto LABEL_24;
  }
LABEL_25:
  if ( (byte_1402339CD & 4) != 0 )
    McTemplateK0d_EtwWriteTransfer(
      MICROSOFT_TCPIP_PROVIDER_Context,
      &TCPIP_ALLOC_HOOKS_SETUP,
      &MICROSOFT_TCPIP_PROVIDER,
      DeviceObjectPointer);
  started = TlStartup();
  if ( started < 0 )
    goto LABEL_36;
  started = NlStartup(DriverObject);
  if ( started < 0 )
  {
LABEL_35:
    TlCleanup();
LABEL_36:
    RtlInvokeStopRoutines(&RssStartStopRoutines, 4LL, &RssStartedModules);
    goto LABEL_37;
  }
  started = FlStartup();
  if ( started < 0 )
  {
LABEL_34:
    NlCleanup();
    goto LABEL_35;
  }
  started = TcpipPowerStartup();
  if ( started < 0 )
  {
LABEL_33:
    FlCleanup();
    goto LABEL_34;
  }
  started = TcpipConfigStartup();
  if ( started < 0 )
  {
    TcpipPowerCleanup();
    goto LABEL_33;
  }
  if ( IsSystemRunningAsVailGuest() && IsWcosLoopbackSupported() )
    IpsLbStartup();
  TcpipInitializeHealthTelemetry((__int64)DriverObject);
  KeReleaseMutex(&Mutex, 0);
  return 0;
}
