/*
 * XREFs of ??1?$ComPtr@V?$AgileObservableVector@PEAUIInspectable@@U?$DefaultEqualityPredicate@PEAUIInspectable@@@Internal@Collections@Foundation@Windows@@U?$DefaultLifetimeTraits@PEAUIInspectable@@@3456@@Internal@Collections@Foundation@Windows@@@WRL@Microsoft@@QEAA@XZ
 * Callers:
 *     _CImageWithHistorySetting::UpdateHistory_::_1_::dtor$0
 *     _SystemSettings::DataModel::CAccountPictureSetting::GetHistory_::_1_::dtor$1
 *     _SystemSettings::DataModel::CNarratorCapitalizationReadingSetting::GetPossibleValues_::_1_::dtor$0
 *     _SystemSettings::DataModel::CShareHistoryCountSetting::CShareHistoryCountSetting_::_1_::dtor$1
 *     _SystemSettings::DataModel::CTextSizeSetting::GetNamedValue_::_1_::dtor$0
 *     _SystemSettings::DataModel::NarratorMathBrailleNavigationHighlightSetting::GetPossibleValues_::_1_::dtor$0
 *     _SystemSettings::Input::CInputMultiFingerGestureSetting::CInputMultiFingerGestureSetting_::_1_::dtor$3
 *     _SystemSettings::MultiTasking::AltTabFilter::GetPossibleValues_::_1_::dtor$0
 *     _SystemSettings::Personalization::Background_SuggestedColors::GetPossibleValues_::_1_::dtor$0
 *     _SystemSettings::Personalization::BackgroundHistory::GetHistory_::_1_::dtor$0
 *     _SystemSettings::Personalization::CSlideshowSourceManager::_GetValue_PossibleFeedValues_::_1_::dtor$0
 *     _SystemSettings::Personalization::LockScreenChooseBackgroundType::GetPossibleValues_::_1_::dtor$1
 *     _SystemSettings::Personalization::TextInput_CustomTheme_CHSIME_TextSize::GetPossibleValues_::_1_::dtor$0
 *     _SystemSettings::Personalization::TouchKeyboard_KeyTextSize::GetPossibleValues_::_1_::dtor$0
 *     _SystemSettings::RadialControllerSettings::CustomActionUtilities::GetPossibleValues_::_1_::dtor$0
 *     _SystemSettings::Taskbar::TaskbarLocation::GetPossibleValues_::_1_::dtor$0
 *     _SystemSettings::VirtualDesktops::DropDownBooleanSettingHelper::GetPossibleValuesHelper_::_1_::dtor$0
 * Callees:
 *     ?Release@?$Vector@PEAUIInspectable@@U?$DefaultEqualityPredicate@PEAUIInspectable@@@Internal@Collections@Foundation@Windows@@U?$DefaultLifetimeTraits@PEAUIInspectable@@@3456@U?$VectorOptions@PEAUIInspectable@@$00$00$0A@@3456@@Internal@Collections@Foundation@Windows@@UEAAKXZ
 */

volatile signed __int64 *__fastcall Microsoft::WRL::ComPtr<Windows::Foundation::Collections::Internal::AgileObservableVector<IInspectable *,Windows::Foundation::Collections::Internal::DefaultEqualityPredicate<IInspectable *>,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<IInspectable *>>>::~ComPtr<Windows::Foundation::Collections::Internal::AgileObservableVector<IInspectable *,Windows::Foundation::Collections::Internal::DefaultEqualityPredicate<IInspectable *>,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<IInspectable *>>>(
        volatile signed __int64 **a1)
{
  volatile signed __int64 *result; // rax

  result = *a1;
  if ( *a1 )
  {
    *a1 = 0LL;
    return (volatile signed __int64 *)Windows::Foundation::Collections::Internal::Vector<IInspectable *,Windows::Foundation::Collections::Internal::DefaultEqualityPredicate<IInspectable *>,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<IInspectable *>,Windows::Foundation::Collections::Internal::VectorOptions<IInspectable *,1,1,0>>::Release(result);
  }
  return result;
}
