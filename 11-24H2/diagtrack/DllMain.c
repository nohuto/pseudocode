/*
 * XREFs of DllMain @ 0x18014019C
 * Callers:
 *     dllmain_dispatch @ 0x18019A9C8 (dllmain_dispatch.c)
 * Callees:
 *     TraceLoggingRegisterEx_EventRegister_EventSetInformation @ 0x180002DB0 (TraceLoggingRegisterEx_EventRegister_EventSetInformation.c)
 *     ??$Write@$$V@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2@Z @ 0x180025F94 (--$Write@$$V@-$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESC.c)
 *     _tlgKeywordOn @ 0x1800E9420 (_tlgKeywordOn.c)
 *     ?MarkDiagTrackInactive@@YAXXZ @ 0x1801CDAF8 (-MarkDiagTrackInactive@@YAXXZ.c)
 *     McGenEventRegister_EventRegister @ 0x1801CF360 (McGenEventRegister_EventRegister.c)
 *     McGenEventUnregister_EventUnregister @ 0x1801CF38C (McGenEventUnregister_EventUnregister.c)
 */

BOOL __stdcall DllMain(HINSTANCE hinstDLL, DWORD fdwReason, LPVOID lpvReserved)
{
  __int64 v4; // rdx
  __int64 v5; // rdx
  REGHANDLE v6; // rcx
  REGHANDLE v7; // rcx
  REGHANDLE v8; // rcx
  REGHANDLE v9; // rcx

  if ( fdwReason == 1 )
  {
    DisableThreadLibraryCalls(hinstDLL);
    TraceLoggingRegisterEx_EventRegister_EventSetInformation(
      (ULONGLONG *)&dword_180466348,
      (ULONGLONG)DiagTrackTraceLoggingEnableCallback);
    TraceLoggingRegisterEx_EventRegister_EventSetInformation((ULONGLONG *)&dword_1804663B8, 0LL);
    TraceLoggingRegisterEx_EventRegister_EventSetInformation((ULONGLONG *)&dword_180466380, 0LL);
    TraceLoggingRegisterEx_EventRegister_EventSetInformation((ULONGLONG *)&dword_180466310, 0LL);
    if ( (unsigned int)dword_180466348 > 4 && tlgKeywordOn((__int64)&dword_180466348, 16LL) )
      _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<>(
        (__int64)&dword_180466348,
        byte_1803F75AF);
    McGenEventRegister_EventRegister(
      &Microsoft_Windows_UniversalTelemetryClient,
      v4,
      &Microsoft_Windows_UniversalTelemetryClient_Context,
      &Microsoft_Windows_UniversalTelemetryClient_Context);
    McGenEventRegister_EventRegister(
      &PerfTrackScenarioProvider,
      v5,
      &PerfTrackScenarioProvider_Context,
      &PerfTrackScenarioProvider_Context);
  }
  else if ( !fdwReason )
  {
    MarkDiagTrackInactive();
    McGenEventUnregister_EventUnregister(&PerfTrackScenarioProvider_Context);
    McGenEventUnregister_EventUnregister(&Microsoft_Windows_UniversalTelemetryClient_Context);
    McGenEventUnregister_EventUnregister(&PerfTrackScenarioProvider_Context);
    if ( (unsigned int)dword_180466348 > 4 && tlgKeywordOn((__int64)&dword_180466348, 16LL) )
      _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<>(
        (__int64)&dword_180466348,
        byte_1803F7581);
    v6 = qword_180466330;
    qword_180466330 = 0LL;
    dword_180466310 = 0;
    EventUnregister(v6);
    v7 = qword_1804663A0;
    qword_1804663A0 = 0LL;
    dword_180466380 = 0;
    EventUnregister(v7);
    v8 = qword_1804663D8;
    qword_1804663D8 = 0LL;
    dword_1804663B8 = 0;
    EventUnregister(v8);
    v9 = RegHandle;
    RegHandle = 0LL;
    dword_180466348 = 0;
    EventUnregister(v9);
  }
  return 1;
}
