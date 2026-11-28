/*
 * XREFs of ?ReportProviderThrottled@UsageAnalyzer@Diagnostics@Microsoft@@QEAAXV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@Z @ 0x18002F448
 * Callers:
 *     ?ThrottleNoisiestProviderInSlidingWindow@EventRateMonitor@Diagnostics@Microsoft@@AEAAXXZ @ 0x180030220 (-ThrottleNoisiestProviderInSlidingWindow@EventRateMonitor@Diagnostics@Microsoft@@AEAAXXZ.c)
 *     ?ThrottleNoisiestProducerAtTriggerBuffer@TriggerBufferMonitor@Diagnostics@Microsoft@@AEAAXXZ @ 0x180033268 (-ThrottleNoisiestProducerAtTriggerBuffer@TriggerBufferMonitor@Diagnostics@Microsoft@@AEAAXXZ.c)
 * Callees:
 *     ?lock@_Mutex_base@std@@QEAAXXZ @ 0x180037150 (-lock@_Mutex_base@std@@QEAAXXZ.c)
 *     ?_Tidy_deallocate@?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@AEAAXXZ @ 0x180048DC8 (-_Tidy_deallocate@-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@AEAAXXZ.c)
 *     ?load@?$_Atomic_storage@_N$00@std@@QEBA_NW4memory_order@2@@Z @ 0x1800B96B4 (-load@-$_Atomic_storage@_N$00@std@@QEBA_NW4memory_order@2@@Z.c)
 *     ??$_Try_emplace@UThrottleOccurrenceKey@Diagnostics@Microsoft@@$$V@?$map@UThrottleOccurrenceKey@Diagnostics@Microsoft@@KU?$less@UThrottleOccurrenceKey@Diagnostics@Microsoft@@@std@@V?$allocator@U?$pair@$$CBUThrottleOccurrenceKey@Diagnostics@Microsoft@@K@std@@@5@@std@@AEAA?AU?$pair@PEAU?$_Tree_node@U?$pair@$$CBUThrottleOccurrenceKey@Diagnostics@Microsoft@@K@std@@PEAX@std@@_N@1@$$QEAUThrottleOccurrenceKey@Diagnostics@Microsoft@@@Z @ 0x180109EE0 (--$_Try_emplace@UThrottleOccurrenceKey@Diagnostics@Microsoft@@$$V@-$map@UThrottleOccurrenceKey@D.c)
 *     ?WStringToString@String@Utils@Diagnostics@Microsoft@@SA?AV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@V?$basic_string_view@_WU?$char_traits@_W@std@@@6@@Z @ 0x18010AB40 (-WStringToString@String@Utils@Diagnostics@Microsoft@@SA-AV-$basic_string@DU-$char_traits@D@std@@.c)
 *     __security_check_cookie @ 0x1801FE4B0 (__security_check_cookie.c)
 */

int __fastcall Microsoft::Diagnostics::UsageAnalyzer::ReportProviderThrottled(__int64 a1, __int128 *a2)
{
  int result; // eax
  __int64 v5; // rax
  __int128 v6; // [rsp+20h] [rbp-48h] BYREF
  _BYTE v7[32]; // [rsp+30h] [rbp-38h] BYREF

  result = std::_Atomic_storage<bool,1>::load(a1 + 576, 5LL);
  if ( (_BYTE)result )
  {
    std::_Mutex_base::lock((std::_Mutex_base *)(a1 + 968));
    v6 = *a2;
    Microsoft::Diagnostics::Utils::String::WStringToString(v7, &v6);
    v5 = std::map<Microsoft::Diagnostics::ThrottleOccurrenceKey,unsigned long>::_Try_emplace<Microsoft::Diagnostics::ThrottleOccurrenceKey,>(
           a1 + 1048,
           &v6,
           v7);
    ++*(_DWORD *)(*(_QWORD *)v5 + 64LL);
    std::string::_Tidy_deallocate(v7);
    return _Mtx_unlock((_Mtx_t)(a1 + 968));
  }
  return result;
}
