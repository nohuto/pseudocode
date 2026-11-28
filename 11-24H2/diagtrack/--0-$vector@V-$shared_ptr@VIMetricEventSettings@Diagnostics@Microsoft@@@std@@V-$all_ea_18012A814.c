/*
 * XREFs of ??0?$vector@V?$shared_ptr@VIMetricEventSettings@Diagnostics@Microsoft@@@std@@V?$allocator@V?$shared_ptr@VIMetricEventSettings@Diagnostics@Microsoft@@@std@@@2@@std@@QEAA@AEBV01@@Z @ 0x18012A814
 * Callers:
 *     ?SendTriggerWhereApplicable@ETWConsumer@Diagnostics@Microsoft@@AEAAXAEBV?$shared_ptr@VETWTriggerInst@Diagnostics@Microsoft@@@std@@_N111_K@Z @ 0x18016BA50 (-SendTriggerWhereApplicable@ETWConsumer@Diagnostics@Microsoft@@AEAAXAEBV-$shared_ptr@VETWTrigger.c)
 *     ?PersistSyntheticEvent@AsimovEventSerializer@Diagnostics@Microsoft@@SAJAEAVAsimovSyntheticEvent@23@V?$bitset@$01@std@@@Z @ 0x18017BA84 (-PersistSyntheticEvent@AsimovEventSerializer@Diagnostics@Microsoft@@SAJAEAVAsimovSyntheticEvent@.c)
 *     ?GetMetricEventSettingsCopy@AggregatedEventManager@Diagnostics@Microsoft@@QEBA?BV?$vector@V?$shared_ptr@VIMetricEventSettings@Diagnostics@Microsoft@@@std@@V?$allocator@V?$shared_ptr@VIMetricEventSettings@Diagnostics@Microsoft@@@std@@@2@@std@@V?$basic_string_view@_WU?$char_traits@_W@std@@@5@@Z @ 0x1802C503C (-GetMetricEventSettingsCopy@AggregatedEventManager@Diagnostics@Microsoft@@QEBA-BV-$vector@V-$sha.c)
 * Callees:
 *     ??$construct@V?$shared_ptr@VIFilterNode@Diagnostics@Microsoft@@@std@@AEBV12@@?$_Default_allocator_traits@V?$allocator@V?$shared_ptr@VIFilterNode@Diagnostics@Microsoft@@@std@@@std@@@std@@SAXAEAV?$allocator@V?$shared_ptr@VIFilterNode@Diagnostics@Microsoft@@@std@@@1@QEAV?$shared_ptr@VIFilterNode@Diagnostics@Microsoft@@@1@AEBV31@@Z @ 0x18002ABF4 (--$construct@V-$shared_ptr@VIFilterNode@Diagnostics@Microsoft@@@std@@AEBV12@@-$_Default_allocato.c)
 *     ??$_Destroy_range@V?$allocator@V?$shared_ptr@VIMetricEventSettings@Diagnostics@Microsoft@@@std@@@std@@@std@@YAXPEAV?$shared_ptr@VIMetricEventSettings@Diagnostics@Microsoft@@@0@QEAV10@AEAV?$allocator@V?$shared_ptr@VIMetricEventSettings@Diagnostics@Microsoft@@@std@@@0@@Z @ 0x18002AE64 (--$_Destroy_range@V-$allocator@V-$shared_ptr@VIMetricEventSettings@Diagnostics@Microsoft@@@std@@.c)
 *     ?_Buy_nonzero@?$vector@V?$shared_ptr@VIMetricEventSettings@Diagnostics@Microsoft@@@std@@V?$allocator@V?$shared_ptr@VIMetricEventSettings@Diagnostics@Microsoft@@@std@@@2@@std@@AEAAX_K@Z @ 0x18011C530 (-_Buy_nonzero@-$vector@V-$shared_ptr@VIMetricEventSettings@Diagnostics@Microsoft@@@std@@V-$alloc.c)
 */

__int64 *__fastcall std::vector<std::shared_ptr<Microsoft::Diagnostics::IMetricEventSettings>>::vector<std::shared_ptr<Microsoft::Diagnostics::IMetricEventSettings>>(
        __int64 *a1,
        _QWORD *a2)
{
  unsigned __int64 v4; // rdx
  __int64 v6; // rcx
  _QWORD *v7; // r9
  _QWORD *v8; // r8
  _QWORD *v9; // rbx
  __int64 v10; // r8

  *a1 = 0LL;
  a1[1] = 0LL;
  a1[2] = 0LL;
  v4 = (__int64)(a2[1] - *a2) >> 4;
  if ( v4 )
  {
    std::vector<std::shared_ptr<Microsoft::Diagnostics::IMetricEventSettings>>::_Buy_nonzero(a1, v4);
    v7 = (_QWORD *)a2[1];
    v8 = (_QWORD *)*a2;
    v9 = (_QWORD *)*a1;
    while ( v8 != v7 )
    {
      std::_Default_allocator_traits<std::allocator<std::shared_ptr<Microsoft::Diagnostics::IFilterNode>>>::construct<std::shared_ptr<Microsoft::Diagnostics::IFilterNode>,std::shared_ptr<Microsoft::Diagnostics::IFilterNode> const &>(
        v6,
        v9,
        v8);
      v9 += 2;
      v8 = (_QWORD *)(v10 + 16);
    }
    std::_Destroy_range<std::allocator<std::shared_ptr<Microsoft::Diagnostics::IMetricEventSettings>>>(
      (__int64)v9,
      (__int64)v9);
    a1[1] = (__int64)v9;
  }
  return a1;
}
