/*
 * XREFs of ??0CAudioDGModule@@QEAA@XZ
 * Callers:
 *     _dynamic_initializer_for___AtlModule__
 * Callees:
 *     ??0?$CAtlExeModuleT@VCAudioDGModule@@@ATL@@QEAA@XZ
 *     ?AeWmiInitialize@@YAHPEBU_GUID@@@Z
 *     ?WilFailFast@details@wil@@YAXAEBUFailureInfo@2@@Z
 *     memset_0
 */

// Hidden C++ exception states: #wind=5
CAudioDGModule *__fastcall CAudioDGModule::CAudioDGModule(CAudioDGModule *this)
{
  const struct _GUID *v1; // rcx
  const struct wil::FailureInfo *v2; // rdx
  _BYTE v4[168]; // [rsp+20h] [rbp-A8h] BYREF

  ATL::CAtlExeModuleT<CAudioDGModule>::CAtlExeModuleT<CAudioDGModule>();
  _AtlModule = (__int64)&CAudioDGModule::`vftable'{for `ATL::CAtlExeModuleT<CAudioDGModule>'};
  qword_1400E6158 = (__int64)&CAudioDGModule::`vftable'{for `IAudioHealthMonitor'};
  qword_1400E6168 = 0LL;
  hHandle = 0LL;
  qword_1400E6178 = 0LL;
  dword_1400E6180 = 0;
  byte_1400E6184 = 0;
  qword_1400E6188 = 0LL;
  AeWmiInitialize(v1);
  if ( wil::details::g_pfnTelemetryCallback
    && (void (__fastcall *)(bool, const struct wil::FailureInfo *))wil::details::g_pfnTelemetryCallback != AudioDgTelemetryProvider::FallbackTelemetryCallback )
  {
    memset_0(v4, 0, 0x98uLL);
    wil::details::WilFailFast((wil::details *)v4, v2);
  }
  wil::details::g_pfnTelemetryCallback = (__int64)AudioDgTelemetryProvider::FallbackTelemetryCallback;
  SetUnhandledExceptionFilter(AudioDGUnhandledExceptionFilter);
  return (CAudioDGModule *)&_AtlModule;
}
