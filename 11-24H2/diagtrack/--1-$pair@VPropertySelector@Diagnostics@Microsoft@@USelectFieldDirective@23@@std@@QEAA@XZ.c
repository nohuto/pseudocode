/*
 * XREFs of ??1?$pair@VPropertySelector@Diagnostics@Microsoft@@USelectFieldDirective@23@@std@@QEAA@XZ @ 0x180129BF4
 * Callers:
 *     _Microsoft::Diagnostics::TriggerBufferMonitor::ThrottleNoisiestProducerAtTriggerBuffer_::_1_::dtor$3 @ 0x180357036 (_Microsoft--Diagnostics--TriggerBufferMonitor--ThrottleNoisiestProducerAtTriggerBuf_ea_180357036.c)
 *     _Microsoft::Diagnostics::AsimovEventSerializer::PersistScenario_::_1_::dtor$1 @ 0x18035777F (_Microsoft--Diagnostics--AsimovEventSerializer--PersistScenario_--_1_--dtor$1.c)
 *     _Microsoft::Diagnostics::SinglePropertyFilterDef::SinglePropertyFilterDef_::_1_::dtor$4 @ 0x180359E14 (_Microsoft--Diagnostics--SinglePropertyFilterDef--SinglePropertyFilterDef_--_1_--dtor$4.c)
 *     _Microsoft::Diagnostics::TriggerAggregator::MergeTriggerWithExistingAggregationKey_::_1_::dtor$4 @ 0x18035BB39 (_Microsoft--Diagnostics--TriggerAggregator--MergeTriggerWithExistingAggregationKey_--_1_--dtor$4.c)
 *     _Microsoft::Diagnostics::IAsimovEvent::IAsimovEvent_::_1_::dtor$7 @ 0x18035BED1 (_Microsoft--Diagnostics--IAsimovEvent--IAsimovEvent_--_1_--dtor$7.c)
 *     _Microsoft::Diagnostics::ITriggerInst::GetTopLevelPropertyAsString_::_1_::dtor$0 @ 0x18035C920 (_Microsoft--Diagnostics--ITriggerInst--GetTopLevelPropertyAsString_--_1_--dtor$0.c)
 *     _Microsoft::Diagnostics::ModeEstimatorUtils::ImportModeEstimatorFromRegistry_::_1_::dtor$0 @ 0x18035C974 (_Microsoft--Diagnostics--ModeEstimatorUtils--ImportModeEstimatorFromRegistry_--_1_--dtor$0.c)
 *     _Microsoft::Diagnostics::TransitionDef::ParseSelectFieldsAttribute_::_1_::dtor$6 @ 0x18035C986 (_Microsoft--Diagnostics--TransitionDef--ParseSelectFieldsAttribute_--_1_--dtor$6.c)
 *     _Microsoft::Diagnostics::TransitionDef::ParseFromBinary_::_1_::dtor$2 @ 0x18035C998 (_Microsoft--Diagnostics--TransitionDef--ParseFromBinary_--_1_--dtor$2.c)
 *     _Microsoft::Diagnostics::EventRateMonitor::ThrottleNoisiestProviderInSlidingWindow_::_1_::dtor$4 @ 0x18035EC5B (_Microsoft--Diagnostics--EventRateMonitor--ThrottleNoisiestProviderInSlidingWindow_--_1_--dtor$4.c)
 *     _Microsoft::Diagnostics::ModeEstimatorUtils::AddModeEstimatorDataFieldToSynthetic_::_1_::dtor$0 @ 0x18035EC7F (_Microsoft--Diagnostics--ModeEstimatorUtils--AddModeEstimatorDataFieldToSynthetic_--_1_--dtor$0.c)
 *     _Microsoft::Diagnostics::EventTranscriptManager::DoInsertProducers_::_1_::dtor$1 @ 0x18035EC91 (_Microsoft--Diagnostics--EventTranscriptManager--DoInsertProducers_--_1_--dtor$1.c)
 *     _Microsoft::Diagnostics::UserManager::GetXboxUsersForSession_::_1_::dtor$1 @ 0x18035EF1F (_Microsoft--Diagnostics--UserManager--GetXboxUsersForSession_--_1_--dtor$1.c)
 *     _Microsoft::Diagnostics::ModeEstimator_std::basic_string_wchar_t_std::char_traits_wchar_t__std::allocator_wchar_t_____::ModeEstimator_std::basic_string_wchar_t_std::char_traits_wchar_t__std::allocator_wchar_t______::_1_::dtor$0 @ 0x18035F754 (_Microsoft--Diagnostics--ModeEstimator_std--basic_string_wchar_t_std--char_traits_wchar_t__std--.c)
 *     _Microsoft::Diagnostics::ModeEstimator_std::basic_string_wchar_t_std::char_traits_wchar_t__std::allocator_wchar_t_____::GetSortedResults_::_1_::dtor$0 @ 0x180362BD4 (_Microsoft--Diagnostics--ModeEstimator_std--basic_string_wchar_t_std--char_traits_w_ea_180362BD4.c)
 *     _Microsoft::Diagnostics::ScenarioInst::ExpandMetaToken_::_1_::dtor$4 @ 0x1803714AA (_Microsoft--Diagnostics--ScenarioInst--ExpandMetaToken_--_1_--dtor$4.c)
 *     _Microsoft::Diagnostics::MarkupDimensionDef::GetDimensionDataItr_::_1_::dtor$0 @ 0x180375F41 (_Microsoft--Diagnostics--MarkupDimensionDef--GetDimensionDataItr_--_1_--dtor$0.c)
 *     _Microsoft::Diagnostics::GetProcessDumpActionDef::DumpProcess_::_1_::dtor$2 @ 0x18037D882 (_Microsoft--Diagnostics--GetProcessDumpActionDef--DumpProcess_--_1_--dtor$2.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
void __fastcall std::pair<Microsoft::Diagnostics::PropertySelector,Microsoft::Diagnostics::SelectFieldDirective>::~pair<Microsoft::Diagnostics::PropertySelector,Microsoft::Diagnostics::SelectFieldDirective>(
        __int64 a1)
{
  std::vector<std::pair<std::wstring,long>>::_Tidy(a1);
}
