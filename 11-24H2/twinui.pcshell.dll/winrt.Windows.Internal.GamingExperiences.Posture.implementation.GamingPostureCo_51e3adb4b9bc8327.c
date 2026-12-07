/*
 * XREFs of ?GamingAppAumid@GamingPostureConfiguration@implementation@Posture@GamingExperiences@Internal@Windows@winrt@@SA?AUhstring@7@XZ
 * Callers:
 *     ?GamingAppAumid@GamingPostureConfiguration@Posture@GamingExperiences@Internal@Windows@winrt@@SA?AUhstring@6@XZ
 *     ?get_GamingAppAumid@?$produce@UGamingPostureConfiguration@factory_implementation@Posture@GamingExperiences@Internal@Windows@winrt@@UIGamingPostureConfigurationStatics@34567@@impl@winrt@@UEAAHPEAPEAX@Z
 *     ?LogTelemetry@GamingPostureWeeklyTelemetry@@CAXXZ
 * Callees:
 *     ??$GamingAppAumidInvalidValue@PEBG@GamingPostureCoreTelemetryProvider@@SAX$$QEAPEBG@Z
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@QEBG@Z
 *     ??0hstring@winrt@@QEAA@AEBV?$basic_string_view@GU?$char_traits@G@std@@@std@@@Z
 *     ??0hstring@winrt@@QEAA@PEBG@Z
 *     ??4?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV01@$$QEAV01@@Z
 *     ??B?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEBA?AV?$basic_string_view@GU?$char_traits@G@std@@@1@XZ
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_59765208@@@details@wil@@QEAA_NXZ
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_61118533@@@details@wil@@QEAA_NW4ReportingKind@3@@Z
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_61118533@@@details@wil@@QEAA_NXZ
 *     ?_Tidy_deallocate@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEAAXXZ
 *     ?close@?$handle_type@Uhstring_traits@impl@winrt@@@winrt@@QEAAXXZ
 *     ?GamingAppAumid@GamingPostureConfiguration@implementation@Posture@GamingExperiences@Internal@Windows@winrt@@SAXAEBUhstring@7@@Z
 *     __security_check_cookie
 *     _anonymous_namespace_::GetConfigurationValue_std::basic_string_unsigned_short_std::char_traits_unsigned_short__std::allocator_unsigned_short_____
 *     _anonymous_namespace_::IsEnterpriseOrProManagedDevice
 *     _anonymous_namespace_::IsGamingHandheldDevice
 */

// Hidden C++ exception states: #wind=3
WCHAR *__fastcall winrt::Windows::Internal::GamingExperiences::Posture::implementation::GamingPostureConfiguration::GamingAppAumid(
        WCHAR *a1)
{
  bool v2; // zf
  char v3; // al
  void **v4; // rax
  const WCHAR *v5; // rax
  __int128 *v6; // rcx
  const WCHAR *v7; // rax
  const WCHAR *v8; // rax
  const WCHAR *v9; // rax
  void **v10; // rax
  const WCHAR *v11; // rax
  __int128 *v12; // rcx
  const WCHAR *v14[3]; // [rsp+30h] [rbp-39h] BYREF
  __int128 v15; // [rsp+48h] [rbp-21h] BYREF
  const WCHAR *v16; // [rsp+58h] [rbp-11h]
  unsigned __int64 v17; // [rsp+60h] [rbp-9h]
  __int128 v18; // [rsp+68h] [rbp-1h] BYREF
  __int64 v19; // [rsp+78h] [rbp+Fh]
  __int64 v20; // [rsp+80h] [rbp+17h]
  void *v21[4]; // [rsp+88h] [rbp+1Fh] BYREF

  v14[0] = a1;
  if ( !wil::details::FeatureImpl<__WilFeatureTraits_Feature_59765208>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_59765208>::GetImpl'::`2'::impl) )
  {
    v18 = 0LL;
    v19 = 0LL;
    v20 = 7LL;
    LOWORD(v18) = 0;
    anonymous_namespace_::GetConfigurationValue_std::basic_string_unsigned_short_std::char_traits_unsigned_short__std::allocator_unsigned_short_____(
      (const WCHAR *)&v15,
      L"GamingHomeApp",
      (void **)&v18,
      1,
      0);
    std::wstring::operator std::basic_string_view<unsigned short>(&v15, v14);
    winrt::hstring::hstring((struct winrt::impl::shared_hstring_header **)a1, (__int64)v14);
    goto LABEL_26;
  }
  v15 = 0LL;
  v16 = 0LL;
  v17 = 7LL;
  LOWORD(v15) = 0;
  if ( wil::details::FeatureImpl<__WilFeatureTraits_Feature_61118533>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_61118533>::GetImpl'::`2'::impl) )
  {
    wil::details::FeatureImpl<__WilFeatureTraits_Feature_61118533>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_61118533>::GetImpl'::`2'::impl);
    if ( anonymous_namespace_::IsGamingHandheldDevice()
      || (v2 = !anonymous_namespace_::IsEnterpriseOrProManagedDevice(), v3 = 0, !v2) )
    {
      v3 = 1;
    }
    if ( !v3 )
    {
      v4 = (void **)std::wstring::wstring((char **)v21, L"Microsoft.GamingApp_8wekyb3d8bbwe!Microsoft.Xbox.App");
      v5 = anonymous_namespace_::GetConfigurationValue_std::basic_string_unsigned_short_std::char_traits_unsigned_short__std::allocator_unsigned_short_____(
             (const WCHAR *)&v18,
             L"GamingHomeApp",
             v4,
             1,
             1);
      std::wstring::operator=((__int64)&v15, (__int64)v5);
      std::wstring::_Tidy_deallocate((void **)&v18);
      if ( v16 )
      {
        v6 = &v15;
        if ( v17 > 7 )
        {
          v6 = (__int128 *)v15;
        }
        if ( (unsigned int)_o__wcsicmp((__int64)v6, (__int64)L"Microsoft.GamingApp_8wekyb3d8bbwe!Microsoft.Xbox.App") )
        {
          v7 = (const WCHAR *)&v15;
          if ( v17 > 7 )
          {
            v7 = (const WCHAR *)v15;
          }
          v14[0] = v7;
          GamingPostureCoreTelemetryProvider::GamingAppAumidInvalidValue<unsigned short const *>(v14);
          winrt::hstring::hstring((winrt::hstring *)v14, L"Microsoft.GamingApp_8wekyb3d8bbwe!Microsoft.Xbox.App");
          winrt::Windows::Internal::GamingExperiences::Posture::implementation::GamingPostureConfiguration::GamingAppAumid((const struct winrt::hstring *)v14);
          goto LABEL_14;
        }
      }
      goto LABEL_17;
    }
LABEL_16:
    v18 = 0LL;
    v19 = 0LL;
    v20 = 7LL;
    LOWORD(v18) = 0;
    v8 = anonymous_namespace_::GetConfigurationValue_std::basic_string_unsigned_short_std::char_traits_unsigned_short__std::allocator_unsigned_short_____(
           (const WCHAR *)v21,
           L"GamingHomeApp",
           (void **)&v18,
           1,
           0);
    std::wstring::operator=((__int64)&v15, (__int64)v8);
    std::wstring::_Tidy_deallocate(v21);
    goto LABEL_17;
  }
  if ( anonymous_namespace_::IsGamingHandheldDevice() )
  {
    goto LABEL_16;
  }
  v10 = (void **)std::wstring::wstring((char **)v21, L"Microsoft.GamingApp_8wekyb3d8bbwe!Microsoft.Xbox.App");
  v11 = anonymous_namespace_::GetConfigurationValue_std::basic_string_unsigned_short_std::char_traits_unsigned_short__std::allocator_unsigned_short_____(
          (const WCHAR *)&v18,
          L"GamingHomeApp",
          v10,
          1,
          1);
  std::wstring::operator=((__int64)&v15, (__int64)v11);
  std::wstring::_Tidy_deallocate((void **)&v18);
  if ( v16 )
  {
    v12 = &v15;
    if ( v17 > 7 )
    {
      v12 = (__int128 *)v15;
    }
    if ( (unsigned int)_o__wcsicmp((__int64)v12, (__int64)L"Microsoft.GamingApp_8wekyb3d8bbwe!Microsoft.Xbox.App") )
    {
      winrt::hstring::hstring((winrt::hstring *)v14, L"Microsoft.GamingApp_8wekyb3d8bbwe!Microsoft.Xbox.App");
      winrt::Windows::Internal::GamingExperiences::Posture::implementation::GamingPostureConfiguration::GamingAppAumid((const struct winrt::hstring *)v14);
LABEL_14:
      winrt::handle_type<winrt::impl::hstring_traits>::close((volatile signed __int32 **)v14);
      winrt::hstring::hstring((winrt::hstring *)a1, L"Microsoft.GamingApp_8wekyb3d8bbwe!Microsoft.Xbox.App");
      goto LABEL_26;
    }
  }
LABEL_17:
  v9 = (const WCHAR *)&v15;
  if ( v17 > 7 )
  {
    v9 = (const WCHAR *)v15;
  }
  v14[0] = v9;
  v14[1] = v16;
  winrt::hstring::hstring((struct winrt::impl::shared_hstring_header **)a1, (__int64)v14);
LABEL_26:
  std::wstring::_Tidy_deallocate((void **)&v15);
  return a1;
}
