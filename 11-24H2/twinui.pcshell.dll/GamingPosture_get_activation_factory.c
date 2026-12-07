/*
 * XREFs of ?GamingPosture_get_activation_factory@@YAPEAXAEBV?$basic_string_view@GU?$char_traits@G@std@@@std@@@Z
 * Callers:
 *     ?winrt_get_activation_factory@@YAPEAXAEBV?$basic_string_view@GU?$char_traits@G@std@@@std@@@Z
 * Callees:
 *     ??$equal@V?$reverse_iterator@V?$_String_view_iterator@U?$char_traits@G@std@@@std@@@std@@V12@@std@@YA_NV?$reverse_iterator@V?$_String_view_iterator@U?$char_traits@G@std@@@std@@@0@000@Z
 *     ??$make@UGamingPostureConfiguration@factory_implementation@Posture@GamingExperiences@Internal@Windows@winrt@@$$V@winrt@@YA?A_PXZ
 *     ??0?$producers_base@UGamingPostureHelper@factory_implementation@Posture@GamingExperiences@Internal@Windows@winrt@@V?$tuple@UIActivationFactory@Foundation@Windows@winrt@@UIGamingPostureHelperStatics@Posture@GamingExperiences@Internal@34@@std@@@impl@winrt@@QEAA@XZ
 *     ??1ISnapLayoutManagerExtension@PlatformExtensions@Shell@Internal@Windows@winrt@@QEAA@XZ
 *     ??2@YAPEAX_K@Z
 */

char *__fastcall GamingPosture_get_activation_factory(__int64 a1)
{
  _WORD *v1; // rdx
  __int64 v2; // rcx
  char **v3; // rax
  char *v4; // rbx
  _OWORD *v6; // rax
  __int64 v7; // rdx
  _QWORD *v8; // r9
  __int64 v9; // [rsp+30h] [rbp+8h] BYREF

  if ( std::equal<std::reverse_iterator<std::_String_view_iterator<std::char_traits<unsigned short>>>,std::reverse_iterator<std::_String_view_iterator<std::char_traits<unsigned short>>>>(
         *(_QWORD *)a1 + 2LL * *(_QWORD *)(a1 + 8),
         *(_WORD **)a1,
         (__int64)L"",
         (__int64)L"Windows.Internal.GamingExperiences.Posture.GamingPostureConfiguration") )
  {
    v3 = (char **)winrt::make<winrt::Windows::Internal::GamingExperiences::Posture::factory_implementation::GamingPostureConfiguration,>(&v9);
    v4 = *v3;
    *v3 = 0LL;
LABEL_3:
    winrt::Windows::Internal::Shell::PlatformExtensions::ISnapLayoutManagerExtension::~ISnapLayoutManagerExtension((winrt::Windows::Internal::Shell::PlatformExtensions::ISnapLayoutManagerExtension *)&v9);
    return v4;
  }
  if ( std::equal<std::reverse_iterator<std::_String_view_iterator<std::char_traits<unsigned short>>>,std::reverse_iterator<std::_String_view_iterator<std::char_traits<unsigned short>>>>(
         v2,
         v1,
         (__int64)L"",
         (__int64)L"Windows.Internal.GamingExperiences.Posture.GamingPostureHelper") )
  {
    v6 = operator new(32LL);
    v4 = (char *)(v6 + 1);
    *v6 = 0LL;
    v6[1] = 0LL;
    winrt::impl::producers_base<winrt::Windows::Internal::GamingExperiences::Posture::factory_implementation::GamingPostureHelper,std::tuple<winrt::Windows::Foundation::IActivationFactory,winrt::Windows::Internal::GamingExperiences::Posture::IGamingPostureHelperStatics>>::producers_base<winrt::Windows::Internal::GamingExperiences::Posture::factory_implementation::GamingPostureHelper,std::tuple<winrt::Windows::Foundation::IActivationFactory,winrt::Windows::Internal::GamingExperiences::Posture::IGamingPostureHelperStatics>>(
      (_QWORD *)v6 + 2,
      v7);
    _InterlockedIncrement(&`winrt::get_module_lock'::`2'::s_lock);
    v9 = 0LL;
    v8[1] = 1LL;
    *v8 = &winrt::impl::heap_implements<winrt::Windows::Internal::GamingExperiences::Posture::factory_implementation::GamingPostureHelper>::`vftable';
    goto LABEL_3;
  }
  return 0LL;
}
