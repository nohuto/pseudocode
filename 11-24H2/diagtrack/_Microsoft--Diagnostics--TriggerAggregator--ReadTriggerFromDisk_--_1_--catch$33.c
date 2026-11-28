/*
 * XREFs of _Microsoft::Diagnostics::TriggerAggregator::ReadTriggerFromDisk_::_1_::catch$33 @ 0x1803582E6
 * Callers:
 *     <none>
 * Callees:
 *     ?Log_CaughtException@in1diag3@details@wil@@YAJPEAXIPEBD@Z @ 0x1801D4C34 (-Log_CaughtException@in1diag3@details@wil@@YAJPEAXIPEBD@Z.c)
 */

__int64 __fastcall Microsoft::Diagnostics::TriggerAggregator::ReadTriggerFromDisk_::_1_::catch_33(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        const char *a4)
{
  wil::details::in1diag3::Log_CaughtException(
    *(wil::details::in1diag3 **)(a2 + 472),
    (void *)0xA97,
    (int)"onecore\\base\\telemetry\\utc\\service\\triggers\\triggeraggregator.cpp",
    a4);
  return 0LL;
}
