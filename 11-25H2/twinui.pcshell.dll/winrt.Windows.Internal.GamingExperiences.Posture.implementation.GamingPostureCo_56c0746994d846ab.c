/*
 * XREFs of ?GamingFullScreenEnabled@GamingPostureConfiguration@implementation@Posture@GamingExperiences@Internal@Windows@winrt@@SA_NXZ
 * Callers:
 *     ?get_GamingFullScreenEnabled@?$produce@UGamingPostureConfiguration@factory_implementation@Posture@GamingExperiences@Internal@Windows@winrt@@UIGamingPostureConfigurationStatics@34567@@impl@winrt@@UEAAHPEA_N@Z
 * Callees:
 *     ??1?$_Optional_destruct_base@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@$0A@@std@@QEAA@XZ
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_61118533@@@details@wil@@QEAA_NXZ
 *     ?GamingFullScreenEnabled@GamingPostureConfiguration@implementation@Posture@GamingExperiences@Internal@Windows@winrt@@SAX_N@Z
 *     ?value@?$optional@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@std@@QEGBAAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@2@XZ
 *     _anonymous_namespace_::IsEnterpriseOrProManagedDevice
 *     _anonymous_namespace_::RetrieveConfigurationValue_std::basic_string_unsigned_short_std::char_traits_unsigned_short__std::allocator_unsigned_short_____
 *     _anonymous_namespace_::RetrieveConfigurationValue_unsigned_long_
 */

// Hidden C++ exception states: #wind=1
unsigned __int8 winrt::Windows::Internal::GamingExperiences::Posture::implementation::GamingPostureConfiguration::GamingFullScreenEnabled(
        void)
{
  unsigned __int8 v1; // bl
  _BYTE v2[56]; // [rsp+30h] [rbp-38h] BYREF
  int v3; // [rsp+70h] [rbp+8h] BYREF
  char v4; // [rsp+74h] [rbp+Ch]

  anonymous_namespace_::RetrieveConfigurationValue_unsigned_long_((__int64)&v3);
  if ( v4 )
  {
    return v3 != 0;
  }
  anonymous_namespace_::RetrieveConfigurationValue_std::basic_string_unsigned_short_std::char_traits_unsigned_short__std::allocator_unsigned_short_____(v2);
  if ( v2[32] )
  {
    v1 = *(_QWORD *)(std::optional<std::wstring>::value((__int64)v2) + 16) != 0LL;
    LOBYTE(v3) = v1;
    winrt::Windows::Internal::GamingExperiences::Posture::implementation::GamingPostureConfiguration::GamingFullScreenEnabled(v1);
LABEL_5:
    std::_Optional_destruct_base<std::wstring,0>::~_Optional_destruct_base<std::wstring,0>((__int64)v2);
    return v1;
  }
  if ( wil::details::FeatureImpl<__WilFeatureTraits_Feature_61118533>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_61118533>::GetImpl'::`2'::impl) )
  {
    v1 = !anonymous_namespace_::IsEnterpriseOrProManagedDevice();
    goto LABEL_5;
  }
  std::_Optional_destruct_base<std::wstring,0>::~_Optional_destruct_base<std::wstring,0>((__int64)v2);
  return 1;
}
