/*
 * XREFs of _Microsoft::Diagnostics::UtcApiManager::EscalateScenario_::_1_::catch$69 @ 0x18036C587
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_CaughtException@in1diag3@details@wil@@YAJPEAXIPEBD@Z @ 0x180152A18 (-Return_CaughtException@in1diag3@details@wil@@YAJPEAXIPEBD@Z.c)
 */

__int64 __fastcall Microsoft::Diagnostics::UtcApiManager::EscalateScenario_::_1_::catch_69(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        const char *a4)
{
  *(_DWORD *)(a2 + 120) = wil::details::in1diag3::Return_CaughtException(
                            *(wil::details::in1diag3 **)(a2 + 840),
                            (void *)0x4F3,
                            (int)"onecore\\base\\telemetry\\utc\\service\\engine\\utcapimanager.cpp",
                            a4);
  return 0LL;
}
