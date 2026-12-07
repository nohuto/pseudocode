/*
 * XREFs of wil::details::_lambda_2_::operator()
 * Callers:
 *     wil::details::_dynamic_initializer_for__g_header_init_InitializeResultHeader__
 * Callees:
 *     <none>
 */

__int64 wil::details::_lambda_2_::operator()()
{
  wil::details::g_pfnGetContextAndNotifyFailure = (__int64)wil::details::GetContextAndNotifyFailure;
  wil::details_abi::g_pProcessLocalData = (__int64)&wil::details::g_processLocalData;
  wil::details::g_pThreadFailureCallbacks = (__int64)&wil::details::g_threadFailureCallbacks;
  return 1LL;
}
