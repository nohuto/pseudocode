/*
 * XREFs of ??1SyncLockExclusive@Details@Wrappers@WRL@Microsoft@@QEAA@XZ @ 0x180013DB4
 * Callers:
 *     _SystemSettings::DataModel::AccessibleAudioControlSettingState::EnsureAudioEndpointInitialized_::_1_::dtor$0 @ 0x180276B19 (_SystemSettings--DataModel--AccessibleAudioControlSettingState--EnsureAudioEndpointInitialized_-.c)
 *     _SystemSettings::Personalization::ThemeHelper::LoadMissingCollectionsForReloadCollectionHangMitigation_::_1_::dtor$4 @ 0x18027A6D7 (_SystemSettings--Personalization--ThemeHelper--LoadMissingCollectionsForReloadCollectionHangMiti.c)
 *     _SystemSettings::DataModel::CHighContrastTheme::LoadTheme_::_1_::dtor$2 @ 0x18027A6E9 (_SystemSettings--DataModel--CHighContrastTheme--LoadTheme_--_1_--dtor$2.c)
 *     _SystemSettings::DataModel::CHighContrastHelper::PerformOperation_::_1_::dtor$1 @ 0x18027A6FB (_SystemSettings--DataModel--CHighContrastHelper--PerformOperation_--_1_--dtor$1.c)
 *     _SystemSettings::DataModel::CHighContrastTheme::SetProperty_::_1_::dtor$2 @ 0x18027A747 (_SystemSettings--DataModel--CHighContrastTheme--SetProperty_--_1_--dtor$2.c)
 *     _SystemSettings::DataModel::CHighContrastHelper::_AddHCTheme_::_1_::dtor$1 @ 0x18027A95D (_SystemSettings--DataModel--CHighContrastHelper--_AddHCTheme_--_1_--dtor$1.c)
 *     _SystemSettings::DataModel::CHighContrastHelper::_MakeSureHCThemesLoaded_::_1_::dtor$0 @ 0x18027A96F (_SystemSettings--DataModel--CHighContrastHelper--_MakeSureHCThemesLoaded_--_1_--dtor$0.c)
 *     _SystemSettings::DataModel::CHighContrastTheme::_MakeSureThemeLoaded_::_1_::dtor$0 @ 0x18027A981 (_SystemSettings--DataModel--CHighContrastTheme--_MakeSureThemeLoaded_--_1_--dtor$0.c)
 *     _SystemSettings::DataModel::CNarratorVoicesSetting::SetValue_::_1_::dtor$0 @ 0x18027B20D (_SystemSettings--DataModel--CNarratorVoicesSetting--SetValue_--_1_--dtor$0.c)
 *     _SystemSettings::DataModel::CNarratorVoicesSetting::_RetrieveVoiceList_::_1_::dtor$12 @ 0x18027B38A (_SystemSettings--DataModel--CNarratorVoicesSetting--_RetrieveVoiceList_--_1_--dtor$12.c)
 *     _CLanguageSpecificOptionSingleton_CKeyboardLayoutData_::EnsureDataInstanceIsUpToDate_::_1_::dtor$0 @ 0x18027E888 (_CLanguageSpecificOptionSingleton_CKeyboardLayoutData_--EnsureDataInstanceIsUpToDate_--_1_--dtor.c)
 *     _SystemSettings::Personalization::ThemePreviewItemList::GetSettingsCollection_::_1_::dtor$0 @ 0x180285973 (_SystemSettings--Personalization--ThemePreviewItemList--GetSettingsCollection_--_1_--dtor$0.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
void __fastcall Microsoft::WRL::Wrappers::Details::SyncLockExclusive::~SyncLockExclusive(
        Microsoft::WRL::Wrappers::Details::SyncLockExclusive *this)
{
  Microsoft::WRL::Wrappers::Details::SyncLockExclusive::InternalUnlock(this);
}
