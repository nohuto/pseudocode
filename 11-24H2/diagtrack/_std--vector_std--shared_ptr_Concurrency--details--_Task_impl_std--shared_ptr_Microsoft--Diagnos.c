/*
 * XREFs of _std::vector_std::shared_ptr_Concurrency::details::_Task_impl_std::shared_ptr_Microsoft::Diagnostics::HttpResponse______std::allocator_std::shared_ptr_Concurrency::details::_Task_impl_std::shared_ptr_Microsoft::Diagnostics::HttpResponse_________::_Emplace_reallocate_std::shared_ptr_Concurrency::details::_Task_impl_std::shared_ptr_Microsoft::Diagnostics::HttpResponse______const_&__::_1_::catch$0 @ 0x180356079
 * Callers:
 *     <none>
 * Callees:
 *     ??$_Destroy_range@V?$allocator@V?$shared_ptr@VIMetricEventSettings@Diagnostics@Microsoft@@@std@@@std@@@std@@YAXPEAV?$shared_ptr@VIMetricEventSettings@Diagnostics@Microsoft@@@0@QEAV10@AEAV?$allocator@V?$shared_ptr@VIMetricEventSettings@Diagnostics@Microsoft@@@std@@@0@@Z @ 0x18002AE64 (--$_Destroy_range@V-$allocator@V-$shared_ptr@VIMetricEventSettings@Diagnostics@Microsoft@@@std@@.c)
 *     ??$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z @ 0x180080280 (--$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z.c)
 *     _CxxThrowException_0 @ 0x18019B4D0 (_CxxThrowException_0.c)
 */

void __fastcall __noreturn std::vector_std::shared_ptr_Concurrency::details::_Task_impl_std::shared_ptr_Microsoft::Diagnostics::HttpResponse______std::allocator_std::shared_ptr_Concurrency::details::_Task_impl_std::shared_ptr_Microsoft::Diagnostics::HttpResponse_________::_Emplace_reallocate_std::shared_ptr_Concurrency::details::_Task_impl_std::shared_ptr_Microsoft::Diagnostics::HttpResponse______const____::_1_::catch_0(
        __int64 a1,
        __int64 a2)
{
  std::_Destroy_range<std::allocator<std::shared_ptr<Microsoft::Diagnostics::IMetricEventSettings>>>(
    *(_QWORD *)(a2 + 112),
    *(_QWORD *)(a2 + 136));
  std::_Deallocate<16,0>(*(char **)(a2 + 32), (const struct std::nothrow_t *)(16LL * *(_QWORD *)(a2 + 120)));
  throw;
}
