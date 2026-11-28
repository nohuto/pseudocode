/*
 * XREFs of ?_Buy_nonzero@?$vector@V?$shared_ptr@VIMetricEventSettings@Diagnostics@Microsoft@@@std@@V?$allocator@V?$shared_ptr@VIMetricEventSettings@Diagnostics@Microsoft@@@std@@@2@@std@@AEAAX_K@Z @ 0x180083B84
 * Callers:
 *     ??0?$vector@V?$shared_ptr@VIMetricEventSettings@Diagnostics@Microsoft@@@std@@V?$allocator@V?$shared_ptr@VIMetricEventSettings@Diagnostics@Microsoft@@@std@@@2@@std@@QEAA@V?$initializer_list@V?$shared_ptr@VIMetricEventSettings@Diagnostics@Microsoft@@@std@@@1@AEBV?$allocator@V?$shared_ptr@VIMetricEventSettings@Diagnostics@Microsoft@@@std@@@1@@Z @ 0x1800839DC (--0-$vector@V-$shared_ptr@VIMetricEventSettings@Diagnostics@Microsoft@@@std@@V-$allocator@V-$sha.c)
 *     ??0?$vector@V?$shared_ptr@VIMetricEventSettings@Diagnostics@Microsoft@@@std@@V?$allocator@V?$shared_ptr@VIMetricEventSettings@Diagnostics@Microsoft@@@std@@@2@@std@@QEAA@AEBV01@@Z @ 0x180083AC4 (--0-$vector@V-$shared_ptr@VIMetricEventSettings@Diagnostics@Microsoft@@@std@@V-$all_ea_180083AC4.c)
 * Callees:
 *     ??$_Get_size_of_n@$0BA@@std@@YA_K_K@Z @ 0x1800C23C4 (--$_Get_size_of_n@$0BA@@std@@YA_K_K@Z.c)
 *     ??$_Allocate@$0BA@U_Default_allocate_traits@std@@@std@@YAPEAX_K@Z @ 0x1801CEFC4 (--$_Allocate@$0BA@U_Default_allocate_traits@std@@@std@@YAPEAX_K@Z.c)
 */

__int64 __fastcall std::vector<std::shared_ptr<Microsoft::Diagnostics::IMetricEventSettings>>::_Buy_nonzero(
        __int64 *a1,
        unsigned __int64 a2)
{
  __int64 size_of; // rax
  __int64 result; // rax

  if ( a2 > 0xFFFFFFFFFFFFFFFLL )
    std::_Xlength_error("vector too long");
  size_of = std::_Get_size_of_n<16>(a2);
  result = std::_Allocate<16,std::_Default_allocate_traits>(size_of);
  *a1 = result;
  a1[1] = result;
  a1[2] = result + 16 * a2;
  return result;
}
