/*
 * XREFs of _Microsoft::Diagnostics::TriggerAggregator::FinalizeAggregateEvents_::_1_::catch$42 @ 0x180374E88
 * Callers:
 *     <none>
 * Callees:
 *     ?Log_CaughtException@in1diag3@details@wil@@YAJPEAXIPEBD@Z @ 0x1801D4484 (-Log_CaughtException@in1diag3@details@wil@@YAJPEAXIPEBD@Z.c)
 */

__int64 __fastcall Microsoft::Diagnostics::TriggerAggregator::FinalizeAggregateEvents_::_1_::catch_42(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        const char *a4)
{
  wil::details::in1diag3::Log_CaughtException(
    *(wil::details::in1diag3 **)(a2 + 968),
    (void *)0x5E7,
    (int)"onecore\\base\\telemetry\\utc\\service\\triggers\\triggeraggregator.cpp",
    a4);
  return 0LL;
}
