/*
 * XREFs of ??$make_shared@VMarkupMetricFieldInfo@Diagnostics@Microsoft@@AEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@AEAV45@V?$bitset@$0L@@5@V?$vector@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@V?$allocator@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@@2@@5@V?$vector@V?$shared_ptr@VIFilterNode@Diagnostics@Microsoft@@@std@@V?$allocator@V?$shared_ptr@VIFilterNode@Diagnostics@Microsoft@@@std@@@2@@5@@std@@YA?AV?$shared_ptr@VMarkupMetricFieldInfo@Diagnostics@Microsoft@@@0@AEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@0@0$$QEAV?$bitset@$0L@@0@$$QEAV?$vector@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@V?$allocator@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@@2@@0@$$QEAV?$vector@V?$shared_ptr@VIFilterNode@Diagnostics@Microsoft@@@std@@V?$allocator@V?$shared_ptr@VIFilterNode@Diagnostics@Microsoft@@@std@@@2@@0@@Z @ 0x1802C0618
 * Callers:
 *     ?ReceiveSetting@AggregatedEventManager@Diagnostics@Microsoft@@UEAA_NV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@_K00_N0@Z @ 0x1802C41A0 (-ReceiveSetting@AggregatedEventManager@Diagnostics@Microsoft@@UEAA_NV-$basic_string_view@_WU-$ch.c)
 * Callees:
 *     ??2@YAPEAX_K@Z @ 0x18019A084 (--2@YAPEAX_K@Z.c)
 *     ??$?0AEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@AEAV01@V?$bitset@$0L@@1@V?$vector@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@V?$allocator@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@@2@@1@V?$vector@V?$shared_ptr@VIFilterNode@Diagnostics@Microsoft@@@std@@V?$allocator@V?$shared_ptr@VIFilterNode@Diagnostics@Microsoft@@@std@@@2@@1@@?$_Ref_count_obj2@VMarkupMetricFieldInfo@Diagnostics@Microsoft@@@std@@QEAA@AEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@1@0$$QEAV?$bitset@$0L@@1@$$QEAV?$vector@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@V?$allocator@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@@2@@1@$$QEAV?$vector@V?$shared_ptr@VIFilterNode@Diagnostics@Microsoft@@@std@@V?$allocator@V?$shared_ptr@VIFilterNode@Diagnostics@Microsoft@@@std@@@2@@1@@Z @ 0x1802BFA00 (--$-0AEAV-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@AEAV01@V-$bitset@$0L@@1.c)
 */

// Hidden C++ exception states: #wind=1
_QWORD *__fastcall std::make_shared<Microsoft::Diagnostics::MarkupMetricFieldInfo,std::wstring &,std::wstring &,std::bitset<11>,std::vector<std::string>,std::vector<std::shared_ptr<Microsoft::Diagnostics::IFilterNode>>>(
        _QWORD *a1,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        __int64 a5,
        __int64 a6)
{
  __int64 v10; // rax
  void *v12; // [rsp+50h] [rbp+8h]

  v12 = operator new(0x90uLL);
  v10 = std::_Ref_count_obj2<Microsoft::Diagnostics::MarkupMetricFieldInfo>::_Ref_count_obj2<Microsoft::Diagnostics::MarkupMetricFieldInfo>(
          (__int64)v12,
          a2,
          a3,
          a4,
          a5,
          a6);
  *a1 = v10 + 16;
  a1[1] = v10;
  return a1;
}
