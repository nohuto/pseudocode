/*
 * XREFs of DllMain
 * Callers:
 *     dllmain_dispatch
 * Callees:
 *     ?WilFailFast@details@wil@@YAXAEBUFailureInfo@2@@Z
 *     memset_0
 */

BOOL __stdcall DllMain(HINSTANCE hinstDLL, DWORD fdwReason, LPVOID lpvReserved)
{
  BOOL v3; // edi
  const struct wil::FailureInfo *v4; // rdx
  WPP_TRACE_CONTROL_BLOCK *v5; // rsi
  __int64 UmRegistrationHandle; // rcx
  __int64 v8; // [rsp+40h] [rbp-B8h] BYREF
  _BYTE v9[160]; // [rsp+50h] [rbp-A8h] BYREF

  v3 = 1;
  if ( fdwReason == 1 )
  {
    DisableThreadLibraryCalls(hinstDLL);
    hHeap = GetProcessHeap();
    g_fEventTracingEnabled = EtwRegisterTraceGuidsW(
                               (__int64)AeWmiCallback,
                               0LL,
                               (__int64)&AEWMIGUID,
                               1LL,
                               (__int64)&v8,
                               0LL,
                               0LL,
                               (__int64)&qword_18016F020,
                               (__int64)&GUID_NULL,
                               0LL) == 0;
    if ( wil::details::g_pfnTelemetryCallback
      && (char *)wil::details::g_pfnTelemetryCallback != (char *)AudioSrvTelemetryProvider::FallbackTelemetryCallback )
    {
      memset_0(v9, 0, 0x98uLL);
      wil::details::WilFailFast((wil::details *)v9, v4);
    }
    wil::details::g_pfnTelemetryCallback = (__int64 (__fastcall *)(_QWORD, _QWORD))AudioSrvTelemetryProvider::FallbackTelemetryCallback;
    dword_1801D5A08 = 1;
    if ( ATL::CAtlBaseModule::m_bInitFailed )
    {
      dword_1801D5A0C = 0;
      v3 = 0;
      dword_1801D5A08 = 0;
    }
    else
    {
      dword_1801D5A0C = 1;
    }
  }
  else if ( !fdwReason && !lpvReserved )
  {
    dword_1801D5A08 = 0;
    dword_1801D5A0C = 0;
    if ( g_fEventTracingEnabled )
    {
      EtwUnregisterTraceGuids(qword_18016F020);
      qword_18016F020 = 0LL;
      g_hAEWMITraceHandle = 0LL;
    }
    v5 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control )
    {
      while ( v5 )
      {
        UmRegistrationHandle = v5->UmRegistrationHandle;
        if ( UmRegistrationHandle )
        {
          EtwUnregisterTraceGuids(UmRegistrationHandle);
          v5->UmRegistrationHandle = 0LL;
        }
        v5 = v5->Next;
      }
      WPP_GLOBAL_Control = (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control;
    }
  }
  return v3;
}
