/*
 * XREFs of ?SetResultLoggingCallback@wil@@YAXP6AXAEBUFailureInfo@1@@_E@Z @ 0x1801F6968
 * Callers:
 *     ?InitializeComponent@LifetimeManager@Diagnostics@Microsoft@@QEAAJVComponentInitializationMode@23@AEBUInProcInitConfig@123@@Z @ 0x1801F1238 (-InitializeComponent@LifetimeManager@Diagnostics@Microsoft@@QEAAJVComponentInitializationMode@23.c)
 * Callees:
 *     ?WilFailFast@details@wil@@YAXAEBUFailureInfo@2@@Z @ 0x180175FA4 (-WilFailFast@details@wil@@YAXAEBUFailureInfo@2@@Z.c)
 *     memset_0 @ 0x18019B37C (memset_0.c)
 */

__int64 (__fastcall *wil::SetResultLoggingCallback())(_QWORD)
{
  __int64 (__fastcall *result)(_QWORD); // rax
  const struct wil::FailureInfo *v1; // rdx
  _BYTE v2[168]; // [rsp+20h] [rbp-A8h] BYREF

  result = wil::details::g_pfnLoggingCallback;
  if ( wil::details::g_pfnLoggingCallback
    && (char *)wil::details::g_pfnLoggingCallback != (char *)Microsoft::Diagnostics::ResultLoggingCallbackUtc )
  {
    memset_0(v2, 0, 0x98uLL);
    wil::details::WilFailFast((wil::details *)v2, v1);
  }
  wil::details::g_pfnLoggingCallback = (__int64 (__fastcall *)(_QWORD))Microsoft::Diagnostics::ResultLoggingCallbackUtc;
  return result;
}
