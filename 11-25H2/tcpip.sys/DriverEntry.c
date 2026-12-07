/*
 * XREFs of DriverEntry
 * Callers:
 *     GsDriverEntry
 * Callees:
 *     __security_check_cookie
 *     FlCleanup
 *     FlStartup
 *     GetPortTrackerMode
 *     GetProductType
 *     InitializeMemoryUsageTracking
 *     InitializeTelemetryAssertsKMByDriverObject
 *     IpsLbStartup
 *     IsSystemRunningAsVailGuest
 *     IsWcosLoopbackSupported
 *     McTemplateK0d_EtwWriteTransfer
 *     memset
 *     NlCleanup
 *     NlStartup
 *     PktMonClientInitialize
 *     PktMonClientUninitialize
 *     TcpipConfigStartup
 *     TcpipInitializeHealthTelemetry
 *     TcpipPcwCleanup
 *     TcpipPcwStartup
 *     TcpipPowerCleanup
 *     TcpipPowerStartup
 *     TcpipStartTrace
 *     TcpipStopTrace
 *     TlCleanup
 *     TlgRegisterAggregateProvider
 *     TlgUnregisterAggregateProvider
 *     TlStartup
 *     TraceLoggingRegisterEx_EtwRegister_EtwSetInformation
 *     wil_InitializeFeatureStaging
 *     wil_UninitializeFeatureStaging
 *     WppCleanupKm
 *     WppInitKm
 *     WppLoadTracingSupport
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
  __int64 v11; // rdx
  __int64 v12; // r8
  REGHANDLE v13; // rcx
  _KEVENT Event; // [rsp+58h] [rbp-B0h] BYREF
  _QWORD DestinationString[3]; // [rsp+70h] [rbp-98h] BYREF
  _IO_STATUS_BLOCK IoStatusBlock; // [rsp+88h] [rbp-80h] BYREF
  _BYTE VersionInformation[284]; // [rsp+98h] [rbp-70h] BYREF

  memset(VersionInformation, 0, sizeof(VersionInformation));
  started = wil_InitializeFeatureStaging();
  if ( started < 0 )
  {
    goto LABEL_43;
  }
  CurrentProcess = PsGetCurrentProcess(v3);
  TcpipDriverObject = (PDEVICE_OBJECT)DriverObject;
  TcpipSystemProcess = CurrentProcess;
  KeInitializeMutex(&Mutex, 0);
  TcpipIsVailGuest = IsSystemRunningAsVailGuest();
  TcpipProductType = GetProductType();
  TcpipPortTrackerMode = GetPortTrackerMode();
  NetioSetTriageBlock(1LL, (__int64)&TcpipGlobalTriageBlock);
  InitializeTelemetryAssertsKMByDriverObject(DriverObject);
  *(_DWORD *)VersionInformation = 284;
  if ( RtlGetVersion((PRTL_OSVERSIONINFOW)VersionInformation) >= 0 && VersionInformation[282] != 1 )
  {
    TcpipIsServerSKU = 1;
  }
  started = TcpipStartTrace(v7, v6);
  if ( started < 0 )
  {
    goto LABEL_43;
  }
  TlgRegisterAggregateProvider((char *)&dword_140229448);
  TraceLoggingRegisterEx_EtwRegister_EtwSetInformation((char *)&dword_140229480, 0LL, 0LL);
  started = PktMonClientInitialize();
  if ( started < 0 )
  {
LABEL_42:
    v13 = RegHandle;
    RegHandle = 0LL;
    dword_140229480 = 0;
    EtwUnregister(v13);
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
    || (started = IoCreateDevice(DriverObject, 0, 0LL, FILE_DEVICE_NETWORK, 0, 0, (PDEVICE_OBJECT *)&TcpipDeviceObject),
        started < 0) )
  {
LABEL_40:
    TcpipPcwCleanup();
    goto LABEL_41;
  }
  KeWaitForSingleObject(&Mutex, Executive, 0, 0, 0LL);
  started = NetioRegisterProcessorAddCallback((__int64)&unk_14022D500, (__int64)TcpipProcessorAddCallback, 0LL);
  if ( started < 0 )
  {
LABEL_39:
    KeReleaseMutex(&Mutex, 0);
    IoDeleteDevice((PDEVICE_OBJECT)TcpipDeviceObject);
    goto LABEL_40;
  }
  dword_14022D518 = KeQueryActiveProcessorCountEx(0xFFFFu);
  started = NetioInitializeNetBufferListLibrary();
  if ( started < 0 )
  {
LABEL_38:
    NetioUnRegisterProcessorAddCallback((__int64)&unk_14022D500);
    goto LABEL_39;
  }
  *(_QWORD *)&WPP_MAIN_CB.Type = 0LL;
  unk_1402337A8 = &WPP_ThisDir_CTLGUID_NETIO;
  unk_1402337B0 = 0LL;
  unk_1402337C0 = 0LL;
  unk_1402337C8 = 1LL;
  WppLoadTracingSupport();
  unk_1402337C0 = 0LL;
  WppInitKm();
  v8 = RtlInvokeStartRoutines((__int64)&RssStartStopRoutines, 4LL, (__int64)&RssStartedModules);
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
      DeviceObjectPointer = STATUS_INSUFFICIENT_RESOURCES;
LABEL_24:
      ObfDereferenceObject(TcpAllocHooksFileObject);
      TcpAllocHooksFileObject = 0LL;
      TcpAllocHooksDeviceObject = 0LL;
      goto LABEL_25;
    }
    DeviceObjectPointer = IofCallDriver(TcpAllocHooksDeviceObject, v10);
    if ( DeviceObjectPointer == STATUS_PENDING )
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
      DeviceObjectPointer = STATUS_NOT_IMPLEMENTED;
    }
    if ( DeviceObjectPointer < 0 )
    {
      goto LABEL_24;
    }
  }
LABEL_25:
  if ( (unk_1402338AD & 4) != 0 )
  {
    McTemplateK0d_EtwWriteTransfer(
      MICROSOFT_TCPIP_PROVIDER_Context,
      &TCPIP_ALLOC_HOOKS_SETUP,
      &MICROSOFT_TCPIP_PROVIDER,
      DeviceObjectPointer);
  }
  started = TlStartup();
  if ( started < 0 )
  {
    goto LABEL_36;
  }
  started = NlStartup(DriverObject, v11, v12);
  if ( started < 0 )
  {
LABEL_35:
    TlCleanup();
LABEL_36:
    RtlInvokeStopRoutines((__int64)&RssStartStopRoutines, 4LL, (__int64)&RssStartedModules);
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
  {
    IpsLbStartup();
  }
  TcpipInitializeHealthTelemetry((__int64)DriverObject);
  KeReleaseMutex(&Mutex, 0);
  return 0;
}
