/*
 * XREFs of DllMain @ 0x180015410
 * Callers:
 *     __DllMainCRTStartup @ 0x180017A54 (__DllMainCRTStartup.c)
 * Callees:
 *     ?WilFailFast@details@wil@@YAXAEBUFailureInfo@2@@Z @ 0x18002819C (-WilFailFast@details@wil@@YAXAEBUFailureInfo@2@@Z.c)
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_TSR61092462@@@details@wil@@QEAA_NXZ @ 0x18002C278 (-__private_IsEnabled@-$FeatureImpl@U__WilFeatureTraits_Feature_TSR61092462@@@detail_ea_18002C278.c)
 */

BOOL __stdcall DllMain(HINSTANCE hinstDLL, DWORD fdwReason, LPVOID lpvReserved)
{
  const struct wil::FailureInfo *v4; // rdx
  _OWORD v5[9]; // [rsp+20h] [rbp-A8h] BYREF
  __int64 v6; // [rsp+B0h] [rbp-18h]

  if ( fdwReason != 1 )
    return 0;
  _ThisDll = hinstDLL;
  if ( (unsigned __int8)wil::details::FeatureImpl<__WilFeatureTraits_Feature_TSR61092462>::__private_IsEnabled(&`wil::Feature<__WilFeatureTraits_Feature_TSR61092462>::GetImpl'::`2'::impl) )
  {
    if ( wil::details::g_pfnTelemetryCallback )
    {
      if ( (__int64 (__fastcall *)())wil::details::g_pfnTelemetryCallback != LogTabSvcFallbackTelemetry )
      {
        memset(v5, 0, sizeof(v5));
        v6 = 0LL;
        wil::details::WilFailFast((wil::details *)v5, v4);
      }
    }
    wil::details::g_pfnTelemetryCallback = (__int64)LogTabSvcFallbackTelemetry;
  }
  return 1;
}
