/*
 * XREFs of _Microsoft::Diagnostics::TriggerAggregator::WriteTriggerToDisk_::_1_::catch$52 @ 0x1803696B8
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_CaughtException@in1diag3@details@wil@@YAJPEAXIPEBD@Z @ 0x18018241C (-Return_CaughtException@in1diag3@details@wil@@YAJPEAXIPEBD@Z.c)
 */

__int64 __fastcall Microsoft::Diagnostics::TriggerAggregator::WriteTriggerToDisk_::_1_::catch_52(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        const char *a4)
{
  *(_DWORD *)(a2 + 48) = wil::details::in1diag3::Return_CaughtException(
                           *(wil::details::in1diag3 **)(a2 + 408),
                           (void *)0xA17,
                           (int)"onecore\\base\\telemetry\\utc\\service\\triggers\\triggeraggregator.cpp",
                           a4);
  return 0LL;
}
