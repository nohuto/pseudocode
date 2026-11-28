/*
 * XREFs of DllMain @ 0x180034864
 * Callers:
 *     dllmain_dispatch @ 0x18001588C (dllmain_dispatch.c)
 * Callees:
 *     memset_0 @ 0x180016834 (memset_0.c)
 *     ?WilFailFast@details@wil@@YAXAEBUFailureInfo@2@@Z @ 0x180026EA0 (-WilFailFast@details@wil@@YAXAEBUFailureInfo@2@@Z.c)
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_TSR61092462@@@details@wil@@QEAA_NXZ @ 0x18002AFDC (-__private_IsEnabled@-$FeatureImpl@U__WilFeatureTraits_Feature_TSR61092462@@@detail_ea_18002AFDC.c)
 */

BOOL __stdcall DllMain(HINSTANCE hinstDLL, DWORD fdwReason, LPVOID lpvReserved)
{
  const struct wil::FailureInfo *v4; // rdx
  _BYTE v5[168]; // [rsp+20h] [rbp-A8h] BYREF

  if ( fdwReason != 1 )
    return 0;
  _ThisDll = hinstDLL;
  if ( wil::details::FeatureImpl<__WilFeatureTraits_Feature_TSR61092462>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_TSR61092462>::GetImpl'::`2'::impl) )
  {
    if ( wil::details::g_pfnTelemetryCallback )
    {
      if ( (char *)wil::details::g_pfnTelemetryCallback != (char *)LogTabSvcFallbackTelemetry )
      {
        memset_0(v5, 0, 0x98uLL);
        wil::details::WilFailFast((wil::details *)v5, v4);
      }
    }
    wil::details::g_pfnTelemetryCallback = (__int64 (__fastcall *)(_QWORD, _QWORD))LogTabSvcFallbackTelemetry;
  }
  return 1;
}
