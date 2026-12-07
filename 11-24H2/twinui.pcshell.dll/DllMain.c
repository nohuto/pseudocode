/*
 * XREFs of DllMain
 * Callers:
 *     dllmain_dispatch
 * Callees:
 *     ?WilFailFast@details@wil@@YAXAEBUFailureInfo@2@@Z
 *     McGenEventRegister_EventRegister
 *     McGenEventUnregister_EventUnregister
 *     memset_0
 *     TraceLoggingRegisterEx_EventRegister_EventSetInformation
 */

// local variable allocation has failed, the output may be wrong!
BOOL __stdcall DllMain(HINSTANCE hinstDLL, DWORD fdwReason, LPVOID lpvReserved)
{
  REGHANDLE v5; // rcx
  const struct wil::FailureInfo *v6; // rdx
  _BYTE v7[168]; // [rsp+20h] [rbp-A8h] BYREF

  if ( fdwReason )
  {
    if ( fdwReason == 1 )
    {
      McGenEventRegister_EventRegister(
        (__int64)hinstDLL,
        *(__int64 *)&fdwReason,
        MICROSOFT_TWINUI_PUBLISHER_Context,
        MICROSOFT_TWINUI_PUBLISHER_Context);
      EventSetInformation(
        MICROSOFT_TWINUI_PUBLISHER_Context[0],
        EventProviderSetTraits,
        &`EnableManifestedProviderForMicrosoftTelemetry'::`2'::Traits,
        (unsigned __int16)`EnableManifestedProviderForMicrosoftTelemetry'::`2'::Traits);
      TraceLoggingRegisterEx_EventRegister_EventSetInformation((char *)&dword_18093F6A8);
      hModule = hinstDLL;
      dword_1809463A0 = 123;
      DisableThreadLibraryCalls(hinstDLL);
      if ( wil::details::g_pfnLoggingCallback
        && (char *)wil::details::g_pfnLoggingCallback != (char *)lambda_214ca939d245dcc6b727c3af460273a4_::_lambda_invoker_cdecl_ )
      {
        memset_0(v7, 0, 0x98uLL);
        wil::details::WilFailFast((wil::details *)v7, v6);
      }
      wil::details::g_pfnLoggingCallback = (__int64 (__fastcall *)(_QWORD))lambda_214ca939d245dcc6b727c3af460273a4_::_lambda_invoker_cdecl_;
    }
  }
  else
  {
    McGenEventUnregister_EventUnregister(MICROSOFT_TWINUI_PUBLISHER_Context);
    v5 = RegHandle;
    RegHandle = 0LL;
    dword_18093F6A8 = 0;
    EventUnregister(v5);
    if ( g_hActCtx != (HANDLE)-1LL )
    {
      ReleaseActCtx(g_hActCtx);
      g_hActCtx = (HANDLE)-1LL;
    }
    if ( hModule )
    {
      hModule = (HMODULE)-1LL;
    }
  }
  return 1;
}
