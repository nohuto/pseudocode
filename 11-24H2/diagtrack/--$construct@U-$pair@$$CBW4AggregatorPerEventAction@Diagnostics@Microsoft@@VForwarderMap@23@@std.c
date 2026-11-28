/*
 * XREFs of ??$construct@U?$pair@$$CBW4AggregatorPerEventAction@Diagnostics@Microsoft@@VForwarderMap@23@@std@@AEBUpiecewise_construct_t@2@V?$tuple@AEBW4AggregatorPerEventAction@Diagnostics@Microsoft@@@2@V?$tuple@$$V@2@@?$_Default_allocator_traits@V?$allocator@U?$_Tree_node@U?$pair@$$CBW4AggregatorPerEventAction@Diagnostics@Microsoft@@VForwarderMap@23@@std@@PEAX@std@@@std@@@std@@SAXAEAV?$allocator@U?$_Tree_node@U?$pair@$$CBW4AggregatorPerEventAction@Diagnostics@Microsoft@@VForwarderMap@23@@std@@PEAX@std@@@1@QEAU?$pair@$$CBW4AggregatorPerEventAction@Diagnostics@Microsoft@@VForwarderMap@23@@1@AEBUpiecewise_construct_t@1@$$QEAV?$tuple@AEBW4AggregatorPerEventAction@Diagnostics@Microsoft@@@1@$$QEAV?$tuple@$$V@1@@Z @ 0x18022C950
 * Callers:
 *     ??$?0AEBUpiecewise_construct_t@std@@V?$tuple@AEBW4AggregatorPerEventAction@Diagnostics@Microsoft@@@1@V?$tuple@$$V@1@@?$_Tree_temp_node@V?$allocator@U?$_Tree_node@U?$pair@$$CBW4AggregatorPerEventAction@Diagnostics@Microsoft@@VForwarderMap@23@@std@@PEAX@std@@@std@@@std@@QEAA@AEAV?$allocator@U?$_Tree_node@U?$pair@$$CBW4AggregatorPerEventAction@Diagnostics@Microsoft@@VForwarderMap@23@@std@@PEAX@std@@@1@PEAU?$_Tree_node@U?$pair@$$CBW4AggregatorPerEventAction@Diagnostics@Microsoft@@VForwarderMap@23@@std@@PEAX@1@AEBUpiecewise_construct_t@1@$$QEAV?$tuple@AEBW4AggregatorPerEventAction@Diagnostics@Microsoft@@@1@$$QEAV?$tuple@$$V@1@@Z @ 0x18022B9EC (--$-0AEBUpiecewise_construct_t@std@@V-$tuple@AEBW4AggregatorPerEventAction@Diagnostics@Microsoft.c)
 * Callees:
 *     <none>
 */

Microsoft::Diagnostics::ForwarderMap *__fastcall std::_Default_allocator_traits<std::allocator<std::_Tree_node<std::pair<enum Microsoft::Diagnostics::AggregatorPerEventAction const,Microsoft::Diagnostics::ForwarderMap>,void *>>>::construct<std::pair<enum Microsoft::Diagnostics::AggregatorPerEventAction const,Microsoft::Diagnostics::ForwarderMap>,std::piecewise_construct_t const &,std::tuple<enum Microsoft::Diagnostics::AggregatorPerEventAction const &>,std::tuple<>>(
        __int64 a1,
        _DWORD *a2,
        __int64 a3,
        _DWORD **a4)
{
  *a2 = **a4;
  *(_OWORD *)(a2 + 2) = 0LL;
  return Microsoft::Diagnostics::ForwarderMap::ForwarderMap((Microsoft::Diagnostics::ForwarderMap *)(a2 + 2));
}
