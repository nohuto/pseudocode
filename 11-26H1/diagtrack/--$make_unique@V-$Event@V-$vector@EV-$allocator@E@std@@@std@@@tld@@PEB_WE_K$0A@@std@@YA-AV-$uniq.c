/*
 * XREFs of ??$make_unique@V?$Event@V?$vector@EV?$allocator@E@std@@@std@@@tld@@PEB_WE_K$0A@@std@@YA?AV?$unique_ptr@V?$Event@V?$vector@EV?$allocator@E@std@@@std@@@tld@@U?$default_delete@V?$Event@V?$vector@EV?$allocator@E@std@@@std@@@tld@@@std@@@0@$$QEAPEB_W$$QEAE$$QEA_K@Z @ 0x1802F22D4
 * Callers:
 *     ?FireMetricTraceloggingDynamicEvent@TriggerAggregator@Diagnostics@Microsoft@@AEBAXAEBV?$shared_ptr@VITriggerInst@Diagnostics@Microsoft@@@std@@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@5@VJsonIterator@@@Z @ 0x18012DB68 (-FireMetricTraceloggingDynamicEvent@TriggerAggregator@Diagnostics@Microsoft@@AEBAXAEBV-$shared_p.c)
 * Callees:
 *     ??2@YAPEAX_K@Z @ 0x1801FE4D4 (--2@YAPEAX_K@Z.c)
 *     ??0?$Event@V?$vector@EV?$allocator@E@std@@@std@@@tld@@QEAA@PEB_WE_KIEGPEBU_GUID@@2@Z @ 0x18029F1D8 (--0-$Event@V-$vector@EV-$allocator@E@std@@@std@@@tld@@QEAA@PEB_WE_KIEGPEBU_GUID@@2@Z.c)
 */

// Hidden C++ exception states: #wind=1
__int64 *__fastcall std::make_unique<tld::Event<std::vector<unsigned char>>,wchar_t const *,unsigned char,unsigned __int64,0>(
        __int64 *a1,
        __int64 *a2,
        char *a3,
        __int64 *a4)
{
  void *v9; // [rsp+70h] [rbp+8h]

  v9 = operator new(0x78uLL);
  *a1 = tld::Event<std::vector<unsigned char>>::Event<std::vector<unsigned char>>((__int64)v9, *a2, *a3, *a4, 0);
  return a1;
}
