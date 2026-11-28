/*
 * XREFs of DllMain @ 0x18017EEB8
 * Callers:
 *     dllmain_dispatch @ 0x1801FECBC (dllmain_dispatch.c)
 * Callees:
 *     TraceLoggingRegisterEx_EventRegister_EventSetInformation @ 0x1800032C4 (TraceLoggingRegisterEx_EventRegister_EventSetInformation.c)
 *     ??$Write@$$V@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2@Z @ 0x180112738 (--$Write@$$V@-$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESC.c)
 *     _tlgKeywordOn @ 0x180132310 (_tlgKeywordOn.c)
 *     ?MarkDiagTrackInactive@@YAXXZ @ 0x1802309C8 (-MarkDiagTrackInactive@@YAXXZ.c)
 *     McGenEventRegister_EventRegister @ 0x180232130 (McGenEventRegister_EventRegister.c)
 *     McGenEventUnregister_EventUnregister @ 0x18023215C (McGenEventUnregister_EventUnregister.c)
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
      (ULONGLONG *)&dword_1804793B8,
      (ULONGLONG)DiagTrackTraceLoggingEnableCallback);
    TraceLoggingRegisterEx_EventRegister_EventSetInformation((ULONGLONG *)&dword_180479348, 0LL);
    TraceLoggingRegisterEx_EventRegister_EventSetInformation((ULONGLONG *)&dword_180479310, 0LL);
    TraceLoggingRegisterEx_EventRegister_EventSetInformation((ULONGLONG *)&dword_180479380, 0LL);
    if ( (unsigned int)dword_1804793B8 > 4 && tlgKeywordOn((__int64)&dword_1804793B8, 16LL) )
      _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<>(
        (__int64)&dword_1804793B8,
        byte_180405A77);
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
    if ( (unsigned int)dword_1804793B8 > 4 && tlgKeywordOn((__int64)&dword_1804793B8, 16LL) )
      _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<>(
        (__int64)&dword_1804793B8,
        byte_180405A49);
    v6 = qword_1804793A0;
    qword_1804793A0 = 0LL;
    dword_180479380 = 0;
    EventUnregister(v6);
    v7 = qword_180479330;
    qword_180479330 = 0LL;
    dword_180479310 = 0;
    EventUnregister(v7);
    v8 = qword_180479368;
    qword_180479368 = 0LL;
    dword_180479348 = 0;
    EventUnregister(v8);
    v9 = qword_1804793D8;
    qword_1804793D8 = 0LL;
    dword_1804793B8 = 0;
    EventUnregister(v9);
  }
  return 1;
}
