/*
 * XREFs of ??0?$vector@U?$pair@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@K@std@@V?$allocator@U?$pair@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@K@std@@@2@@std@@QEAA@AEBV01@@Z @ 0x180156948
 * Callers:
 *     ?GetSortedResults@?$ModeEstimator@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@Diagnostics@Microsoft@@QEBA?AV?$vector@U?$pair@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@K@std@@V?$allocator@U?$pair@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@K@std@@@2@@std@@XZ @ 0x18017FC3C (-GetSortedResults@-$ModeEstimator@V-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@st.c)
 *     ?GetTriggerInfoFromTriggerBuffer@TriggerBuffer@Diagnostics@Microsoft@@QEBA?AUThrottleProducerInfo@23@AEBU_GUID@@@Z @ 0x1802D8F40 (-GetTriggerInfoFromTriggerBuffer@TriggerBuffer@Diagnostics@Microsoft@@QEBA-AUThrottleProducerInf.c)
 *     ??$construct@U?$pair@$$CBU_GUID@@UNoisyProducerInfo@EventRateMonitor@Diagnostics@Microsoft@@@std@@AEAU_GUID@@AEAUThrottleProducerInfo@Diagnostics@Microsoft@@@?$_Default_allocator_traits@V?$allocator@U?$_Tree_node@U?$pair@$$CBU_GUID@@UNoisyProducerInfo@EventRateMonitor@Diagnostics@Microsoft@@@std@@PEAX@std@@@std@@@std@@SAXAEAV?$allocator@U?$_Tree_node@U?$pair@$$CBU_GUID@@UNoisyProducerInfo@EventRateMonitor@Diagnostics@Microsoft@@@std@@PEAX@std@@@1@QEAU?$pair@$$CBU_GUID@@UNoisyProducerInfo@EventRateMonitor@Diagnostics@Microsoft@@@1@AEAU_GUID@@AEAUThrottleProducerInfo@Diagnostics@Microsoft@@@Z @ 0x1803158D4 (--$construct@U-$pair@$$CBU_GUID@@UNoisyProducerInfo@EventRateMonitor@Diagnostics@Microsoft@@@std.c)
 * Callees:
 *     ??$_Construct_n@AEBQEAU?$pair@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@K@std@@AEBQEAU12@@?$vector@U?$pair@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@K@std@@V?$allocator@U?$pair@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@K@std@@@2@@std@@AEAAX_KAEBQEAU?$pair@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@K@1@1@Z @ 0x18018E06C (--$_Construct_n@AEBQEAU-$pair@V-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@K.c)
 */

_QWORD *__fastcall std::vector<std::pair<std::wstring,unsigned long>>::vector<std::pair<std::wstring,unsigned long>>(
        _QWORD *a1,
        _QWORD *a2)
{
  *a1 = 0LL;
  a1[1] = 0LL;
  a1[2] = 0LL;
  std::vector<std::pair<std::wstring,unsigned long>>::_Construct_n<std::pair<std::wstring,unsigned long> * const &,std::pair<std::wstring,unsigned long> * const &>(
    a1,
    0xCCCCCCCCCCCCCCCDuLL * ((__int64)(a2[1] - *a2) >> 3));
  return a1;
}
