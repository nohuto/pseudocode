/*
 * XREFs of ??0?$ModeEstimator@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@Diagnostics@Microsoft@@QEAA@_K@Z @ 0x18002D7AC
 * Callers:
 *     ??0HeartBeatCounters@Diagnostics@Microsoft@@QEAA@AEBU012@@Z @ 0x18002C560 (--0HeartBeatCounters@Diagnostics@Microsoft@@QEAA@AEBU012@@Z.c)
 *     ??0HeartBeat@Diagnostics@Microsoft@@QEAA@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@V?$bitset@$08@4@_N@Z @ 0x1803159F4 (--0HeartBeat@Diagnostics@Microsoft@@QEAA@V-$basic_string_view@_WU-$char_traits@_W@std@@@std@@V-$.c)
 *     ??$?0V?$tuple@AEBU_GUID@@@std@@V?$tuple@$$V@1@$0A@$$Z$S@?$pair@$$CBU_GUID@@UThrottleProducerInfo@Diagnostics@Microsoft@@@std@@AEAA@AEAV?$tuple@AEBU_GUID@@@1@AEAV?$tuple@$$V@1@U?$integer_sequence@_K$0A@@1@U?$integer_sequence@_K$S@1@@Z @ 0x180331104 (--$-0V-$tuple@AEBU_GUID@@@std@@V-$tuple@$$V@1@$0A@$$Z$S@-$pair@$$CBU_GUID@@UThrottleProducerInfo.c)
 * Callees:
 *     ??$_Resize_reallocate@U_Value_init_tag@std@@@?$vector@U?$pair@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@K@std@@V?$allocator@U?$pair@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@K@std@@@2@@std@@AEAAX_KAEBU_Value_init_tag@1@@Z @ 0x18002D804 (--$_Resize_reallocate@U_Value_init_tag@std@@@-$vector@U-$pair@V-$basic_string@_WU-$char_traits@_.c)
 */

// Hidden C++ exception states: #wind=1
_DWORD *__fastcall Microsoft::Diagnostics::ModeEstimator<std::wstring>::ModeEstimator<std::wstring>(
        _DWORD *a1,
        __int64 a2)
{
  _QWORD *v3; // rcx

  *a1 = 0;
  a1[1] = (unsigned __int64)(a2 + 8 * (a2 + 15)) >> 3;
  a1[2] = 1;
  v3 = a1 + 4;
  *v3 = 0LL;
  v3[1] = 0LL;
  v3[2] = 0LL;
  if ( a2 )
    std::vector<std::pair<std::wstring,unsigned long>>::_Resize_reallocate<std::_Value_init_tag>();
  return a1;
}
