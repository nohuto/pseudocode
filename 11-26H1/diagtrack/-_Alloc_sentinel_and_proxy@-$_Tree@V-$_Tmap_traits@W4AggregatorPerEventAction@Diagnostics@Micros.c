/*
 * XREFs of ?_Alloc_sentinel_and_proxy@?$_Tree@V?$_Tmap_traits@W4AggregatorPerEventAction@Diagnostics@Microsoft@@VForwarderMap@23@U?$less@W4AggregatorPerEventAction@Diagnostics@Microsoft@@@std@@V?$allocator@U?$pair@$$CBW4AggregatorPerEventAction@Diagnostics@Microsoft@@VForwarderMap@23@@std@@@6@$0A@@std@@@std@@IEAAXXZ @ 0x180276120
 * Callers:
 *     ??$?0AEAV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@UControlGroup@RemoteAggregatorManager@Diagnostics@Microsoft@@$0A@@?$pair@$$CBV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@UControlGroup@RemoteAggregatorManager@Diagnostics@Microsoft@@@std@@QEAA@AEAV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@1@$$QEAUControlGroup@RemoteAggregatorManager@Diagnostics@Microsoft@@@Z @ 0x180273884 (--$-0AEAV-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@UControlGroup@RemoteAggreg.c)
 *     ??0?$map@W4AggregatorPerEventAction@Diagnostics@Microsoft@@VForwarderMap@23@U?$less@W4AggregatorPerEventAction@Diagnostics@Microsoft@@@std@@V?$allocator@U?$pair@$$CBW4AggregatorPerEventAction@Diagnostics@Microsoft@@VForwarderMap@23@@std@@@6@@std@@QEAA@XZ @ 0x18027422C (--0-$map@W4AggregatorPerEventAction@Diagnostics@Microsoft@@VForwarderMap@23@U-$less@W4Aggregator.c)
 * Callees:
 *     ??$_Allocate@$0BA@U_Default_allocate_traits@std@@@std@@YAPEAX_K@Z @ 0x1801CEFC4 (--$_Allocate@$0BA@U_Default_allocate_traits@std@@@std@@YAPEAX_K@Z.c)
 */

_QWORD *__fastcall std::_Tree<std::_Tmap_traits<enum Microsoft::Diagnostics::AggregatorPerEventAction,Microsoft::Diagnostics::ForwarderMap,std::less<enum Microsoft::Diagnostics::AggregatorPerEventAction>,std::allocator<std::pair<enum Microsoft::Diagnostics::AggregatorPerEventAction const,Microsoft::Diagnostics::ForwarderMap>>,0>>::_Alloc_sentinel_and_proxy(
        _QWORD *a1)
{
  _QWORD *result; // rax

  result = std::_Allocate<16,std::_Default_allocate_traits>(0x38uLL);
  *result = result;
  result[1] = result;
  result[2] = result;
  *((_WORD *)result + 12) = 257;
  *a1 = result;
  return result;
}
