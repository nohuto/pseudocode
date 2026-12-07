/*
 * XREFs of _lambda_37662d109df7bf1399c2ed68bd4c11ee_::operator()
 * Callers:
 *     _dynamic_initializer_for__g_header_init_ResultStowedExceptionInitialize__
 * Callees:
 *     ?WilFailFast@details@wil@@YAXAEBUFailureInfo@2@@Z
 *     memset_0
 */

__int64 lambda_37662d109df7bf1399c2ed68bd4c11ee_::operator()()
{
  const struct wil::FailureInfo *v0; // rdx
  const struct wil::FailureInfo *v1; // rdx
  _BYTE v3[168]; // [rsp+20h] [rbp-A8h] BYREF

  if ( wil::details::g_pfnOriginateCallback
    && (void (__fastcall *)(wil::details *__hidden, const struct wil::FailureInfo *))wil::details::g_pfnOriginateCallback != wil::details::RaiseRoOriginateOnWilExceptions )
  {
    memset_0(v3, 0, 0x98uLL);
    wil::details::WilFailFast((wil::details *)v3, v0);
  }
  wil::details::g_pfnOriginateCallback = (__int64)wil::details::RaiseRoOriginateOnWilExceptions;
  if ( wil::details::g_pfnFailfastWithContextCallback
    && (char *)wil::details::g_pfnFailfastWithContextCallback != (char *)wil::details::FailfastWithContextCallback )
  {
    memset_0(v3, 0, 0x98uLL);
    wil::details::WilFailFast((wil::details *)v3, v1);
  }
  wil::details::g_pfnFailfastWithContextCallback = (__int64 (__fastcall *)(_QWORD, _QWORD))wil::details::FailfastWithContextCallback;
  return 1LL;
}
