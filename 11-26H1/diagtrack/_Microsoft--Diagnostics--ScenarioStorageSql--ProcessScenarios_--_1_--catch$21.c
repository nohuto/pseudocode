/*
 * XREFs of _Microsoft::Diagnostics::ScenarioStorageSql::ProcessScenarios_::_1_::catch$21 @ 0x180365E0F
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_CaughtException@in1diag3@details@wil@@YAJPEAXIPEBD@Z @ 0x18018241C (-Return_CaughtException@in1diag3@details@wil@@YAJPEAXIPEBD@Z.c)
 */

__int64 __fastcall Microsoft::Diagnostics::ScenarioStorageSql::ProcessScenarios_::_1_::catch_21(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        const char *a4)
{
  *(_DWORD *)(a2 + 176) = wil::details::in1diag3::Return_CaughtException(
                            *(wil::details::in1diag3 **)(a2 + 440),
                            (void *)0xE3,
                            (int)"onecore\\base\\telemetry\\utc\\service\\scenarios\\base\\scenariostoragesql.cpp",
                            a4);
  return 0LL;
}
