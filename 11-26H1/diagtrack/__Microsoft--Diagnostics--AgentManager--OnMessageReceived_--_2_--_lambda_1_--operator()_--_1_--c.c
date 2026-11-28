/*
 * XREFs of __Microsoft::Diagnostics::AgentManager::OnMessageReceived_::_2_::_lambda_1_::operator()_::_1_::catch$23 @ 0x1803698B0
 * Callers:
 *     <none>
 * Callees:
 *     ?Log_CaughtException@in1diag3@details@wil@@YAJPEAXIPEBD@Z @ 0x1801A3C8C (-Log_CaughtException@in1diag3@details@wil@@YAJPEAXIPEBD@Z.c)
 */

__int64 __fastcall _Microsoft::Diagnostics::AgentManager::OnMessageReceived_::_2_::_lambda_1_::operator()_::_1_::catch_23(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        const char *a4)
{
  wil::details::in1diag3::Log_CaughtException(
    *(wil::details::in1diag3 **)(a2 + 1800),
    (void *)0x3C5,
    (int)"onecore\\base\\telemetry\\utc\\service\\engine\\agentmanager.cpp",
    a4);
  return 0LL;
}
