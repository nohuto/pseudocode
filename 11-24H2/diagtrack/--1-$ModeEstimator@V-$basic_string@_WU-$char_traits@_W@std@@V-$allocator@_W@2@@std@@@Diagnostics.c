/*
 * XREFs of ??1?$ModeEstimator@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@Diagnostics@Microsoft@@QEAA@XZ @ 0x18013D97C
 * Callers:
 *     _Microsoft::Diagnostics::TriggerBuffer::GetTriggerInfoFromTriggerBuffer_::_1_::dtor$0 @ 0x1803772D8 (_Microsoft--Diagnostics--TriggerBuffer--GetTriggerInfoFromTriggerBuffer_--_1_--dtor$0.c)
 * Callees:
 *     <none>
 */

void __fastcall Microsoft::Diagnostics::ModeEstimator<std::wstring>::~ModeEstimator<std::wstring>(__int64 a1)
{
  std::vector<std::pair<std::wstring,long>>::_Tidy(a1 + 16);
}
