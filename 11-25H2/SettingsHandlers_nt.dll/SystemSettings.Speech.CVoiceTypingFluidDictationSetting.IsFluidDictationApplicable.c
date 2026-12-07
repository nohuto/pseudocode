/*
 * XREFs of ?IsFluidDictationApplicable@CVoiceTypingFluidDictationSetting@Speech@SystemSettings@@SA_NXZ
 * Callers:
 *     ?get_IsApplicable@CVoiceTypingFluidDictationSetting@Speech@SystemSettings@@UEAAJPEAE@Z
 *     ?GetNamedValue@VoiceTypingAdvancedOptionsSetting@Speech@SystemSettings@@MEAAJPEAUHSTRING__@@PEAPEAUIInspectable@@@Z
 * Callees:
 *     ??$call_factory@UPlatformCapability@1AI@Internal@Windows@winrt@@UIPlatformCapabilityStatics@12345@V_lambda_39f0a0e6da629e134f0610ebd6f2e341_@@@impl@winrt@@YA?A_P$$QEAV_lambda_39f0a0e6da629e134f0610ebd6f2e341_@@@Z
 *     ??Bhstring@winrt@@QEBA?AV?$basic_string_view@GU?$char_traits@G@std@@@std@@XZ
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_CDVTM@@@details@wil@@QEAA_NW4ReportingKind@3@@Z
 *     ?close@?$handle_type@Uhstring_traits@impl@winrt@@@winrt@@QEAAXXZ
 *     ?CurrentInputMethodLanguageTag@Language@Globalization@Windows@winrt@@SA@XZ
 *     ?IsLanguageSupported@CVoiceTypingFluidDictationSetting@Speech@SystemSettings@@CA_NV?$basic_string_view@GU?$char_traits@G@std@@@std@@@Z
 *     __security_check_cookie
 */

char SystemSettings::Speech::CVoiceTypingFluidDictationSetting::IsFluidDictationApplicable(void)
{
  char IsLanguageSupported; // bl
  __int128 v2; // [rsp+20h] [rbp-38h] BYREF
  __int64 v3; // [rsp+30h] [rbp-28h] BYREF
  volatile signed __int32 *v4; // [rsp+40h] [rbp-18h] BYREF

  wil::details::FeatureImpl<__WilFeatureTraits_Feature_CDVTM>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_CDVTM>::GetImpl'::`2'::impl);
  LODWORD(v4) = 6;
  *(_QWORD *)&v2 = &v4;
  if ( !winrt::impl::call_factory<winrt::Windows::Internal::AI::PlatformCapability::PlatformCapability,winrt::Windows::Internal::AI::PlatformCapability::IPlatformCapabilityStatics,_lambda_39f0a0e6da629e134f0610ebd6f2e341_>((unsigned int **)&v2) )
  {
    return 0;
  }
  winrt::Windows::Globalization::Language::CurrentInputMethodLanguageTag(&v4);
  v2 = *(_OWORD *)winrt::hstring::operator std::basic_string_view<unsigned short>((__int64 *)&v4, &v3);
  IsLanguageSupported = SystemSettings::Speech::CVoiceTypingFluidDictationSetting::IsLanguageSupported(&v2);
  winrt::handle_type<winrt::impl::hstring_traits>::close(&v4);
  return IsLanguageSupported;
}
