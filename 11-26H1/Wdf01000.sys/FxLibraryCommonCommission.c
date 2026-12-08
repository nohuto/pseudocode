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
    WPP_GLOBAL_WDF_Control[0].Registration.Next = 0LL;
    WPP_GLOBAL_WDF_Control[0].Registration.ControlGuid = &WPP_ThisDir_CTLGUID_KmdfTraceGuid;
    *(_WORD *)&WPP_GLOBAL_WDF_Control[0].ReserveSpace[56] = 257;
    WPP_GLOBAL_WDF_Control[0].Control.Logger = (unsigned __int64)L"KmdfTraceGuid";
    WPP_GLOBAL_WDF_Control[0].Registration.BitNames = L" TRACINGFULL TRACINGERROR TRACINGDBGPRINT TRACINGFRAMEWORKS TRACIN"
                                                       "GAPI TRACINGAPIERROR TRACINGRESOURCES TRACINGLOCKING TRACINGCONTE"
                                                       "XT TRACINGPOOL TRACINGHANDLE TRACINGPNP TRACINGIO TRACINGIOTARGET"
                                                       " TRACINGDMA TRACINGREQUEST TRACINGDRIVER TRACINGDEVICE TRACINGUSE"
                                                       "ROBJECT TRACINGOBJECT TRACINGPNPPOWERSTATES TRACINGIFRCAPTURE";
    WPP_GLOBAL_WDF_Control[0].Registration.Callback = WppTraceCallbackWdf;
    IoWMIRegistrationControl((PDEVICE_OBJECT)WPP_GLOBAL_WDF_Control, 0x80000001);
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
