/*
 * XREFs of _Microsoft::Diagnostics::TriggerAggregator::FinalizeAggregateEvents_::_1_::dtor$16 @ 0x180369B2A
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

int __fastcall Microsoft::Diagnostics::TriggerAggregator::FinalizeAggregateEvents_::_1_::dtor_16(
        __int64 a1,
        __int64 a2)
{
  return std::unique_lock<std::mutex>::~unique_lock<std::mutex>(a2 + 288);
}
