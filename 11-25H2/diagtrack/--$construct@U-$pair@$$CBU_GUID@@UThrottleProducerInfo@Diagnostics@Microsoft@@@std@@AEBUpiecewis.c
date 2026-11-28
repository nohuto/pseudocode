/*
 * XREFs of ??$construct@U?$pair@$$CBU_GUID@@UThrottleProducerInfo@Diagnostics@Microsoft@@@std@@AEBUpiecewise_construct_t@2@V?$tuple@AEBU_GUID@@@2@V?$tuple@$$V@2@@?$_Default_allocator_traits@V?$allocator@U?$_List_node@U?$pair@$$CBU_GUID@@UThrottleProducerInfo@Diagnostics@Microsoft@@@std@@PEAX@std@@@std@@@std@@SAXAEAV?$allocator@U?$_List_node@U?$pair@$$CBU_GUID@@UThrottleProducerInfo@Diagnostics@Microsoft@@@std@@PEAX@std@@@1@QEAU?$pair@$$CBU_GUID@@UThrottleProducerInfo@Diagnostics@Microsoft@@@1@AEBUpiecewise_construct_t@1@$$QEAV?$tuple@AEBU_GUID@@@1@$$QEAV?$tuple@$$V@1@@Z @ 0x18031594C
 * Callers:
 *     ?AddTrigger@EventRateMonitor@Diagnostics@Microsoft@@QEAAXAEBVITriggerInst@23@@Z @ 0x18008E89C (-AddTrigger@EventRateMonitor@Diagnostics@Microsoft@@QEAAXAEBVITriggerInst@23@@Z.c)
 *     ??$_Try_emplace@AEBU_GUID@@$$V@?$_Hash@V?$_Umap_traits@U_GUID@@UThrottleProducerInfo@Diagnostics@Microsoft@@V?$_Uhash_compare@U_GUID@@U?$hash@U_GUID@@@std@@U?$equal_to@U_GUID@@@3@@std@@V?$allocator@U?$pair@$$CBU_GUID@@UThrottleProducerInfo@Diagnostics@Microsoft@@@std@@@6@$0A@@std@@@std@@IEAA?AU?$pair@PEAU?$_List_node@U?$pair@$$CBU_GUID@@UThrottleProducerInfo@Diagnostics@Microsoft@@@std@@PEAX@std@@_N@1@AEBU_GUID@@@Z @ 0x1800FD46C (--$_Try_emplace@AEBU_GUID@@$$V@-$_Hash@V-$_Umap_traits@U_GUID@@UThrottleProducerInfo@Diagnostics.c)
 * Callees:
 *     ??0?$ModeEstimator@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@Diagnostics@Microsoft@@QEAA@_K@Z @ 0x180110E6C (--0-$ModeEstimator@V-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@@Diagnostics.c)
 *     memset_0 @ 0x18019B37C (memset_0.c)
 */

// Hidden C++ exception states: #wind=1
_DWORD *__fastcall std::_Default_allocator_traits<std::allocator<std::_List_node<std::pair<_GUID const,Microsoft::Diagnostics::ThrottleProducerInfo>,void *>>>::construct<std::pair<_GUID const,Microsoft::Diagnostics::ThrottleProducerInfo>,std::piecewise_construct_t const &,std::tuple<_GUID const &>,std::tuple<>>(
        __int64 a1,
        _OWORD *a2,
        __int64 a3,
        _OWORD **a4)
{
  _OWORD *v4; // rbx
  _DWORD *result; // rax

  *a2 = **a4;
  v4 = a2 + 1;
  memset_0(a2 + 1, 0, 0x58uLL);
  *v4 = 0LL;
  *((_QWORD *)v4 + 2) = 0LL;
  *((_QWORD *)v4 + 3) = 7LL;
  *(_WORD *)v4 = 0;
  *((_WORD *)v4 + 16) = 0;
  result = Microsoft::Diagnostics::ModeEstimator<std::wstring>::ModeEstimator<std::wstring>((_DWORD *)v4 + 10, 8LL);
  *((_QWORD *)v4 + 10) = 0LL;
  return result;
}
