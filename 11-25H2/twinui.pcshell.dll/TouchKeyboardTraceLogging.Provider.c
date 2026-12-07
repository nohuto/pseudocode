/*
 * XREFs of ?Provider@TouchKeyboardTraceLogging@@SAPEBU_tlgProvider_t@@XZ
 * Callers:
 *     ?HostInvokedMethod_@TouchKeyboardTelemetry@@QEAAXPEBG00AEBURect@Foundation@Windows@@10U_GUID@@_N3333300000000333H3@Z
 * Callees:
 *     ?get@?$static_lazy@VTouchKeyboardTraceLogging@@@details@wil@@QEAAPEAVTouchKeyboardTraceLogging@@P6AXXZ@Z
 */

const struct _tlgProvider_t *__fastcall TouchKeyboardTraceLogging::Provider(__int64 a1)
{
  return (const struct _tlgProvider_t *)wil::details::static_lazy<TouchKeyboardTraceLogging>::get(
                                          a1,
                                          (void (__cdecl *)())_lambda_1ac898bd3d40bc28a50fe4f0aa1b56f0_::_lambda_invoker_cdecl_)[1];
}
