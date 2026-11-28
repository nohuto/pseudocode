/*
 * XREFs of _Microsoft::Diagnostics::AgentManager::SnapHostTrace_::_1_::catch$22 @ 0x18036D48E
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_CaughtException@in1diag3@details@wil@@YAJPEAXIPEBD@Z @ 0x180153658 (-Return_CaughtException@in1diag3@details@wil@@YAJPEAXIPEBD@Z.c)
 */

__int64 __fastcall Microsoft::Diagnostics::AgentManager::SnapHostTrace_::_1_::catch_22(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        const char *a4)
{
  *(_DWORD *)(a2 + 136) = wil::details::in1diag3::Return_CaughtException(
                            *(wil::details::in1diag3 **)(a2 + 856),
                            (void *)0x712,
                            (int)"onecore\\base\\telemetry\\utc\\service\\engine\\agentmanager.cpp",
                            a4);
  return 0LL;
}
