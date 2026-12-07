/*
 * XREFs of DllMain
 * Callers:
 *     dllmain_dispatch
 * Callees:
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_TSR61092462@@@details@wil@@QEAA_NXZ
 *     ?WilFailFast@details@wil@@YAXAEBUFailureInfo@2@@Z
 *     memset_0
 */

BOOL __stdcall DllMain(HINSTANCE hinstDLL, DWORD fdwReason, LPVOID lpvReserved)
{
  const struct wil::FailureInfo *v4; // rdx
  _BYTE v5[168]; // [rsp+20h] [rbp-A8h] BYREF

  if ( fdwReason != 1 )
  {
    return 0;
  }
  _ThisDll = hinstDLL;
  if ( wil::details::FeatureImpl<__WilFeatureTraits_Feature_TSR61092462>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_TSR61092462>::GetImpl'::`2'::impl) )
  {
    if ( wil::details::g_pfnTelemetryCallback )
    {
      if ( (__int64 (__fastcall *)())wil::details::g_pfnTelemetryCallback != LogTabSvcFallbackTelemetry )
      {
        memset_0(v5, 0, 0x98uLL);
        wil::details::WilFailFast((wil::details *)v5, v4);
      }
    }
    wil::details::g_pfnTelemetryCallback = (__int64)LogTabSvcFallbackTelemetry;
  }
  return 1;
}
