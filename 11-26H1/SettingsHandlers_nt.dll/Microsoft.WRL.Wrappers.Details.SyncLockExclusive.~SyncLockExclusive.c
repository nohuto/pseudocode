/*
 * XREFs of ??1SyncLockExclusive@Details@Wrappers@WRL@Microsoft@@QEAA@XZ
 * Callers:
 *     _CLanguageSpecificOptionSingleton_CKeyboardLayoutData_::EnsureDataInstanceIsUpToDate_::_1_::dtor$0
 *     _SystemSettings::DataModel::AccessibleAudioControlSettingState::EnsureAudioEndpointInitialized_::_1_::dtor$0
 *     _SystemSettings::DataModel::CHighContrastHelper::_AddHCTheme_::_1_::dtor$1
 *     _SystemSettings::DataModel::CHighContrastHelper::_MakeSureHCThemesLoaded_::_1_::dtor$0
 *     _SystemSettings::DataModel::CHighContrastHelper::PerformOperation_::_1_::dtor$1
 *     _SystemSettings::DataModel::CHighContrastTheme::_MakeSureThemeLoaded_::_1_::dtor$0
 *     _SystemSettings::DataModel::CHighContrastTheme::LoadTheme_::_1_::dtor$2
 *     _SystemSettings::DataModel::CHighContrastTheme::SetProperty_::_1_::dtor$2
 *     _SystemSettings::DataModel::CNarratorVoicesSetting::_RetrieveVoiceList_::_1_::dtor$12
 *     _SystemSettings::DataModel::CNarratorVoicesSetting::SetValue_::_1_::dtor$0
 *     _SystemSettings::Personalization::ThemeHelper::LoadMissingCollectionsForReloadCollectionHangMitigation_::_1_::dtor$4
 *     _SystemSettings::Personalization::ThemePreviewItemList::GetSettingsCollection_::_1_::dtor$0
 * Callees:
 *     ?InternalUnlock@SyncLockExclusive@Details@Wrappers@WRL@Microsoft@@AEAAXXZ
 */

// attributes: thunk
void __fastcall Microsoft::WRL::Wrappers::Details::SyncLockExclusive::~SyncLockExclusive(RTL_SRWLOCK **this)
{
  Microsoft::WRL::Wrappers::Details::SyncLockExclusive::InternalUnlock(this);
}
