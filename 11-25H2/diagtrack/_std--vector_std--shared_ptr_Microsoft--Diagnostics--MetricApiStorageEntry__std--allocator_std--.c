/*
 * XREFs of _std::vector_std::shared_ptr_Microsoft::Diagnostics::MetricApiStorageEntry__std::allocator_std::shared_ptr_Microsoft::Diagnostics::MetricApiStorageEntry_____::_Emplace_reallocate_std::shared_ptr_Microsoft::Diagnostics::MetricApiStorageEntry____::_1_::catch$0 @ 0x180374ADF
 * Callers:
 *     <none>
 * Callees:
 *     ??$_Destroy_range@V?$allocator@V?$shared_ptr@VIMetricEventSettings@Diagnostics@Microsoft@@@std@@@std@@@std@@YAXPEAV?$shared_ptr@VIMetricEventSettings@Diagnostics@Microsoft@@@0@QEAV10@AEAV?$allocator@V?$shared_ptr@VIMetricEventSettings@Diagnostics@Microsoft@@@std@@@0@@Z @ 0x18002AE64 (--$_Destroy_range@V-$allocator@V-$shared_ptr@VIMetricEventSettings@Diagnostics@Microsoft@@@std@@.c)
 *     _CxxThrowException_0 @ 0x18019B370 (_CxxThrowException_0.c)
 *     ?deallocate@?$allocator@V?$shared_ptr@VMetricApiStorageEntry@Diagnostics@Microsoft@@@std@@@std@@QEAAXQEAV?$shared_ptr@VMetricApiStorageEntry@Diagnostics@Microsoft@@@2@_K@Z @ 0x1801E46C0 (-deallocate@-$allocator@V-$shared_ptr@VMetricApiStorageEntry@Diagnostics@Microsoft@@@std@@@std@@.c)
 */

void __fastcall __noreturn std::vector_std::shared_ptr_Microsoft::Diagnostics::MetricApiStorageEntry__std::allocator_std::shared_ptr_Microsoft::Diagnostics::MetricApiStorageEntry_____::_Emplace_reallocate_std::shared_ptr_Microsoft::Diagnostics::MetricApiStorageEntry____::_1_::catch_0(
        __int64 a1,
        __int64 a2)
{
  __int64 v3; // rcx

  std::_Destroy_range<std::allocator<std::shared_ptr<Microsoft::Diagnostics::IMetricEventSettings>>>(
    *(_QWORD *)(a2 + 112),
    *(_QWORD *)(a2 + 120));
  std::allocator<std::shared_ptr<Microsoft::Diagnostics::MetricApiStorageEntry>>::deallocate(
    v3,
    *(char **)(a2 + 32),
    *(_QWORD *)(a2 + 136));
  throw;
}
