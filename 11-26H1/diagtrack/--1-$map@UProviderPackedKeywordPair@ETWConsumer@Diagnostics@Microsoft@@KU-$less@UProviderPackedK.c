/*
 * XREFs of ??1?$map@UProviderPackedKeywordPair@ETWConsumer@Diagnostics@Microsoft@@KU?$less@UProviderPackedKeywordPair@ETWConsumer@Diagnostics@Microsoft@@@std@@V?$allocator@U?$pair@$$CBUProviderPackedKeywordPair@ETWConsumer@Diagnostics@Microsoft@@K@std@@@6@@std@@QEAA@XZ @ 0x18004DE18
 * Callers:
 *     _UtcJsonEtwReader::UtcJsonEtwReader_::_1_::dtor$3 @ 0x180367187 (_UtcJsonEtwReader--UtcJsonEtwReader_--_1_--dtor$3.c)
 *     _Microsoft::Diagnostics::ConsumerDropRateMonitor::IsThrottlingNeeded_::_1_::dtor$0 @ 0x180367AC6 (_Microsoft--Diagnostics--ConsumerDropRateMonitor--IsThrottlingNeeded_--_1_--dtor$0.c)
 *     _Microsoft::Diagnostics::OneSettingsClientWrapper::OneSettingsClientWrapper_::_1_::dtor$5 @ 0x1803694E0 (_Microsoft--Diagnostics--OneSettingsClientWrapper--OneSettingsClientWrapper_--_1_--dtor$5.c)
 *     _Microsoft::Diagnostics::ETWConsumer::ETWConsumer_::_1_::dtor$20 @ 0x1803870E3 (_Microsoft--Diagnostics--ETWConsumer--ETWConsumer_--_1_--dtor$20.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
__int64 __fastcall std::map<Microsoft::Diagnostics::ETWConsumer::ProviderPackedKeywordPair,unsigned long>::~map<Microsoft::Diagnostics::ETWConsumer::ProviderPackedKeywordPair,unsigned long>(
        _QWORD *a1)
{
  return std::_Tree<std::_Tmap_traits<enum OneSettingsDownloadConfigWideStringProperty,std::wstring_view,std::less<enum OneSettingsDownloadConfigWideStringProperty>,std::allocator<std::pair<enum OneSettingsDownloadConfigWideStringProperty const,std::wstring_view>>,0>>::~_Tree<std::_Tmap_traits<enum OneSettingsDownloadConfigWideStringProperty,std::wstring_view,std::less<enum OneSettingsDownloadConfigWideStringProperty>,std::allocator<std::pair<enum OneSettingsDownloadConfigWideStringProperty const,std::wstring_view>>,0>>(a1);
}
