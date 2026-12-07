/*
 * XREFs of FxLibraryCommonCommission
 * Callers:
 *     LibraryCommission
 * Callees:
 *     ?GetTriageInfo@@YAXXZ
 *     FxLibraryGlobalsCommission
 *     InitializeTelemetryAssertsKMWorkerInternal
 *     TraceLoggingRegisterEx_EtwRegister_EtwSetInformation
 */

__int64 __fastcall FxLibraryCommonCommission()
{
  void (__fastcall *v0)(const _GUID *, unsigned int, unsigned __int8, unsigned __int64, unsigned __int64, _EVENT_FILTER_DESCRIPTOR *, void *); // rdx
  NTSTATUS v1; // ebx
  void *v2; // r8
  _STRING DestinationString; // [rsp+30h] [rbp-28h] BYREF
  _STRING v5; // [rsp+40h] [rbp-18h] BYREF

  if ( WdfLdrDbgPrintOn )
  {
    DbgPrintEx(0x65u, 0, "%s: ", "Wdf01000");
    DbgPrintEx(0x65u, 0, "LibraryCommission\n");
  }
  v1 = FxLibraryGlobalsCommission();
  if ( v1 >= 0 )
  {
    DestinationString = 0LL;
    if ( !_InterlockedExchangeAdd(&g_AssertsOperational, 0) )
    {
      RtlInitAnsiString(&DestinationString, "wdf01000.sys");
      v5 = DestinationString;
      InitializeTelemetryAssertsKMWorkerInternal(&v5);
    }
    TraceLoggingRegisterEx_EtwRegister_EtwSetInformation(&Tlgg_TelemetryProviderProv, v0, v2);
    unk_1400C8D70 = 0LL;
    unk_1400C8D68 = &WPP_ThisDir_CTLGUID_KmdfTraceGuid;
    unk_1400C8D98 = 257;
    unk_1400C8D80 = L"KmdfTraceGuid";
    unk_1400C8D88 = L" TRACINGFULL TRACINGERROR TRACINGDBGPRINT TRACINGFRAMEWORKS TRACINGAPI TRACINGAPIERROR TRACINGRESOUR"
                     "CES TRACINGLOCKING TRACINGCONTEXT TRACINGPOOL TRACINGHANDLE TRACINGPNP TRACINGIO TRACINGIOTARGET TR"
                     "ACINGDMA TRACINGREQUEST TRACINGDRIVER TRACINGDEVICE TRACINGUSEROBJECT TRACINGOBJECT TRACINGPNPPOWER"
                     "STATES TRACINGIFRCAPTURE";
    *(_QWORD *)&WPP_GLOBAL_WDF_Control.Type = WppTraceCallbackWdf;
    IoWMIRegistrationControl(&WPP_GLOBAL_WDF_Control, 0x80000001);
    FxLibraryGlobals.InternalTracingInitialized = 1;
    gOsVersion.dwOSVersionInfoSize = 276;
    RtlGetVersion(&gOsVersion);
    if ( WdfLdrDbgPrintOn )
    {
      DbgPrintEx(0x65u, 0, "%s: ", "Wdf01000");
      DbgPrintEx(0x65u, 0, "OsVersion(%d.%d)\n", gOsVersion.dwMajorVersion, gOsVersion.dwMinorVersion);
    }
    GetTriageInfo();
    return 0LL;
  }
  else
  {
    if ( WdfLdrDbgPrintOn )
    {
      DbgPrintEx(0x65u, 0, "%s: ", "Wdf01000");
      DbgPrintEx(0x65u, 0, "FxLibraryGlobalsCommission failed %X\n", v1);
    }
    return (unsigned int)v1;
  }
}
