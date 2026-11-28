/*
 * XREFs of ??$construct@U?$pair@$$CBU_GUID@@UNoisyProducerInfo@EventRateMonitor@Diagnostics@Microsoft@@@std@@AEAU_GUID@@AEAUThrottleProducerInfo@Diagnostics@Microsoft@@@?$_Default_allocator_traits@V?$allocator@U?$_Tree_node@U?$pair@$$CBU_GUID@@UNoisyProducerInfo@EventRateMonitor@Diagnostics@Microsoft@@@std@@PEAX@std@@@std@@@std@@SAXAEAV?$allocator@U?$_Tree_node@U?$pair@$$CBU_GUID@@UNoisyProducerInfo@EventRateMonitor@Diagnostics@Microsoft@@@std@@PEAX@std@@@1@QEAU?$pair@$$CBU_GUID@@UNoisyProducerInfo@EventRateMonitor@Diagnostics@Microsoft@@@1@AEAU_GUID@@AEAUThrottleProducerInfo@Diagnostics@Microsoft@@@Z @ 0x180316FB4
 * Callers:
 *     ??$_Emplace@AEAU_GUID@@AEAUThrottleProducerInfo@Diagnostics@Microsoft@@@?$_Tree@V?$_Tmap_traits@U_GUID@@UNoisyProducerInfo@EventRateMonitor@Diagnostics@Microsoft@@ULessGuid@@V?$allocator@U?$pair@$$CBU_GUID@@UNoisyProducerInfo@EventRateMonitor@Diagnostics@Microsoft@@@std@@@std@@$0A@@std@@@std@@IEAA?AU?$pair@PEAU?$_Tree_node@U?$pair@$$CBU_GUID@@UNoisyProducerInfo@EventRateMonitor@Diagnostics@Microsoft@@@std@@PEAX@std@@_N@1@AEAU_GUID@@AEAUThrottleProducerInfo@Diagnostics@Microsoft@@@Z @ 0x180316E74 (--$_Emplace@AEAU_GUID@@AEAUThrottleProducerInfo@Diagnostics@Microsoft@@@-$_Tree@V-$_Tmap_traits@.c)
 * Callees:
 *     ??0?$_Tuple_val@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@std@@QEAA@AEBU01@@Z @ 0x18008E858 (--0-$_Tuple_val@V-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@@std@@QEAA@AEBU.c)
 *     ??0?$vector@U?$pair@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@K@std@@V?$allocator@U?$pair@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@K@std@@@2@@std@@QEAA@AEBV01@@Z @ 0x180157588 (--0-$vector@U-$pair@V-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@K@std@@V-$a.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall std::_Default_allocator_traits<std::allocator<std::_Tree_node<std::pair<_GUID const,Microsoft::Diagnostics::EventRateMonitor::NoisyProducerInfo>,void *>>>::construct<std::pair<_GUID const,Microsoft::Diagnostics::EventRateMonitor::NoisyProducerInfo>,_GUID &,Microsoft::Diagnostics::ThrottleProducerInfo &>(
        __int64 a1,
        _OWORD *a2,
        _OWORD *a3,
        __int64 a4)
{
  _OWORD *v5; // rbx
  __int64 result; // rax

  *a2 = *a3;
  v5 = a2 + 1;
  std::_Tuple_val<std::wstring>::_Tuple_val<std::wstring>((__int64)(a2 + 1), a4);
  *((_WORD *)v5 + 16) = *(_WORD *)(a4 + 32);
  *((_DWORD *)v5 + 10) = *(_DWORD *)(a4 + 40);
  *((_DWORD *)v5 + 11) = *(_DWORD *)(a4 + 44);
  *((_DWORD *)v5 + 12) = *(_DWORD *)(a4 + 48);
  std::vector<std::pair<std::wstring,unsigned long>>::vector<std::pair<std::wstring,unsigned long>>(
    (_QWORD *)v5 + 7,
    (_QWORD *)(a4 + 56));
  result = *(_QWORD *)(a4 + 80);
  *((_QWORD *)v5 + 10) = result;
  *((_QWORD *)v5 + 11) = 0LL;
  return result;
}
