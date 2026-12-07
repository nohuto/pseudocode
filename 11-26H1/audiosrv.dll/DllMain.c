/*
 * XREFs of DllMain
 * Callers:
 *     dllmain_dispatch
 * Callees:
 *     ?AeWmiInitialize@@YAHPEBU_GUID@@@Z
 *     ?WilFailFast@details@wil@@YAXAEBUFailureInfo@2@@Z
 *     memset_0
 *     WppCleanupUm
 */

BOOL __stdcall DllMain(HINSTANCE hinstDLL, DWORD fdwReason, LPVOID lpvReserved)
{
  BOOL v3; // edi
  const struct _GUID *v4; // rcx
  const struct wil::FailureInfo *v5; // rdx
  _BYTE v7[168]; // [rsp+20h] [rbp-A8h] BYREF

  v3 = 1;
  if ( fdwReason == 1 )
  {
    DisableThreadLibraryCalls(hinstDLL);
    g_hHeap = GetProcessHeap();
    AeWmiInitialize(v4);
    if ( wil::details::g_pfnTelemetryCallback
      && (char *)wil::details::g_pfnTelemetryCallback != (char *)AudioSrvTelemetryProvider::FallbackTelemetryCallback )
    {
      memset_0(v7, 0, 0x98uLL);
      wil::details::WilFailFast((wil::details *)v7, v5);
    }
    wil::details::g_pfnTelemetryCallback = (__int64 (__fastcall *)(_QWORD, _QWORD))AudioSrvTelemetryProvider::FallbackTelemetryCallback;
    dword_1801E9B8C = 1;
    if ( ATL::CAtlBaseModule::m_bInitFailed )
    {
      v3 = 0;
      dword_1801E9B88 = 0;
      dword_1801E9B8C = 0;
    }
    else
    {
      dword_1801E9B88 = 1;
    }
  }
  else if ( !fdwReason && !lpvReserved )
  {
    dword_1801E9B8C = 0;
    dword_1801E9B88 = 0;
    if ( g_fEventTracingEnabled )
    {
      EtwUnregisterTraceGuids(qword_18017F020);
      qword_18017F020 = 0LL;
      g_hAEWMITraceHandle = 0LL;
    }
    WppCleanupUm();
  }
  return v3;
}
