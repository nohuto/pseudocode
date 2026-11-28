/*
 * XREFs of _Microsoft::Diagnostics::AgentUtcApiManager::SnapHostMiniTrace_::_1_::catch$55 @ 0x18036EF8C
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_CaughtException@in1diag3@details@wil@@YAJPEAXIPEBD@Z @ 0x180153658 (-Return_CaughtException@in1diag3@details@wil@@YAJPEAXIPEBD@Z.c)
 */

__int64 __fastcall Microsoft::Diagnostics::AgentUtcApiManager::SnapHostMiniTrace_::_1_::catch_55(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        const char *a4)
{
  *(_DWORD *)(a2 + 88) = wil::details::in1diag3::Return_CaughtException(
                           *(wil::details::in1diag3 **)(a2 + 632),
                           (void *)0x65,
                           (int)"onecore\\base\\telemetry\\utc\\service\\engine\\agentutcapimanager.cpp",
                           a4);
  return 0LL;
}
