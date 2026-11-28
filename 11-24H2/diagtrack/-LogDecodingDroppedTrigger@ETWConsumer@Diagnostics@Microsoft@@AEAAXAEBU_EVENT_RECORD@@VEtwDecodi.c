/*
 * XREFs of ?LogDecodingDroppedTrigger@ETWConsumer@Diagnostics@Microsoft@@AEAAXAEBU_EVENT_RECORD@@VEtwDecodingFailureSite@23@J@Z @ 0x180113E80
 * Callers:
 *     ?EtwEventCallback@ETWConsumer@Diagnostics@Microsoft@@QEAAXAEAUEtwCallBackContext@23@@Z @ 0x180075F3C (-EtwEventCallback@ETWConsumer@Diagnostics@Microsoft@@QEAAXAEAUEtwCallBackContext@23@@Z.c)
 *     _Microsoft::Diagnostics::ETWConsumer::EtwEventCallback_::_1_::catch$15 @ 0x180359419 (_Microsoft--Diagnostics--ETWConsumer--EtwEventCallback_--_1_--catch$15.c)
 * Callees:
 *     ?IncreaseDroppedOnDecodingCounter@HeartBeat@Diagnostics@Microsoft@@QEAAXXZ @ 0x180113F0C (-IncreaseDroppedOnDecodingCounter@HeartBeat@Diagnostics@Microsoft@@QEAAXXZ.c)
 *     ?LogDroppedTrigger@ETWConsumer@Diagnostics@Microsoft@@CAXAEBU_EVENT_RECORD@@VEtwDecodingFailureSite@23@JV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEAVrecursive_mutex@7@AEA_KAEAV?$map@U_GUID@@KULessGuid@@V?$allocator@U?$pair@$$CBU_GUID@@K@std@@@std@@@7@@Z @ 0x180113FC8 (-LogDroppedTrigger@ETWConsumer@Diagnostics@Microsoft@@CAXAEBU_EVENT_RECORD@@VEtwDecodingFailureS.c)
 */

__int64 __fastcall Microsoft::Diagnostics::ETWConsumer::LogDecodingDroppedTrigger(__int64 a1, struct _EVENT_RECORD *a2)
{
  Microsoft::Diagnostics::HeartBeat::IncreaseDroppedOnDecodingCounter(*(Microsoft::Diagnostics::HeartBeat **)(a1 + 16));
  return Microsoft::Diagnostics::ETWConsumer::LogDroppedTrigger(a2, (_Mtx_t)(a1 + 2024), a1 + 2080, a1 + 2088);
}
