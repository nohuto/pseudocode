/*
 * XREFs of ??$?0AEBUpiecewise_construct_t@std@@V?$tuple@AEBUAsimovReportKey@Diagnostics@Microsoft@@@1@V?$tuple@$$V@1@@?$_Tree_temp_node@V?$allocator@U?$_Tree_node@U?$pair@$$CBUAsimovReportKey@Diagnostics@Microsoft@@UPerKeyAggregates@UsageAnalyzer@23@@std@@PEAX@std@@@std@@@std@@QEAA@AEAV?$allocator@U?$_Tree_node@U?$pair@$$CBUAsimovReportKey@Diagnostics@Microsoft@@UPerKeyAggregates@UsageAnalyzer@23@@std@@PEAX@std@@@1@PEAU?$_Tree_node@U?$pair@$$CBUAsimovReportKey@Diagnostics@Microsoft@@UPerKeyAggregates@UsageAnalyzer@23@@std@@PEAX@1@AEBUpiecewise_construct_t@1@$$QEAV?$tuple@AEBUAsimovReportKey@Diagnostics@Microsoft@@@1@$$QEAV?$tuple@$$V@1@@Z @ 0x180317010
 * Callers:
 *     ??$_Try_emplace@AEBUAsimovReportKey@Diagnostics@Microsoft@@$$V@?$map@UAsimovReportKey@Diagnostics@Microsoft@@UPerKeyAggregates@UsageAnalyzer@23@U?$less@UAsimovReportKey@Diagnostics@Microsoft@@@std@@V?$allocator@U?$pair@$$CBUAsimovReportKey@Diagnostics@Microsoft@@UPerKeyAggregates@UsageAnalyzer@23@@std@@@7@@std@@AEAA?AU?$pair@PEAU?$_Tree_node@U?$pair@$$CBUAsimovReportKey@Diagnostics@Microsoft@@UPerKeyAggregates@UsageAnalyzer@23@@std@@PEAX@std@@_N@1@AEBUAsimovReportKey@Diagnostics@Microsoft@@@Z @ 0x180109BA8 (--$_Try_emplace@AEBUAsimovReportKey@Diagnostics@Microsoft@@$$V@-$map@UAsimovReportKey@Diagnostic.c)
 * Callees:
 *     ??$_Allocate@$0BA@U_Default_allocate_traits@std@@@std@@YAPEAX_K@Z @ 0x1801CEFC4 (--$_Allocate@$0BA@U_Default_allocate_traits@std@@@std@@YAPEAX_K@Z.c)
 *     ??$?0V?$tuple@AEBUAsimovReportKey@Diagnostics@Microsoft@@@std@@V?$tuple@$$V@1@$0A@$$Z$S@?$pair@$$CBUAsimovReportKey@Diagnostics@Microsoft@@UPerKeyAggregates@UsageAnalyzer@23@@std@@AEAA@AEAV?$tuple@AEBUAsimovReportKey@Diagnostics@Microsoft@@@1@AEAV?$tuple@$$V@1@U?$integer_sequence@_K$0A@@1@U?$integer_sequence@_K$S@1@@Z @ 0x1803170A0 (--$-0V-$tuple@AEBUAsimovReportKey@Diagnostics@Microsoft@@@std@@V-$tuple@$$V@1@$0A@$_ea_1803170A0.c)
 */

// Hidden C++ exception states: #wind=2
_QWORD *std::_Tree_temp_node<std::allocator<std::_Tree_node<std::pair<Microsoft::Diagnostics::AsimovReportKey const,Microsoft::Diagnostics::UsageAnalyzer::PerKeyAggregates>,void *>>>::_Tree_temp_node<std::allocator<std::_Tree_node<std::pair<Microsoft::Diagnostics::AsimovReportKey const,Microsoft::Diagnostics::UsageAnalyzer::PerKeyAggregates>,void *>>>(
        _QWORD *a1,
        __int64 a2,
        __int64 a3,
        ...)
{
  char *v5; // rax
  __int64 i; // rcx
  __int64 v8; // [rsp+58h] [rbp+20h] BYREF
  va_list va; // [rsp+58h] [rbp+20h]
  __int64 *v10; // [rsp+60h] [rbp+28h]
  va_list va1; // [rsp+68h] [rbp+30h] BYREF

  va_start(va1, a3);
  va_start(va, a3);
  v8 = va_arg(va1, _QWORD);
  v10 = va_arg(va1, __int64 *);
  *a1 = a2;
  a1[1] = 0LL;
  v5 = (char *)std::_Allocate<16,std::_Default_allocate_traits>(0x80uLL);
  a1[1] = v5;
  v8 = *v10;
  ____0V__tuple_AEBUAsimovReportKey_Diagnostics_Microsoft___std__V__tuple___V_1__0A___Z_S___pair___CBUAsimovReportKey_Diagnostics_Microsoft__UPerKeyAggregates_UsageAnalyzer_23__std__AEAA_AEAV__tuple_AEBUAsimovReportKey_Diagnostics_Microsoft___1_AEAV__tuple___V_1_U__integer_sequence__K_0A__1_U__integer_sequence__K_S_1__Z(
    v5 + 32,
    (__int64 *)va);
  *(_QWORD *)a1[1] = a3;
  *(_QWORD *)(a1[1] + 8LL) = a3;
  *(_QWORD *)(a1[1] + 16LL) = a3;
  for ( i = 0LL; i < 2; ++i )
    *(_BYTE *)(a1[1] + i + 24) = 0;
  return a1;
}
