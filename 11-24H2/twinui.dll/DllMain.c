/*
 * XREFs of DllMain
 * Callers:
 *     dllmain_dispatch
 * Callees:
 *     ?FreeTLS@@YAXPEAK@Z
 *     McGenEventRegister_EventRegister
 *     McGenEventUnregister_EventUnregister
 *     TraceLoggingRegisterEx_EventRegister_EventSetInformation
 *     WPP_INIT_CONTROL_ARRAY
 *     WppCleanupUm
 *     WppInitUm
 */

BOOL __stdcall DllMain(HINSTANCE hinstDLL, DWORD fdwReason, LPVOID lpvReserved)
{
  __int64 v5; // rdx
  __int64 v6; // rdx
  __int64 v7; // rdx
  __int64 v8; // rdx
  REGHANDLE v9; // rcx

  if ( fdwReason )
  {
    if ( fdwReason == 1 )
    {
      WPP_INIT_CONTROL_ARRAY();
      qword_1804CDB28 = (__int64)&WPP_ThisDir_CTLGUID_AUTOPLAYLIB;
      WPP_REGISTRATION_GUIDS = (__int64)&WPP_ThisDir_CTLGUID_APPPOS;
      qword_1804CDB30 = (__int64)&WPP_ThisDir_CTLGUID_SHAREANDDEVICESLIB;
      qword_1804CDB38 = (__int64)&WPP_ThisDir_CTLGUID_MTCUILIB;
      qword_1804CDB40 = (__int64)&WPP_ThisDir_CTLGUID_BACKSTACKMUSICPLAYLIB;
      qword_1804CDB48 = (__int64)&WPP_ThisDir_CTLGUID_NOWPLAYINGSESSIONMANAGER;
      WPP_GLOBAL_Control = (WPP_TRACE_CONTROL_BLOCK *)&WPP_MAIN_CB;
      WppInitUm();
      McGenEventRegister_EventRegister(
        &MICROSOFT_TWINUI_PUBLISHER,
        v5,
        &MICROSOFT_TWINUI_PUBLISHER_Context,
        &MICROSOFT_TWINUI_PUBLISHER_Context);
      EventSetInformation(
        MICROSOFT_TWINUI_PUBLISHER_Context,
        EventProviderSetTraits,
        &`EnableManifestedProviderForMicrosoftTelemetry'::`2'::Traits,
        (unsigned __int16)`EnableManifestedProviderForMicrosoftTelemetry'::`2'::Traits);
      TraceLoggingRegisterEx_EventRegister_EventSetInformation((char *)&dword_1804C6188);
      McGenEventRegister_EventRegister(
        &Microsoft_Windows_Shell_Core_Provider,
        v6,
        Microsoft_Windows_Shell_Core_Provider_Context,
        Microsoft_Windows_Shell_Core_Provider_Context);
      McGenEventRegister_EventRegister(
        &ApplicabilityEngine_ETW_Provider,
        v7,
        ApplicabilityEngine_ETW_Provider_Context,
        ApplicabilityEngine_ETW_Provider_Context);
      McGenEventRegister_EventRegister(
        &MICROSOFT_TWINAPI_PUBLISHER,
        v8,
        MICROSOFT_TWINAPI_PUBLISHER_Context,
        MICROSOFT_TWINAPI_PUBLISHER_Context);
      hModule = hinstDLL;
      dword_1804CDFA8 = 123;
      DisableThreadLibraryCalls(hinstDLL);
      g_hInstance = hinstDLL;
      g_pfnResultLoggingCallback = (__int64 (__fastcall *)(_QWORD, _QWORD, _QWORD, _QWORD))lambda_7ef0a0c1aed96a870186b4ef085da81b_::_lambda_invoker_cdecl_;
    }
  }
  else
  {
    FreeTLS(&g_tlsThumbnailCache);
    FreeTLS(&g_tlsUIThumbnailCache);
    McGenEventUnregister_EventUnregister(&MICROSOFT_TWINUI_PUBLISHER_Context);
    v9 = RegHandle;
    RegHandle = 0LL;
    dword_1804C6188 = 0;
    EventUnregister(v9);
    McGenEventUnregister_EventUnregister(Microsoft_Windows_Shell_Core_Provider_Context);
    McGenEventUnregister_EventUnregister(ApplicabilityEngine_ETW_Provider_Context);
    McGenEventUnregister_EventUnregister(MICROSOFT_TWINAPI_PUBLISHER_Context);
    if ( g_hActCtx != (HANDLE)-1LL )
    {
      ReleaseActCtx(g_hActCtx);
      g_hActCtx = (HANDLE)-1LL;
    }
    if ( hModule )
    {
      hModule = (HMODULE)-1LL;
    }
    WppCleanupUm();
  }
  return 1;
}
