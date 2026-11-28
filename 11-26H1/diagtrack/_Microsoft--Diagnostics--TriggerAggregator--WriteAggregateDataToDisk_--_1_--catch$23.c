/*
 * XREFs of _Microsoft::Diagnostics::TriggerAggregator::WriteAggregateDataToDisk_::_1_::catch$23 @ 0x180374232
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_CaughtException@in1diag3@details@wil@@YAJPEAXIPEBD@Z @ 0x18018241C (-Return_CaughtException@in1diag3@details@wil@@YAJPEAXIPEBD@Z.c)
 */

__int64 __fastcall Microsoft::Diagnostics::TriggerAggregator::WriteAggregateDataToDisk_::_1_::catch_23(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        const char *a4)
{
  *(_DWORD *)(a2 + 48) = wil::details::in1diag3::Return_CaughtException(
                           *(wil::details::in1diag3 **)(a2 + 280),
                           (void *)0x9DB,
                           (int)"onecore\\base\\telemetry\\utc\\service\\triggers\\triggeraggregator.cpp",
                           a4);
  return 0LL;
}
