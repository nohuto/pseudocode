/*
 * XREFs of _Microsoft::Diagnostics::TriggerAggregator::WriteTriggerToDisk_::_1_::catch$18 @ 0x1803766B0
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_CaughtException@in1diag3@details@wil@@YAJPEAXIPEBD@Z @ 0x180153658 (-Return_CaughtException@in1diag3@details@wil@@YAJPEAXIPEBD@Z.c)
 */

__int64 __fastcall Microsoft::Diagnostics::TriggerAggregator::WriteTriggerToDisk_::_1_::catch_18(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        const char *a4)
{
  *(_DWORD *)(a2 + 80) = wil::details::in1diag3::Return_CaughtException(
                           *(wil::details::in1diag3 **)(a2 + 408),
                           (void *)0xA1A,
                           (int)"onecore\\base\\telemetry\\utc\\service\\triggers\\triggeraggregator.cpp",
                           a4);
  return 0LL;
}
