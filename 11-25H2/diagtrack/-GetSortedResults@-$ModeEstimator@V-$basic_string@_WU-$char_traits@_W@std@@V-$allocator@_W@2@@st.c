/*
 * XREFs of ?GetSortedResults@?$ModeEstimator@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@Diagnostics@Microsoft@@QEBA?AV?$vector@U?$pair@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@K@std@@V?$allocator@U?$pair@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@K@std@@@2@@std@@XZ @ 0x18017FC3C
 * Callers:
 *     ?ThrottleNoisiestProducerAtTriggerBuffer@TriggerBufferMonitor@Diagnostics@Microsoft@@AEAAXXZ @ 0x18003D870 (-ThrottleNoisiestProducerAtTriggerBuffer@TriggerBufferMonitor@Diagnostics@Microsoft@@AEAAXXZ.c)
 *     ?ThrottleNoisiestProviderInSlidingWindow@EventRateMonitor@Diagnostics@Microsoft@@AEAAXXZ @ 0x1800FBC9C (-ThrottleNoisiestProviderInSlidingWindow@EventRateMonitor@Diagnostics@Microsoft@@AEAAXXZ.c)
 *     ?AddModeEstimatorDataFieldToSynthetic@ModeEstimatorUtils@Diagnostics@Microsoft@@SAXAEAVAsimovSyntheticEvent@23@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEBV?$ModeEstimator@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@23@KK@Z @ 0x1800FCB20 (-AddModeEstimatorDataFieldToSynthetic@ModeEstimatorUtils@Diagnostics@Microsoft@@SAXAEAVAsimovSyn.c)
 * Callees:
 *     ??0?$vector@U?$pair@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@K@std@@V?$allocator@U?$pair@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@K@std@@@2@@std@@QEAA@AEBV01@@Z @ 0x180156948 (--0-$vector@U-$pair@V-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@K@std@@V-$a.c)
 *     ??$_Sort_unchecked@PEAU?$pair@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@K@std@@V_lambda_1_@?1??GetSortedResults@?$ModeEstimator@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@Diagnostics@Microsoft@@QEBA?AV?$vector@U?$pair@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@K@std@@V?$allocator@U?$pair@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@K@std@@@2@@2@XZ@@std@@YAXPEAU?$pair@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@K@0@0_JV_lambda_1_@?1??GetSortedResults@?$ModeEstimator@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@Diagnostics@Microsoft@@QEBA?AV?$vector@U?$pair@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@K@std@@V?$allocator@U?$pair@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@K@std@@@2@@0@XZ@@Z @ 0x18017FC9C (--$_Sort_unchecked@PEAU-$pair@V-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@K.c)
 */

// Hidden C++ exception states: #wind=1
_QWORD *__fastcall Microsoft::Diagnostics::ModeEstimator<std::wstring>::GetSortedResults(__int64 a1, _QWORD *a2)
{
  __int64 v3; // r9
  char v5; // [rsp+48h] [rbp+10h]

  v5 = (char)a2;
  std::vector<std::pair<std::wstring,unsigned long>>::vector<std::pair<std::wstring,unsigned long>>(
    a2,
    (_QWORD *)(a1 + 16));
  LOBYTE(v3) = v5;
  ____Sort_unchecked_PEAU__pair_V__basic_string__WU__char_traits__W_std__V__allocator__W_2__std__K_std__V_lambda_1___1__GetSortedResults___ModeEstimator_V__basic_string__WU__char_traits__W_std__V__allocator__W_2__std___Diagnostics_Microsoft__QEBA_AV__vector_U__pair_V__basic_string__WU__char_traits__W_std__V__allocator__W_2__std__K_std__V__allocator_U__pair_V__basic_string__WU__char_traits__W_std__V__allocator__W_2__std__K_std___2__2_XZ__std__YAXPEAU__pair_V__basic_string__WU__char_traits__W_std__V__allocator__W_2__std__K_0_0_JV_lambda_1___1__GetSortedResults___ModeEstimator_V__basic_string__WU__char_traits__W_std__V__allocator__W_2__std___Diagnostics_Microsoft__QEBA_AV__vector_U__pair_V__basic_string__WU__char_traits__W_std__V__allocator__W_2__std__K_std__V__allocator_U__pair_V__basic_string__WU__char_traits__W_std__V__allocator__W_2__std__K_std___2__0_XZ__Z(
    *a2,
    a2[1],
    0xCCCCCCCCCCCCCCCDuLL * ((__int64)(a2[1] - *a2) >> 3),
    v3,
    1);
  return a2;
}
