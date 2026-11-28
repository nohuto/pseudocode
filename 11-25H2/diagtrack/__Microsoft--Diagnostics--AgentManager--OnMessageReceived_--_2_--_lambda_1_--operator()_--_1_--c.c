/*
 * XREFs of __Microsoft::Diagnostics::AgentManager::OnMessageReceived_::_2_::_lambda_1_::operator()_::_1_::catch$22 @ 0x1803575E2
 * Callers:
 *     <none>
 * Callees:
 *     ?Log_CaughtException@in1diag3@details@wil@@YAJPEAXIPEBD@Z @ 0x1801D4484 (-Log_CaughtException@in1diag3@details@wil@@YAJPEAXIPEBD@Z.c)
 */

__int64 __fastcall _Microsoft::Diagnostics::AgentManager::OnMessageReceived_::_2_::_lambda_1_::operator()_::_1_::catch_22(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        const char *a4)
{
  wil::details::in1diag3::Log_CaughtException(
    *(wil::details::in1diag3 **)(a2 + 1928),
    (void *)0x3C7,
    (int)"onecore\\base\\telemetry\\utc\\service\\engine\\agentmanager.cpp",
    a4);
  return 0LL;
}
