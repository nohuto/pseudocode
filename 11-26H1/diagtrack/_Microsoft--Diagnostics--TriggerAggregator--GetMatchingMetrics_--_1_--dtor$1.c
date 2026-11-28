/*
 * XREFs of _Microsoft::Diagnostics::TriggerAggregator::GetMatchingMetrics_::_1_::dtor$1 @ 0x180387A33
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$vector@V?$shared_ptr@VMetricApiStorageEntry@Diagnostics@Microsoft@@@std@@V?$allocator@V?$shared_ptr@VMetricApiStorageEntry@Diagnostics@Microsoft@@@std@@@2@@std@@QEAA@XZ @ 0x18027ED58 (--1-$vector@V-$shared_ptr@VMetricApiStorageEntry@Diagnostics@Microsoft@@@std@@V-$allocator@V-$sh.c)
 */

void __fastcall Microsoft::Diagnostics::TriggerAggregator::GetMatchingMetrics_::_1_::dtor_1(__int64 a1, __int64 a2)
{
  if ( (*(_DWORD *)(a2 + 32) & 1) != 0 )
  {
    *(_DWORD *)(a2 + 32) &= ~1u;
    std::vector<std::shared_ptr<Microsoft::Diagnostics::MetricApiStorageEntry>>::~vector<std::shared_ptr<Microsoft::Diagnostics::MetricApiStorageEntry>>(*(_QWORD *)(a2 + 40));
  }
}
