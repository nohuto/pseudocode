/*
 * XREFs of ??1?$pair@VPropertySelector@Diagnostics@Microsoft@@USelectFieldDirective@23@@std@@QEAA@XZ @ 0x180128FB4
 * Callers:
 *     _Microsoft::Diagnostics::TriggerBufferMonitor::ThrottleNoisiestProducerAtTriggerBuffer_::_1_::dtor$3 @ 0x180355956 (_Microsoft--Diagnostics--TriggerBufferMonitor--ThrottleNoisiestProducerAtTriggerBuf_ea_180355956.c)
 *     _Microsoft::Diagnostics::AsimovEventSerializer::PersistScenario_::_1_::dtor$1 @ 0x18035609F (_Microsoft--Diagnostics--AsimovEventSerializer--PersistScenario_--_1_--dtor$1.c)
 *     _Microsoft::Diagnostics::SinglePropertyFilterDef::SinglePropertyFilterDef_::_1_::dtor$4 @ 0x180358734 (_Microsoft--Diagnostics--SinglePropertyFilterDef--SinglePropertyFilterDef_--_1_--dtor$4.c)
 *     _Microsoft::Diagnostics::TriggerAggregator::MergeTriggerWithExistingAggregationKey_::_1_::dtor$4 @ 0x18035A459 (_Microsoft--Diagnostics--TriggerAggregator--MergeTriggerWithExistingAggregationKey_--_1_--dtor$4.c)
 *     _Microsoft::Diagnostics::IAsimovEvent::IAsimovEvent_::_1_::dtor$7 @ 0x18035A7F1 (_Microsoft--Diagnostics--IAsimovEvent--IAsimovEvent_--_1_--dtor$7.c)
 *     _Microsoft::Diagnostics::ITriggerInst::GetTopLevelPropertyAsString_::_1_::dtor$0 @ 0x18035B240 (_Microsoft--Diagnostics--ITriggerInst--GetTopLevelPropertyAsString_--_1_--dtor$0.c)
 *     _Microsoft::Diagnostics::ModeEstimatorUtils::ImportModeEstimatorFromRegistry_::_1_::dtor$0 @ 0x18035B294 (_Microsoft--Diagnostics--ModeEstimatorUtils--ImportModeEstimatorFromRegistry_--_1_--dtor$0.c)
 *     _Microsoft::Diagnostics::TransitionDef::ParseSelectFieldsAttribute_::_1_::dtor$6 @ 0x18035B2A6 (_Microsoft--Diagnostics--TransitionDef--ParseSelectFieldsAttribute_--_1_--dtor$6.c)
 *     _Microsoft::Diagnostics::TransitionDef::ParseFromBinary_::_1_::dtor$2 @ 0x18035B2B8 (_Microsoft--Diagnostics--TransitionDef--ParseFromBinary_--_1_--dtor$2.c)
 *     _Microsoft::Diagnostics::EventRateMonitor::ThrottleNoisiestProviderInSlidingWindow_::_1_::dtor$4 @ 0x18035D57B (_Microsoft--Diagnostics--EventRateMonitor--ThrottleNoisiestProviderInSlidingWindow_--_1_--dtor$4.c)
 *     _Microsoft::Diagnostics::ModeEstimatorUtils::AddModeEstimatorDataFieldToSynthetic_::_1_::dtor$0 @ 0x18035D59F (_Microsoft--Diagnostics--ModeEstimatorUtils--AddModeEstimatorDataFieldToSynthetic_--_1_--dtor$0.c)
 *     _Microsoft::Diagnostics::EventTranscriptManager::DoInsertProducers_::_1_::dtor$1 @ 0x18035D5B1 (_Microsoft--Diagnostics--EventTranscriptManager--DoInsertProducers_--_1_--dtor$1.c)
 *     _Microsoft::Diagnostics::UserManager::GetXboxUsersForSession_::_1_::dtor$1 @ 0x18035D83F (_Microsoft--Diagnostics--UserManager--GetXboxUsersForSession_--_1_--dtor$1.c)
 *     _Microsoft::Diagnostics::ModeEstimator_std::basic_string_wchar_t_std::char_traits_wchar_t__std::allocator_wchar_t_____::ModeEstimator_std::basic_string_wchar_t_std::char_traits_wchar_t__std::allocator_wchar_t______::_1_::dtor$0 @ 0x18035DFD2 (_Microsoft--Diagnostics--ModeEstimator_std--basic_string_wchar_t_std--char_traits_wchar_t__std--.c)
 *     _Microsoft::Diagnostics::ModeEstimator_std::basic_string_wchar_t_std::char_traits_wchar_t__std::allocator_wchar_t_____::GetSortedResults_::_1_::dtor$0 @ 0x18036149A (_Microsoft--Diagnostics--ModeEstimator_std--basic_string_wchar_t_std--char_traits_w_ea_18036149A.c)
 *     _Microsoft::Diagnostics::ScenarioInst::ExpandMetaToken_::_1_::dtor$4 @ 0x18036FD8C (_Microsoft--Diagnostics--ScenarioInst--ExpandMetaToken_--_1_--dtor$4.c)
 *     _Microsoft::Diagnostics::MarkupDimensionDef::GetDimensionDataItr_::_1_::dtor$0 @ 0x180374833 (_Microsoft--Diagnostics--MarkupDimensionDef--GetDimensionDataItr_--_1_--dtor$0.c)
 *     _Microsoft::Diagnostics::GetProcessDumpActionDef::DumpProcess_::_1_::dtor$2 @ 0x18037C172 (_Microsoft--Diagnostics--GetProcessDumpActionDef--DumpProcess_--_1_--dtor$2.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
void __fastcall std::pair<Microsoft::Diagnostics::PropertySelector,Microsoft::Diagnostics::SelectFieldDirective>::~pair<Microsoft::Diagnostics::PropertySelector,Microsoft::Diagnostics::SelectFieldDirective>(
        __int64 a1)
{
  std::vector<std::pair<std::wstring,long>>::_Tidy(a1);
}
