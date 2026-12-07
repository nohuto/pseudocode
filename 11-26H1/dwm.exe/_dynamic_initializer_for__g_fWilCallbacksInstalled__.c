/*
 * XREFs of _dynamic_initializer_for__g_fWilCallbacksInstalled__
 * Callers:
 *     <none>
 * Callees:
 *     ?WilFailFast@details@wil@@YAXAEBUFailureInfo@2@@Z
 *     memset_0
 */

void (__fastcall __noreturn *dynamic_initializer_for__g_fWilCallbacksInstalled__())(const struct wil::FailureInfo *)
{
  void (__fastcall __noreturn *result)(const struct wil::FailureInfo *); // rax
  const struct wil::FailureInfo *v1; // rdx
  _BYTE v2[168]; // [rsp+20h] [rbp-A8h] BYREF

  if ( wil::details::g_pfnLoggingCallback
    && (void (__fastcall *)(const struct wil::FailureInfo *))wil::details::g_pfnLoggingCallback != WilResultLoggingCallback_MaybeFailFast )
  {
    memset_0(v2, 0, 0x98uLL);
    wil::details::WilFailFast((wil::details *)v2, v1);
  }
  result = WilFailFastHook;
  wil::details::g_pfnLoggingCallback = (__int64)WilResultLoggingCallback_MaybeFailFast;
  wil::g_pfnWilFailFast = (__int64 (__fastcall *)(_QWORD, _QWORD))WilFailFastHook;
  return result;
}
