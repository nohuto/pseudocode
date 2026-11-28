/*
 * XREFs of ?IsFluidDictationApplicable@CVoiceTypingFluidDictationSetting@Speech@SystemSettings@@SA_NXZ @ 0x18012B3E0
 * Callers:
 *     ?GetNamedValue@VoiceTypingAdvancedOptionsSetting@Speech@SystemSettings@@MEAAJPEAUHSTRING__@@PEAPEAUIInspectable@@@Z @ 0x18012A210 (-GetNamedValue@VoiceTypingAdvancedOptionsSetting@Speech@SystemSettings@@MEAAJPEAUHSTRING__@@PEAP.c)
 *     ?get_IsApplicable@CVoiceTypingFluidDictationSetting@Speech@SystemSettings@@UEAAJPEAE@Z @ 0x18012E3B0 (-get_IsApplicable@CVoiceTypingFluidDictationSetting@Speech@SystemSettings@@UEAAJPEAE@Z.c)
 * Callees:
 *     ?close@?$handle_type@Uhstring_traits@impl@winrt@@@winrt@@QEAAXXZ @ 0x180056A20 (-close@-$handle_type@Uhstring_traits@impl@winrt@@@winrt@@QEAAXXZ.c)
 *     __security_check_cookie @ 0x18005D880 (__security_check_cookie.c)
 *     ??$call_factory@UPlatformCapability@1AI@Internal@Windows@winrt@@UIPlatformCapabilityStatics@12345@V_lambda_39f0a0e6da629e134f0610ebd6f2e341_@@@impl@winrt@@YA?A_P$$QEAV_lambda_39f0a0e6da629e134f0610ebd6f2e341_@@@Z @ 0x18012724C (--$call_factory@UPlatformCapability@1AI@Internal@Windows@winrt@@UIPlatformCapabilityStatics@1234.c)
 *     ??Bhstring@winrt@@QEBA?AV?$basic_string_view@GU?$char_traits@G@std@@@std@@XZ @ 0x180128924 (--Bhstring@winrt@@QEBA-AV-$basic_string_view@GU-$char_traits@G@std@@@std@@XZ.c)
 *     ?CurrentInputMethodLanguageTag@Language@Globalization@Windows@winrt@@SA@XZ @ 0x180129DB0 (-CurrentInputMethodLanguageTag@Language@Globalization@Windows@winrt@@SA@XZ.c)
 *     ?IsLanguageSupported@CVoiceTypingFluidDictationSetting@Speech@SystemSettings@@CA_NV?$basic_string_view@GU?$char_traits@G@std@@@std@@@Z @ 0x18012B47C (-IsLanguageSupported@CVoiceTypingFluidDictationSetting@Speech@SystemSettings@@CA_NV-$basic_strin.c)
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_CDVTM@@@details@wil@@QEAA_NW4ReportingKind@3@@Z @ 0x18012CEF8 (-__private_IsEnabled@-$FeatureImpl@U__WilFeatureTraits_Feature_CDVTM@@@details@wil@@QEAA_NW4Repo.c)
 */

bool SystemSettings::Speech::CVoiceTypingFluidDictationSetting::IsFluidDictationApplicable(void)
{
  char IsLanguageSupported; // bl
  __int128 v2; // [rsp+20h] [rbp-38h] BYREF
  __int64 v3; // [rsp+30h] [rbp-28h] BYREF
  void *v4; // [rsp+40h] [rbp-18h] BYREF

  wil::details::FeatureImpl<__WilFeatureTraits_Feature_CDVTM>::__private_IsEnabled(&`wil::Feature<__WilFeatureTraits_Feature_CDVTM>::GetImpl'::`2'::impl);
  LODWORD(v4) = 6;
  *(_QWORD *)&v2 = &v4;
  if ( !winrt::impl::call_factory<winrt::Windows::Internal::AI::PlatformCapability::PlatformCapability,winrt::Windows::Internal::AI::PlatformCapability::IPlatformCapabilityStatics,_lambda_39f0a0e6da629e134f0610ebd6f2e341_>((unsigned int **)&v2) )
    return 0;
  winrt::Windows::Globalization::Language::CurrentInputMethodLanguageTag(&v4);
  v2 = *(_OWORD *)winrt::hstring::operator std::basic_string_view<unsigned short>((__int64 *)&v4, &v3);
  IsLanguageSupported = SystemSettings::Speech::CVoiceTypingFluidDictationSetting::IsLanguageSupported(&v2);
  winrt::handle_type<winrt::impl::hstring_traits>::close(&v4);
  return IsLanguageSupported;
}
