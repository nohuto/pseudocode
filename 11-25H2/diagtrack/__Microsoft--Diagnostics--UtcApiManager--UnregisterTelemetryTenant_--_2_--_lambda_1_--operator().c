/*
 * XREFs of __Microsoft::Diagnostics::UtcApiManager::UnregisterTelemetryTenant_::_2_::_lambda_1_::operator()_::_1_::catch$1 @ 0x18036C30A
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_CaughtException@in1diag3@details@wil@@YAJPEAXIPEBD@Z @ 0x180152A18 (-Return_CaughtException@in1diag3@details@wil@@YAJPEAXIPEBD@Z.c)
 */

__int64 __fastcall _Microsoft::Diagnostics::UtcApiManager::UnregisterTelemetryTenant_::_2_::_lambda_1_::operator()_::_1_::catch_1(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        const char *a4)
{
  *(_DWORD *)(a2 + 144) = wil::details::in1diag3::Return_CaughtException(
                            *(wil::details::in1diag3 **)(a2 + 136),
                            (void *)0xEA6,
                            (int)"onecore\\base\\telemetry\\utc\\service\\engine\\utcapimanager.cpp",
                            a4);
  return 0LL;
}
