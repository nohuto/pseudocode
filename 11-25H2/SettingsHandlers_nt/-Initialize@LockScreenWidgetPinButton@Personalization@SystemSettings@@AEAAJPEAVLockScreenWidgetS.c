/*
 * XREFs of ?Initialize@LockScreenWidgetPinButton@Personalization@SystemSettings@@AEAAJPEAVLockScreenWidgetSetting@23@V?$com_ptr_t@UIWeakReference@@Uerr_exception_policy@wil@@@wil@@@Z @ 0x1801BC120
 * Callers:
 *     ?CreateInstance@LockScreenWidgetPinButton@Personalization@SystemSettings@@SAJPEAVLockScreenWidgetSetting@23@PEAPEAV123@V?$com_ptr_t@UIWeakReference@@Uerr_exception_policy@wil@@@wil@@@Z @ 0x1801B26D8 (-CreateInstance@LockScreenWidgetPinButton@Personalization@SystemSettings@@SAJPEAVLockScreenWidge.c)
 * Callees:
 *     ??1?$com_ptr_t@VRadialControllerAvailableAppSetting@RadialControllerSettings@SystemSettings@@Uerr_returncode_policy@wil@@@wil@@QEAA@XZ @ 0x1800294F0 (--1-$com_ptr_t@VRadialControllerAvailableAppSetting@RadialControllerSettings@SystemSettings@@Uer.c)
 *     ?_Tidy_deallocate@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEAAXXZ @ 0x18004CC90 (-_Tidy_deallocate@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@AEAAXXZ.c)
 *     ??1WidgetCanvasExtension@Widgets@Shell@UI@WindowsUdk@winrt@@QEAA@XZ @ 0x18004E748 (--1WidgetCanvasExtension@Widgets@Shell@UI@WindowsUdk@winrt@@QEAA@XZ.c)
 *     __security_check_cookie @ 0x18005D880 (__security_check_cookie.c)
 *     ??$?HGU?$char_traits@G@std@@V?$allocator@G@1@@std@@YA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@0@QEBG$$QEAV10@@Z @ 0x18006F7D8 (--$-HGU-$char_traits@G@std@@V-$allocator@G@1@@std@@YA-AV-$basic_string@GU-$char_tra_ea_18006F7D8.c)
 *     ??4?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV01@$$QEAV01@@Z @ 0x180078980 (--4-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAAEAV01@$$QEAV01@@Z.c)
 *     ??B?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEBA?AV?$basic_string_view@GU?$char_traits@G@std@@@1@XZ @ 0x1800D051C (--B-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEBA-AV-$basic_string_view@GU-$c.c)
 *     ??$?0VLockScreenWidgetPinButton@Personalization@SystemSettings@@P8012@EAAX_N@Z@?$delegate@_N@winrt@@QEAA@PEAVLockScreenWidgetPinButton@Personalization@SystemSettings@@P8234@EAAX_N@Z@Z @ 0x1801A06BC (--$-0VLockScreenWidgetPinButton@Personalization@SystemSettings@@P8012@EAAX_N@Z@-$delegate@_N@win.c)
 *     ??$?4UIPropertyValue@Foundation@Windows@@X@?$com_ptr_t@UIPropertyValue@Foundation@Windows@@Uerr_returncode_policy@wil@@@wil@@QEAAAEAV01@AEBV?$ComPtr@UIPropertyValue@Foundation@Windows@@@WRL@Microsoft@@@Z @ 0x1801AE384 (--$-4UIPropertyValue@Foundation@Windows@@X@-$com_ptr_t@UIPropertyValue@Foundation@Windows@@Uerr_.c)
 *     ??4hstring@winrt@@QEAAAEAU01@AEBV?$basic_string_view@GU?$char_traits@G@std@@@std@@@Z @ 0x1801AE528 (--4hstring@winrt@@QEAAAEAU01@AEBV-$basic_string_view@GU-$char_traits@G@std@@@std@@@Z.c)
 *     ?DisplayTitle@LockScreenWidgetSetting@Personalization@SystemSettings@@QEAA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@XZ @ 0x1801B4114 (-DisplayTitle@LockScreenWidgetSetting@Personalization@SystemSettings@@QEAA-AV-$basic_string@GU-$.c)
 *     ?RecommendedStatusChanged@LockScreenWidgetSetting@Personalization@SystemSettings@@QEAA?AUevent_token@winrt@@AEBU?$delegate@_N@5@@Z @ 0x1801C2A3C (-RecommendedStatusChanged@LockScreenWidgetSetting@Personalization@SystemSettings@@QEAA-AUevent_t.c)
 *     ?WidgetInstanceId@LockScreenWidgetSetting@Personalization@SystemSettings@@QEAA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@XZ @ 0x1801C912C (-WidgetInstanceId@LockScreenWidgetSetting@Personalization@SystemSettings@@QEAA-AV-$basic_string@.c)
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_55707948@@@details@wil@@QEAA_NW4ReportingKind@3@@Z @ 0x1801C9E2C (-__private_IsEnabled@-$FeatureImpl@U__WilFeatureTraits_Feature_55707948@@@details@wil@@QEAA_NW4R.c)
 *     ?add@?$event@U?$delegate@_N@winrt@@@winrt@@QEAA?AUevent_token@2@AEBU?$delegate@_N@2@@Z @ 0x1801CA4B0 (-add@-$event@U-$delegate@_N@winrt@@@winrt@@QEAA-AUevent_token@2@AEBU-$delegate@_N@2@@Z.c)
 */

// Hidden C++ exception states: #wind=4
__int64 __fastcall SystemSettings::Personalization::LockScreenWidgetPinButton::Initialize(
        __int64 a1,
        __int64 a2,
        __int64 *a3)
{
  _QWORD *v6; // rax
  void *v7; // r8
  __int64 v8; // rax
  __int64 v9; // rax
  const char *v10; // r9
  __int64 result; // rax
  __int64 v12; // [rsp+20h] [rbp-78h] BYREF
  __int64 *v13; // [rsp+28h] [rbp-70h]
  _OWORD v14[2]; // [rsp+30h] [rbp-68h] BYREF
  __m128d v15[2]; // [rsp+50h] [rbp-48h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+98h] [rbp+0h]

  try
  {
    v13 = a3;
    v6 = (_QWORD *)SystemSettings::Personalization::LockScreenWidgetSetting::WidgetInstanceId(a2, v15);
    std::wstring::operator std::basic_string_view<unsigned short>(v6, v14);
    winrt::hstring::operator=((void **)(a1 + 248), (__int64)v14);
    std::wstring::_Tidy_deallocate((void **)v15);
    v7 = (void *)SystemSettings::Personalization::LockScreenWidgetSetting::DisplayTitle(a2, (__int64)v14);
    v8 = std::operator+<unsigned short>((__int64)v15, (__int64)L"LockScreenWidgetPinButton", v7);
    std::wstring::operator=(a1 + 216, v8);
    std::wstring::_Tidy_deallocate((void **)v15);
    std::wstring::_Tidy_deallocate((void **)v14);
    v9 = SystemSettings::Personalization::LockScreenWidgetSetting::DisplayTitle(a2, (__int64)v15);
    std::wstring::operator=(a1 + 256, v9);
    std::wstring::_Tidy_deallocate((void **)v15);
    wil::details::FeatureImpl<__WilFeatureTraits_Feature_55707948>::__private_IsEnabled(&`wil::Feature<__WilFeatureTraits_Feature_55707948>::GetImpl'::`2'::impl);
    *(_BYTE *)(a1 + 292) = *(_BYTE *)(a2 + 414);
    wil::details::FeatureImpl<__WilFeatureTraits_Feature_55707948>::__private_IsEnabled(&`wil::Feature<__WilFeatureTraits_Feature_55707948>::GetImpl'::`2'::impl);
    *(_BYTE *)(a1 + 293) = *(_BYTE *)(a2 + 415);
    *(_QWORD *)&v14[0] = SystemSettings::Personalization::LockScreenWidgetPinButton::OnWidgetRecommendedStatusChanged;
    DWORD2(v14[0]) = 0;
    v15[0] = (__m128d)v14[0];
    winrt::delegate<bool>::delegate<bool>(&v12, a1, v15);
    *(_QWORD *)(a1 + 296) = *(_QWORD *)SystemSettings::Personalization::LockScreenWidgetSetting::RecommendedStatusChanged(
                                         a2,
                                         v14,
                                         &v12);
    winrt::WindowsUdk::UI::Shell::Widgets::WidgetCanvasExtension::~WidgetCanvasExtension((winrt::WindowsUdk::UI::Shell::Widgets::WidgetCanvasExtension *)&v12);
    *(_QWORD *)&v14[0] = SystemSettings::Personalization::LockScreenWidgetPinButton::OnWidgetPreplacedStatusChanged;
    DWORD2(v14[0]) = 0;
    v15[0] = (__m128d)v14[0];
    winrt::delegate<bool>::delegate<bool>(&v12, a1, v15);
    wil::details::FeatureImpl<__WilFeatureTraits_Feature_55707948>::__private_IsEnabled(&`wil::Feature<__WilFeatureTraits_Feature_55707948>::GetImpl'::`2'::impl);
    winrt::event<winrt::delegate<bool>>::add(a2 + 496, v14, &v12);
    *(_QWORD *)(a1 + 304) = *(_QWORD *)&v14[0];
    winrt::WindowsUdk::UI::Shell::Widgets::WidgetCanvasExtension::~WidgetCanvasExtension((winrt::WindowsUdk::UI::Shell::Widgets::WidgetCanvasExtension *)&v12);
    wil::com_ptr_t<Windows::Foundation::IPropertyValue,wil::err_returncode_policy>::operator=<Windows::Foundation::IPropertyValue,void>(
      (__int64 *)(a1 + 312),
      a3);
    *(_QWORD *)(a1 + 320) = a2;
    wil::com_ptr_t<SystemSettings::RadialControllerSettings::RadialControllerAvailableAppSetting,wil::err_returncode_policy>::~com_ptr_t<SystemSettings::RadialControllerSettings::RadialControllerAvailableAppSetting,wil::err_returncode_policy>(a3);
    result = 0LL;
  }
  catch ( ... )
  {
    LODWORD(v12) = wil::details::in1diag3::Return_CaughtException(
                     retaddr,
                     (void *)0x1051,
                     (int)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\lib\\lockscreenwidgets.cpp",
                     v10);
    wil::com_ptr_t<SystemSettings::RadialControllerSettings::RadialControllerAvailableAppSetting,wil::err_returncode_policy>::~com_ptr_t<SystemSettings::RadialControllerSettings::RadialControllerAvailableAppSetting,wil::err_returncode_policy>(v13);
    return (unsigned int)v12;
  }
  return result;
}
