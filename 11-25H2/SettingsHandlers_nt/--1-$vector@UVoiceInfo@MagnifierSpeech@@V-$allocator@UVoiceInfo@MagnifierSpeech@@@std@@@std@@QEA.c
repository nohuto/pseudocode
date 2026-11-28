/*
 * XREFs of ??1?$vector@UVoiceInfo@MagnifierSpeech@@V?$allocator@UVoiceInfo@MagnifierSpeech@@@std@@@std@@QEAA@XZ @ 0x1800CFB10
 * Callers:
 *     _SystemSettings::DataModel::CMagnifierVoicesSetting::CMagnifierVoicesSetting_::_1_::dtor$3 @ 0x1802D3FFA (_SystemSettings--DataModel--CMagnifierVoicesSetting--CMagnifierVoicesSetting_--_1_--dtor$3.c)
 *     _SystemSettings::DataModel::CMagnifierVoicesSetting::ApplySharedVoiceList_::_1_::dtor$0 @ 0x1802D4256 (_SystemSettings--DataModel--CMagnifierVoicesSetting--ApplySharedVoiceList_--_1_--dtor$0.c)
 *     _SystemSettings::DataModel::CMagnifierVoicesSetting::_RetrieveVoiceList_::_1_::dtor$0 @ 0x1802D4343 (_SystemSettings--DataModel--CMagnifierVoicesSetting--_RetrieveVoiceList_--_1_--dtor$0.c)
 *     _MagnifierSpeech::VoiceList::Enumerate_::_1_::dtor$1 @ 0x1802D4355 (_MagnifierSpeech--VoiceList--Enumerate_--_1_--dtor$1.c)
 *     _MagnifierSpeech::MergeProviderVoices_::_1_::dtor$0 @ 0x1802D45D2 (_MagnifierSpeech--MergeProviderVoices_--_1_--dtor$0.c)
 *     _SystemSettings::DataModel::CMagnifierVoicesSetting::RefreshSharedVoicesAsync$_ResumeCoro$1_::_1_::dtor$4 @ 0x1802D475A (_SystemSettings--DataModel--CMagnifierVoicesSetting--RefreshSharedVoicesAsync$_Resu_ea_1802D475A.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
__int64 std::vector<MagnifierSpeech::VoiceInfo>::~vector<MagnifierSpeech::VoiceInfo>()
{
  return std::vector<MagnifierSpeech::VoiceInfo>::_Tidy();
}
