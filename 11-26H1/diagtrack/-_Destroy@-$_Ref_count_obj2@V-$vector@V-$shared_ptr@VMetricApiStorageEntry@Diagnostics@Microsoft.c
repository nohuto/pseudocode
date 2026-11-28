/*
 * XREFs of ?_Destroy@?$_Ref_count_obj2@V?$vector@V?$shared_ptr@VMetricApiStorageEntry@Diagnostics@Microsoft@@@std@@V?$allocator@V?$shared_ptr@VMetricApiStorageEntry@Diagnostics@Microsoft@@@std@@@2@@std@@@std@@EEAAXXZ @ 0x1800956A0
 * Callers:
 *     _std::_Construct_in_place_Microsoft::Diagnostics::FilterFunction__::_1_::dtor$0 @ 0x18036BD5C (_std--_Construct_in_place_Microsoft--Diagnostics--FilterFunction__--_1_--dtor$0.c)
 *     _std::_Ref_count_obj2_Microsoft::Diagnostics::FilterOperator_::_Ref_count_obj2_Microsoft::Diagnostics::FilterOperator__std::basic_string_wchar_t_std::char_traits_wchar_t__std::allocator_wchar_t____&__::_1_::dtor$0 @ 0x18036F9E6 (_std--_Ref_count_obj2_Microsoft--Diagnostics--FilterOperator_--_Ref_count_obj2_Microsoft--Diagno.c)
 * Callees:
 *     ??$_Destroy_range@V?$allocator@V?$shared_ptr@VIMetricEventSettings@Diagnostics@Microsoft@@@std@@@std@@@std@@YAXPEAV?$shared_ptr@VIMetricEventSettings@Diagnostics@Microsoft@@@0@QEAV10@AEAV?$allocator@V?$shared_ptr@VIMetricEventSettings@Diagnostics@Microsoft@@@std@@@0@@Z @ 0x180083B44 (--$_Destroy_range@V-$allocator@V-$shared_ptr@VIMetricEventSettings@Diagnostics@Microsoft@@@std@@.c)
 *     ??$_Deallocate@$0BA@@std@@YAXPEAX_K@Z @ 0x1801CE428 (--$_Deallocate@$0BA@@std@@YAXPEAX_K@Z.c)
 */

__int64 __fastcall std::_Ref_count_obj2<std::vector<std::shared_ptr<Microsoft::Diagnostics::MetricApiStorageEntry>>>::_Destroy(
        _QWORD *a1)
{
  __int64 v2; // rcx
  __int64 result; // rax

  v2 = a1[2];
  if ( v2 )
  {
    std::_Destroy_range<std::allocator<std::shared_ptr<Microsoft::Diagnostics::IMetricEventSettings>>>(v2, a1[3]);
    result = std::_Deallocate<16>(a1[2], (a1[4] - a1[2]) & 0xFFFFFFFFFFFFFFF0uLL);
    a1[2] = 0LL;
    a1[3] = 0LL;
    a1[4] = 0LL;
  }
  return result;
}
