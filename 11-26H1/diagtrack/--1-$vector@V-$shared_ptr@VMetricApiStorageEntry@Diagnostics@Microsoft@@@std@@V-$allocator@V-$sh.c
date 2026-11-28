/*
 * XREFs of ??1?$vector@V?$shared_ptr@VMetricApiStorageEntry@Diagnostics@Microsoft@@@std@@V?$allocator@V?$shared_ptr@VMetricApiStorageEntry@Diagnostics@Microsoft@@@std@@@2@@std@@QEAA@XZ @ 0x18027ED58
 * Callers:
 *     _Microsoft::Diagnostics::TriggerAggregator::FinalizeAggregateEvents_::_1_::dtor$2 @ 0x180376796 (_Microsoft--Diagnostics--TriggerAggregator--FinalizeAggregateEvents_--_1_--dtor$2.c)
 *     _Microsoft::Diagnostics::UtcApiManager::GetMetrics_::_1_::dtor$1 @ 0x180382648 (_Microsoft--Diagnostics--UtcApiManager--GetMetrics_--_1_--dtor$1.c)
 *     _Microsoft::Diagnostics::TriggerAggregator::GetMatchingMetrics_::_1_::dtor$1 @ 0x180387A33 (_Microsoft--Diagnostics--TriggerAggregator--GetMatchingMetrics_--_1_--dtor$1.c)
 * Callees:
 *     ??$_Destroy_range@V?$allocator@V?$shared_ptr@VIMetricEventSettings@Diagnostics@Microsoft@@@std@@@std@@@std@@YAXPEAV?$shared_ptr@VIMetricEventSettings@Diagnostics@Microsoft@@@0@QEAV10@AEAV?$allocator@V?$shared_ptr@VIMetricEventSettings@Diagnostics@Microsoft@@@std@@@0@@Z @ 0x180083B44 (--$_Destroy_range@V-$allocator@V-$shared_ptr@VIMetricEventSettings@Diagnostics@Microsoft@@@std@@.c)
 *     ??$_Deallocate@$0BA@@std@@YAXPEAX_K@Z @ 0x1801CE428 (--$_Deallocate@$0BA@@std@@YAXPEAX_K@Z.c)
 */

void __fastcall std::vector<std::shared_ptr<Microsoft::Diagnostics::MetricApiStorageEntry>>::~vector<std::shared_ptr<Microsoft::Diagnostics::MetricApiStorageEntry>>(
        __int64 a1)
{
  void *v2; // rcx

  v2 = *(void **)a1;
  if ( v2 )
  {
    std::_Destroy_range<std::allocator<std::shared_ptr<Microsoft::Diagnostics::IMetricEventSettings>>>(
      (__int64)v2,
      *(_QWORD *)(a1 + 8));
    std::_Deallocate<16>(
      *(void **)a1,
      (struct std::nothrow_t *)((*(_QWORD *)(a1 + 16) - *(_QWORD *)a1) & 0xFFFFFFFFFFFFFFF0uLL));
    *(_QWORD *)a1 = 0LL;
    *(_QWORD *)(a1 + 8) = 0LL;
    *(_QWORD *)(a1 + 16) = 0LL;
  }
}
