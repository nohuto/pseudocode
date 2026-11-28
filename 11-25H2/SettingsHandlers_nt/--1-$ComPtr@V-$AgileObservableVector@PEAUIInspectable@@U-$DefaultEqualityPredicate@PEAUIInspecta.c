/*
 * XREFs of ??1?$ComPtr@V?$AgileObservableVector@PEAUIInspectable@@U?$DefaultEqualityPredicate@PEAUIInspectable@@@Internal@Collections@Foundation@Windows@@U?$DefaultLifetimeTraits@PEAUIInspectable@@@3456@@Internal@Collections@Foundation@Windows@@@WRL@Microsoft@@QEAA@XZ @ 0x180059C74
 * Callers:
 *     _SystemSettings::Taskbar::TaskbarLocation::GetPossibleValues_::_1_::dtor$0 @ 0x1802D0EF7 (_SystemSettings--Taskbar--TaskbarLocation--GetPossibleValues_--_1_--dtor$0.c)
 *     _SystemSettings::DataModel::CTextSizeSetting::GetNamedValue_::_1_::dtor$0 @ 0x1802D204C (_SystemSettings--DataModel--CTextSizeSetting--GetNamedValue_--_1_--dtor$0.c)
 *     _SystemSettings::Personalization::TextInput_CustomTheme_CHSIME_TextSize::GetPossibleValues_::_1_::dtor$0 @ 0x1802D209A (_SystemSettings--Personalization--TextInput_CustomTheme_CHSIME_TextSize--GetPossibleValues_--_1_.c)
 *     _SystemSettings::RadialControllerSettings::CustomActionUtilities::GetPossibleValues_::_1_::dtor$0 @ 0x1802D20AC (_SystemSettings--RadialControllerSettings--CustomActionUtilities--GetPossibleValues_--_1_--dtor$.c)
 *     _SystemSettings::DataModel::NarratorMathBrailleNavigationHighlightSetting::GetPossibleValues_::_1_::dtor$0 @ 0x1802D20BE (_SystemSettings--DataModel--NarratorMathBrailleNavigationHighlightSetting--GetPossibleValues_--_.c)
 *     _SystemSettings::DataModel::CShareHistoryCountSetting::CShareHistoryCountSetting_::_1_::dtor$1 @ 0x1802D3B48 (_SystemSettings--DataModel--CShareHistoryCountSetting--CShareHistoryCountSetting_--_1_--dtor$1.c)
 *     _SystemSettings::VirtualDesktops::DropDownBooleanSettingHelper::GetPossibleValuesHelper_::_1_::dtor$0 @ 0x1802D4454 (_SystemSettings--VirtualDesktops--DropDownBooleanSettingHelper--GetPossibleValuesHelper_--_1_--d.c)
 *     _SystemSettings::DataModel::CNarratorCapitalizationReadingSetting::GetPossibleValues_::_1_::dtor$0 @ 0x1802D5272 (_SystemSettings--DataModel--CNarratorCapitalizationReadingSetting--GetPossibleValues_--_1_--dtor.c)
 *     _SystemSettings::Personalization::CSlideshowSourceManager::_GetValue_PossibleFeedValues_::_1_::dtor$0 @ 0x1802D6562 (_SystemSettings--Personalization--CSlideshowSourceManager--_GetValue_PossibleFeedValues_--_1_--d.c)
 *     _SystemSettings::Personalization::LockScreenChooseBackgroundType::GetPossibleValues_::_1_::dtor$1 @ 0x1802D860D (_SystemSettings--Personalization--LockScreenChooseBackgroundType--GetPossibleValues_--_1_--dtor$.c)
 *     _SystemSettings::MultiTasking::AltTabFilter::GetPossibleValues_::_1_::dtor$0 @ 0x1802D95D8 (_SystemSettings--MultiTasking--AltTabFilter--GetPossibleValues_--_1_--dtor$0.c)
 *     _SystemSettings::Personalization::Background_SuggestedColors::GetPossibleValues_::_1_::dtor$0 @ 0x1802D95EA (_SystemSettings--Personalization--Background_SuggestedColors--GetPossibleValues_--_1_--dtor$0.c)
 *     _SystemSettings::Personalization::BackgroundHistory::GetHistory_::_1_::dtor$0 @ 0x1802D9A11 (_SystemSettings--Personalization--BackgroundHistory--GetHistory_--_1_--dtor$0.c)
 *     _SystemSettings::Personalization::TouchKeyboard_KeyTextSize::GetPossibleValues_::_1_::dtor$0 @ 0x1802D9AED (_SystemSettings--Personalization--TouchKeyboard_KeyTextSize--GetPossibleValues_--_1_--dtor$0.c)
 *     _SystemSettings::DataModel::CAccountPictureSetting::GetHistory_::_1_::dtor$1 @ 0x1802D9CBE (_SystemSettings--DataModel--CAccountPictureSetting--GetHistory_--_1_--dtor$1.c)
 *     _SystemSettings::Input::CInputMultiFingerGestureSetting::CInputMultiFingerGestureSetting_::_1_::dtor$3 @ 0x1802E0A93 (_SystemSettings--Input--CInputMultiFingerGestureSetting--CInputMultiFingerGestureSe_ea_1802E0A93.c)
 *     _CImageWithHistorySetting::UpdateHistory_::_1_::dtor$0 @ 0x1802E0E1A (_CImageWithHistorySetting--UpdateHistory_--_1_--dtor$0.c)
 * Callees:
 *     ?Release@?$Vector@PEAUIInspectable@@U?$DefaultEqualityPredicate@PEAUIInspectable@@@Internal@Collections@Foundation@Windows@@U?$DefaultLifetimeTraits@PEAUIInspectable@@@3456@U?$VectorOptions@PEAUIInspectable@@$00$00$0A@@3456@@Internal@Collections@Foundation@Windows@@UEAAKXZ @ 0x18003E940 (-Release@-$Vector@PEAUIInspectable@@U-$DefaultEqualityPredicate@PEAUIInspectable@@@Internal@Coll.c)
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
