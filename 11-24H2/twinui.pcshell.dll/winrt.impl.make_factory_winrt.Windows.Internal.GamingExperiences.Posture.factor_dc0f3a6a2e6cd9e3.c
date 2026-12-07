/*
 * XREFs of ??$make_factory@UGamingPostureConfiguration@factory_implementation@Posture@GamingExperiences@Internal@Windows@winrt@@@impl@winrt@@YA?AUIActivationFactory@Foundation@Windows@1@XZ
 * Callers:
 *     ??$make@UGamingPostureConfiguration@factory_implementation@Posture@GamingExperiences@Internal@Windows@winrt@@$$V@winrt@@YA?A_PXZ
 * Callees:
 *     ??0?$producers_base@UGamingPostureConfiguration@factory_implementation@Posture@GamingExperiences@Internal@Windows@winrt@@V?$tuple@UIActivationFactory@Foundation@Windows@winrt@@UIGamingPostureConfigurationStatics@Posture@GamingExperiences@Internal@34@@std@@@impl@winrt@@QEAA@XZ
 *     ??2@YAPEAX_K@Z
 */

_QWORD *__fastcall winrt::impl::make_factory<winrt::Windows::Internal::GamingExperiences::Posture::factory_implementation::GamingPostureConfiguration>(
        _QWORD *a1)
{
  _OWORD *v2; // rax
  __int64 v3; // rdx
  _QWORD *v4; // r10
  _QWORD *result; // rax
  __int64 v6; // r9

  v2 = operator new(32LL);
  *v2 = 0LL;
  v2[1] = 0LL;
  winrt::impl::producers_base<winrt::Windows::Internal::GamingExperiences::Posture::factory_implementation::GamingPostureConfiguration,std::tuple<winrt::Windows::Foundation::IActivationFactory,winrt::Windows::Internal::GamingExperiences::Posture::IGamingPostureConfigurationStatics>>::producers_base<winrt::Windows::Internal::GamingExperiences::Posture::factory_implementation::GamingPostureConfiguration,std::tuple<winrt::Windows::Foundation::IActivationFactory,winrt::Windows::Internal::GamingExperiences::Posture::IGamingPostureConfigurationStatics>>(
    (_QWORD *)v2 + 2,
    v3);
  _InterlockedIncrement(&`winrt::get_module_lock'::`2'::s_lock);
  v4[1] = 1LL;
  *v4 = &winrt::impl::heap_implements<winrt::Windows::Internal::GamingExperiences::Posture::factory_implementation::GamingPostureConfiguration>::`vftable';
  result = a1;
  *a1 = v6;
  return result;
}
