/*
 * XREFs of ??1?$ComPtr@V?$AgileObservableVector@PEAUISettingItem@DataModel@SystemSettings@@U?$DefaultEqualityPredicate@PEAUISettingItem@DataModel@SystemSettings@@@Internal@Collections@Foundation@Windows@@U?$DefaultLifetimeTraits@PEAUISettingItem@DataModel@SystemSettings@@@5678@@Internal@Collections@Foundation@Windows@@@WRL@Microsoft@@QEAA@XZ
 * Callers:
 *     _CImageWithHistorySetting::UpdateHistory_::_1_::dtor$0
 *     _SystemSettings::DataModel::CAccountPictureSetting::GetHistory_::_1_::dtor$1
 *     _SystemSettings::DataModel::CNarratorAudioChannelSetting::GetPossibleValues_::_1_::dtor$0
 *     _SystemSettings::DataModel::CNarratorCapitalizationReadingSetting::GetPossibleValues_::_1_::dtor$0
 *     _SystemSettings::DataModel::CRadioDataManagerSingleton::BuildRadioInstanceCollection_::_1_::dtor$1
 *     _SystemSettings::DataModel::CTextSizeSetting::GetNamedValue_::_1_::dtor$0
 *     _SystemSettings::Input::CInputMultiFingerGestureSetting::CInputMultiFingerGestureSetting_::_1_::dtor$3
 *     _SystemSettings::MultiTasking::AltTabFilter::GetPossibleValues_::_1_::dtor$0
 *     _SystemSettings::Personalization::Background_SuggestedColors::GetPossibleValues_::_1_::dtor$0
 *     _SystemSettings::Personalization::CBackgroundSingleton::OnSingletonInit_::_1_::dtor$0
 *     _SystemSettings::Personalization::CSlideshowFolderHelper::AddFolder_::_1_::dtor$0
 *     _SystemSettings::Personalization::LockScreenChooseBackgroundType::GetPossibleValues_::_1_::dtor$1
 *     _SystemSettings::Personalization::LockScreenStatusAppList::LockScreenStatusAppList_::_1_::dtor$1
 *     _SystemSettings::Personalization::LockScreenStatusSlot::LockScreenStatusSlot_::_1_::dtor$1
 *     _SystemSettings::Personalization::LockScreenWidgetSetting::GetProperty_::_1_::dtor$32
 *     _SystemSettings::Personalization::ThemeHelper::AddThemesToCollection_::_1_::dtor$0
 *     _SystemSettings::Personalization::ThemeHelper::AddThemesToCollection_HighlightEduThemes_::_1_::dtor$0
 *     _SystemSettings::Personalization::ThemeHelper::AddThemesToCollection_WithNewLayoutAndMRU_::_1_::dtor$0
 *     _SystemSettings::Personalization::ThemeHelper::AddThemeToCollection_::_1_::dtor$0
 *     _SystemSettings::Personalization::ThemeHelper::LoadMissingCollectionsForReloadCollectionHangMitigation_::_1_::dtor$1
 *     _SystemSettings::Personalization::ThemeHelper::LoadMissingCollectionsForReloadCollectionHangMitigation_::_1_::dtor$2
 *     _SystemSettings::Personalization::ThemeHelper::ThemeHelper_::_1_::dtor$2
 *     _SystemSettings::Personalization::ThemeHelper::ThemeHelper_::_1_::dtor$3
 *     _SystemSettings::RadialControllerSettings::CCustomAppToolCollection::CCustomAppToolCollection_::_1_::dtor$1
 *     _SystemSettings::RadialControllerSettings::CDevicesRadialControllerGlobalToolList::CDevicesRadialControllerGlobalToolList_::_1_::dtor$2
 *     _SystemSettings::RadialControllerSettings::CDevicesRadialControllerGlobalToolSlot::CDevicesRadialControllerGlobalToolSlot_::_1_::dtor$2
 *     _SystemSettings::RadialControllerSettings::CustomActionUtilities::GetPossibleValues_::_1_::dtor$0
 *     _SystemSettings::Taskbar::TaskbarLocation::GetPossibleValues_::_1_::dtor$0
 *     _SystemSettings::VirtualDesktops::DropDownBooleanSettingHelper::GetPossibleValuesHelper_::_1_::dtor$0
 * Callees:
 *     ?InternalRelease@?$ComPtr@V?$AgileObservableVector@PEAUIInspectable@@U?$DefaultEqualityPredicate@PEAUIInspectable@@@Internal@Collections@Foundation@Windows@@U?$DefaultLifetimeTraits@PEAUIInspectable@@@3456@@Internal@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ
 */

// attributes: thunk
__int64 __fastcall Microsoft::WRL::ComPtr<Windows::Foundation::Collections::Internal::AgileObservableVector<SystemSettings::DataModel::ISettingItem *,Windows::Foundation::Collections::Internal::DefaultEqualityPredicate<SystemSettings::DataModel::ISettingItem *>,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<SystemSettings::DataModel::ISettingItem *>>>::~ComPtr<Windows::Foundation::Collections::Internal::AgileObservableVector<SystemSettings::DataModel::ISettingItem *,Windows::Foundation::Collections::Internal::DefaultEqualityPredicate<SystemSettings::DataModel::ISettingItem *>,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<SystemSettings::DataModel::ISettingItem *>>>(
        volatile int **a1)
{
  return Microsoft::WRL::ComPtr<Windows::Foundation::Collections::Internal::AgileObservableVector<IInspectable *,Windows::Foundation::Collections::Internal::DefaultEqualityPredicate<IInspectable *>,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<IInspectable *>>>::InternalRelease(a1);
}
