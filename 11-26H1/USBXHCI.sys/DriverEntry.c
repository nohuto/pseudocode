/*
 * XREFs of DriverEntry
 * Callers:
 *     FxDriverEntryWorker
 * Callees:
 *     __security_check_cookie
 *     _guard_dispatch_icall
 *     Counter_Register
 *     InitializeTelemetryAssertsKMByDriverObject
 *     McGenEventRegister_EtwRegister
 *     memset
 *     TraceLoggingRegisterEx_EtwRegister_EtwSetInformation
 *     wil_InitializeFeatureStaging
 *     wil_UninitializeFeatureStaging
 *     WppCleanupKm
 *     WppInitKm
 *     WppLoadTracingSupport
 */

NTSTATUS __stdcall DriverEntry(_DRIVER_OBJECT *DriverObject, PUNICODE_STRING RegistryPath)
{
  int v4; // ebx
  _QWORD *v5; // rax
  __int64 v6; // rdx
  __int64 v7; // rcx
  __int64 SystemInformation; // [rsp+40h] [rbp-C0h] BYREF
  ULONG ReturnLength; // [rsp+48h] [rbp-B8h] BYREF
  __int64 v11; // [rsp+50h] [rbp-B0h] BYREF
  UNICODE_STRING v12[2]; // [rsp+58h] [rbp-A8h] BYREF
  UNICODE_STRING DestinationString; // [rsp+78h] [rbp-88h] BYREF
  __int128 v14; // [rsp+88h] [rbp-78h] BYREF
  __int128 v15; // [rsp+98h] [rbp-68h]
  __int128 v16; // [rsp+A8h] [rbp-58h]
  void *v17; // [rsp+B8h] [rbp-48h]
  RECORDER_CONFIGURE_PARAMS ConfigureParams; // [rsp+C0h] [rbp-40h] BYREF
  _OSVERSIONINFOW VersionInformation; // [rsp+D0h] [rbp-30h] BYREF

  g_UsbXhciDriverObject = DriverObject;
  SystemInformation = 0LL;
  ReturnLength = 0;
  v11 = 0LL;
  memset(v12, 0, 28);
  LODWORD(v17) = 0;
  DestinationString = 0LL;
  ConfigureParams = 0LL;
  v14 = 0LL;
  v15 = 0LL;
  v16 = 0LL;
  memset(&VersionInformation.dwMajorVersion, 0, 0x110uLL);
  VersionInformation.dwOSVersionInfoSize = 276;
  if ( RtlGetVersion(&VersionInformation) >= 0
    && (VersionInformation.dwMajorVersion > 6
     || VersionInformation.dwMajorVersion == 6 && VersionInformation.dwMinorVersion >= 2) )
  {
    ExDefaultNonPagedPoolType = 512;
    ExDefaultMdlProtection = 0x40000000;
  }
  wil_InitializeFeatureStaging();
  RtlInitUnicodeString(&DestinationString, L"KseQueryDeviceFlags");
  g_KseQueryDeviceFlags = MmGetSystemRoutineAddress(&DestinationString);
  RtlInitUnicodeString(&DestinationString, L"IoTryQueueWorkItem");
  g_IoTryQueueWorkItem = MmGetSystemRoutineAddress(&DestinationString);
  unk_140070DE8 = &WPP_ThisDir_CTLGUID_USBXHCI;
  *(_QWORD *)&WPP_MAIN_CB.Type = 0LL;
  unk_140070DF0 = 0LL;
  unk_140070E00 = 0LL;
  unk_140070E08 = 1LL;
  unk_140070E20 = 0LL;
  unk_140070E28 = 0;
  WppLoadTracingSupport();
  unk_140070E00 = 0LL;
  WppInitKm(DriverObject, RegistryPath);
  ConfigureParams.Size = 16;
  ConfigureParams.UseTimeStamp = WppRecorderUseDefault;
  ConfigureParams.PreciseTimeStamp = WppRecorderUseDefault;
  ConfigureParams.CreateDefaultLog = 0;
  imp_WppRecorderConfigure(WPP_GLOBAL_Control, &ConfigureParams);
  v17 = 0LL;
  v14 = 0LL;
  v15 = 0LL;
  v16 = 0LL;
  if ( WdfClientVersionHigherThanFramework )
  {
    if ( (unsigned int)WdfStructureCount <= 0x26 )
    {
      LODWORD(v14) = -1;
    }
    else
    {
      LODWORD(v14) = *(_DWORD *)(WdfStructures + 304);
    }
  }
  else
  {
    LODWORD(v14) = 56;
  }
  v17 = off_140070108;
  *((_QWORD *)&v14 + 1) = DriverCleanup;
  *((_QWORD *)&v15 + 1) = 0x100000001LL;
  memset(v12, 0, sizeof(v12));
  if ( WdfClientVersionHigherThanFramework )
  {
    if ( (unsigned int)WdfStructureCount <= 0x18 )
    {
      *(_DWORD *)&v12[0].Length = -1;
    }
    else
    {
      *(_DWORD *)&v12[0].Length = *(_DWORD *)(WdfStructures + 192);
    }
  }
  else
  {
    *(_DWORD *)&v12[0].Length = 32;
  }
  HIDWORD(v12[1].Buffer) = 1464027224;
  v12[0].Buffer = (wchar_t *)Controller_WdfEvtDeviceAdd;
  v4 = (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, _DRIVER_OBJECT *, PUNICODE_STRING, __int128 *, UNICODE_STRING *, __int64 *))(WdfFunctions_01033 + 928))(
         WdfDriverGlobals,
         DriverObject,
         RegistryPath,
         &v14,
         v12,
         &v11);
  if ( v4 >= 0 )
  {
    v5 = (_QWORD *)(*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, void *))(WdfFunctions_01033 + 1616))(
                     WdfDriverGlobals,
                     v11,
                     off_140070108);
    g_WdfDriverUsbXhciContext = (__int64)v5;
    v5[1] = v5;
    *v5 = v5;
    KeInitializeSpinLock(v5 + 2);
    *(_DWORD *)(g_WdfDriverUsbXhciContext + 24) = 0;
    SystemInformation = 8LL;
    v4 = ZwQuerySystemInformation(SystemCodeIntegrityInformation, &SystemInformation, 8u, &ReturnLength);
    if ( v4 >= 0 && (SystemInformation & 0x200000000LL) != 0 )
    {
      *(_BYTE *)(g_WdfDriverUsbXhciContext + 28) = 1;
    }
    else
    {
      v4 = 0;
      *(_BYTE *)(g_WdfDriverUsbXhciContext + 28) = 0;
    }
    imp_WppRecorderGetTriageInfo(WPP_GLOBAL_Control, &g_UsbXhci_WppTriage_Info);
    dword_1400703B8 = g_UsbXhci_WppTriage_Info.WppAutoLogHeaderSize;
    dword_1400703BC = unk_140070E48;
    dword_1400703C0 = unk_140070E4C;
    dword_1400703C4 = unk_140070E44;
    dword_1400703C8 = unk_140070E50;
    qword_1400703E0 = (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS))(WdfFunctions_01033 + 3448))(WdfDriverGlobals);
    InitializeTelemetryAssertsKMByDriverObject(DriverObject);
    McGenEventRegister_EtwRegister(v7, v6, &MS_USBXHCI_ETW_PROVIDER_Context, &MS_USBXHCI_ETW_PROVIDER_Context);
    SleepstudyHelper_Initialize(g_WdfDriverUsbXhciContext + 32, (__int64)DriverObject);
    EtwSetInformation(
      MS_USBXHCI_ETW_PROVIDER_Context,
      EventProviderSetTraits,
      &`EnableManifestedProviderForMicrosoftTelemetry'::`2'::Traits,
      0x16u);
    TraceLoggingRegisterEx_EtwRegister_EtwSetInformation((char *)&dword_1400704F0);
    Counter_Register();
  }
  else
  {
    WppCleanupKm(DriverObject);
    wil_UninitializeFeatureStaging();
  }
  return v4;
}
