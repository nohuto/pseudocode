/*
 * XREFs of ?ShouldNexusLongPressOpenTaskSwitcher@NexusPolicyManager@@QEBA_NXZ
 * Callers:
 *     GamingOverlayExperienceManager::SendGamepadCommand$_ResumeCoro$1
 * Callees:
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_59192315@@@details@wil@@QEAA_NW4ReportingKind@3@@Z
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_59765208@@@details@wil@@QEAA_NXZ
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_62464200@@@details@wil@@QEAA_NXZ
 *     ?close@?$handle_type@Uhstring_traits@impl@winrt@@@winrt@@QEAAXXZ
 *     ?GamingAppAumid@GamingPostureConfiguration@Posture@GamingExperiences@Internal@Windows@winrt@@SA@XZ
 *     ?SHRegGetDWORD@@YAJPEAUHKEY__@@PEBG1PEAK@Z
 *     __security_check_cookie
 */

char __fastcall NexusPolicyManager::ShouldNexusLongPressOpenTaskSwitcher(NexusPolicyManager *this)
{
  __int64 v1; // rcx
  __int64 v3; // rcx
  bool v4; // bl
  unsigned int v5; // [rsp+20h] [rbp-20h] BYREF
  DWORD pulDeviceForm[2]; // [rsp+28h] [rbp-18h] BYREF

  wil::details::FeatureImpl<__WilFeatureTraits_Feature_59192315>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_59192315>::GetImpl'::`2'::impl);
  if ( (unsigned int)IsGamingFullScreenExperienceActive(v1) )
  {
    return 1;
  }
  if ( wil::details::FeatureImpl<__WilFeatureTraits_Feature_59765208>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_59765208>::GetImpl'::`2'::impl) )
  {
    if ( !wil::details::FeatureImpl<__WilFeatureTraits_Feature_62464200>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_62464200>::GetImpl'::`2'::impl) )
    {
      winrt::Windows::Internal::GamingExperiences::Posture::GamingPostureConfiguration::GamingAppAumid(pulDeviceForm);
      v5 = *(_QWORD *)pulDeviceForm != 0LL;
      SHRegGetDWORD(HKEY_CURRENT_USER, L"Software\\Microsoft\\GameBar", L"NexusOpensTaskSwitcher", &v5);
      v4 = v5 != 0;
      winrt::handle_type<winrt::impl::hstring_traits>::close((volatile signed __int32 **)pulDeviceForm);
      return v4;
    }
    pulDeviceForm[0] = 0;
    RtlGetDeviceFamilyInfoEnum(0LL, 0LL, pulDeviceForm);
    v5 = pulDeviceForm[0] == 46;
  }
  else
  {
    v5 = IsGamingFullScreenExperienceSupported(v3) != 0;
  }
  SHRegGetDWORD(HKEY_CURRENT_USER, L"Software\\Microsoft\\GameBar", L"NexusOpensTaskSwitcher", &v5);
  return v5 != 0;
}
