/*
 * XREFs of ?SetFailfastWithContextCallback@wil@@YAXP6AXAEBUFailureInfo@1@@_E@Z @ 0x180131548
 * Callers:
 *     WilInitialize @ 0x180072E80 (WilInitialize.c)
 * Callees:
 *     ?WilFailFast@details@wil@@YAXAEBUFailureInfo@2@@Z @ 0x1800B1254 (-WilFailFast@details@wil@@YAXAEBUFailureInfo@2@@Z.c)
 *     memset_0 @ 0x180126E91 (memset_0.c)
 *     __security_check_cookie @ 0x180199420 (__security_check_cookie.c)
 */

__int64 (__fastcall *wil::SetFailfastWithContextCallback())(_QWORD, _QWORD)
{
  __int64 (__fastcall *result)(_QWORD, _QWORD); // rax
  const struct wil::FailureInfo *v1; // rdx
  _BYTE v2[160]; // [rsp+20h] [rbp-B8h] BYREF

  result = wil::details::g_pfnFailfastWithContextCallback;
  if ( wil::details::g_pfnFailfastWithContextCallback
    && (char *)wil::details::g_pfnFailfastWithContextCallback != (char *)wil::details::FailfastWithContextCallback )
  {
    memset_0(v2, 0, 0x98uLL);
    wil::details::WilFailFast((wil::details *)v2, v1);
  }
  wil::details::g_pfnFailfastWithContextCallback = (__int64 (__fastcall *)(_QWORD, _QWORD))wil::details::FailfastWithContextCallback;
  return result;
}
