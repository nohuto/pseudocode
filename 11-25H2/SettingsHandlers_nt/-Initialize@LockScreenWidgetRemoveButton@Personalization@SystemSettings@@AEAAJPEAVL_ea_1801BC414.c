/*
 * XREFs of ?Initialize@LockScreenWidgetRemoveButton@Personalization@SystemSettings@@AEAAJPEAVLockScreenWidgetSetting@23@V?$com_ptr_t@UIWeakReference@@Uerr_exception_policy@wil@@@wil@@@Z @ 0x1801BC414
 * Callers:
 *     ?CreateInstance@LockScreenWidgetRemoveButton@Personalization@SystemSettings@@SAJPEAVLockScreenWidgetSetting@23@PEAPEAV123@V?$com_ptr_t@UIWeakReference@@Uerr_exception_policy@wil@@@wil@@@Z @ 0x1801B2850 (-CreateInstance@LockScreenWidgetRemoveButton@Personalization@SystemSettings@@SAJPEA_ea_1801B2850.c)
 * Callees:
 *     ??1?$com_ptr_t@VRadialControllerAvailableAppSetting@RadialControllerSettings@SystemSettings@@Uerr_returncode_policy@wil@@@wil@@QEAA@XZ @ 0x1800294F0 (--1-$com_ptr_t@VRadialControllerAvailableAppSetting@RadialControllerSettings@SystemSettings@@Uer.c)
 *     ?_Tidy_deallocate@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEAAXXZ @ 0x18004CC90 (-_Tidy_deallocate@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@AEAAXXZ.c)
 *     ??1WidgetCanvasExtension@Widgets@Shell@UI@WindowsUdk@winrt@@QEAA@XZ @ 0x18004E748 (--1WidgetCanvasExtension@Widgets@Shell@UI@WindowsUdk@winrt@@QEAA@XZ.c)
 *     __security_check_cookie @ 0x18005D880 (__security_check_cookie.c)
 *     ??2@YAPEAX_K@Z @ 0x18005E58C (--2@YAPEAX_K@Z.c)
 *     ??$?HGU?$char_traits@G@std@@V?$allocator@G@1@@std@@YA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@0@QEBG$$QEAV10@@Z @ 0x18006F7D8 (--$-HGU-$char_traits@G@std@@V-$allocator@G@1@@std@@YA-AV-$basic_string@GU-$char_tra_ea_18006F7D8.c)
 *     ??4?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV01@$$QEAV01@@Z @ 0x180078980 (--4-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAAEAV01@$$QEAV01@@Z.c)
 *     ??B?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEBA?AV?$basic_string_view@GU?$char_traits@G@std@@@1@XZ @ 0x1800D051C (--B-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEBA-AV-$basic_string_view@GU-$c.c)
 *     ??$?4UIPropertyValue@Foundation@Windows@@X@?$com_ptr_t@UIPropertyValue@Foundation@Windows@@Uerr_returncode_policy@wil@@@wil@@QEAAAEAV01@AEBV?$ComPtr@UIPropertyValue@Foundation@Windows@@@WRL@Microsoft@@@Z @ 0x1801AE384 (--$-4UIPropertyValue@Foundation@Windows@@X@-$com_ptr_t@UIPropertyValue@Foundation@Windows@@Uerr_.c)
 *     ??4hstring@winrt@@QEAAAEAU01@AEBV?$basic_string_view@GU?$char_traits@G@std@@@std@@@Z @ 0x1801AE528 (--4hstring@winrt@@QEAAAEAU01@AEBV-$basic_string_view@GU-$char_traits@G@std@@@std@@@Z.c)
 *     ?DisplayTitle@LockScreenWidgetSetting@Personalization@SystemSettings@@QEAA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@XZ @ 0x1801B4114 (-DisplayTitle@LockScreenWidgetSetting@Personalization@SystemSettings@@QEAA-AV-$basic_string@GU-$.c)
 *     ?RecommendedStatusChanged@LockScreenWidgetSetting@Personalization@SystemSettings@@QEAA?AUevent_token@winrt@@AEBU?$delegate@_N@5@@Z @ 0x1801C2A3C (-RecommendedStatusChanged@LockScreenWidgetSetting@Personalization@SystemSettings@@QEAA-AUevent_t.c)
 *     ?WidgetInstanceId@LockScreenWidgetSetting@Personalization@SystemSettings@@QEAA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@XZ @ 0x1801C912C (-WidgetInstanceId@LockScreenWidgetSetting@Personalization@SystemSettings@@QEAA-AV-$basic_string@.c)
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_55707948@@@details@wil@@QEAA_NW4ReportingKind@3@@Z @ 0x1801C9E2C (-__private_IsEnabled@-$FeatureImpl@U__WilFeatureTraits_Feature_55707948@@@details@wil@@QEAA_NW4R.c)
 */

// Hidden C++ exception states: #wind=4
__int64 __fastcall SystemSettings::Personalization::LockScreenWidgetRemoveButton::Initialize(
        __int64 a1,
        __int64 a2,
        __int64 *a3)
{
  const char *v6; // r9
  __int64 result; // rax
  _QWORD *v8; // rax
  void *v9; // rax
  __int64 v10; // rax
  __int64 v11; // rax
  _DWORD *v12; // rax
  unsigned int v13[4]; // [rsp+20h] [rbp-E8h] BYREF
  __int64 *v14; // [rsp+30h] [rbp-D8h]
  __int128 v15; // [rsp+38h] [rbp-D0h]
  __int64 v16; // [rsp+48h] [rbp-C0h]
  _BYTE v17[12]; // [rsp+50h] [rbp-B8h] BYREF
  int v18; // [rsp+5Ch] [rbp-ACh]
  void *v19[4]; // [rsp+60h] [rbp-A8h] BYREF
  void *v20[4]; // [rsp+80h] [rbp-88h] BYREF
  void *v21[4]; // [rsp+A0h] [rbp-68h] BYREF
  void *v22[4]; // [rsp+C0h] [rbp-48h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+108h] [rbp+0h]

  try
  {
    v14 = a3;
    wil::details::FeatureImpl<__WilFeatureTraits_Feature_55707948>::__private_IsEnabled(&`wil::Feature<__WilFeatureTraits_Feature_55707948>::GetImpl'::`2'::impl);
    if ( a2 )
    {
      v8 = (_QWORD *)SystemSettings::Personalization::LockScreenWidgetSetting::WidgetInstanceId(a2, v19);
      std::wstring::operator std::basic_string_view<unsigned short>(v8, v13);
      winrt::hstring::operator=((void **)(a1 + 248), (__int64)v13);
      std::wstring::_Tidy_deallocate(v19);
      v9 = (void *)SystemSettings::Personalization::LockScreenWidgetSetting::DisplayTitle(a2, (__int64)v21);
      v10 = std::operator+<unsigned short>((__int64)v20, (__int64)L"LockScreenWidgetRemoveButton_", v9);
      std::wstring::operator=(a1 + 216, v10);
      std::wstring::_Tidy_deallocate(v20);
      std::wstring::_Tidy_deallocate(v21);
      v11 = SystemSettings::Personalization::LockScreenWidgetSetting::DisplayTitle(a2, (__int64)v22);
      std::wstring::operator=(a1 + 256, v11);
      std::wstring::_Tidy_deallocate(v22);
      wil::details::FeatureImpl<__WilFeatureTraits_Feature_55707948>::__private_IsEnabled(&`wil::Feature<__WilFeatureTraits_Feature_55707948>::GetImpl'::`2'::impl);
      *(_BYTE *)(a1 + 292) = *(_BYTE *)(a2 + 414);
      *(_QWORD *)&v15 = a1;
      *((_QWORD *)&v15 + 1) = SystemSettings::Personalization::LockScreenWidgetRemoveButton::OnWidgetRecommendedStatusChanged;
      LODWORD(v16) = 0;
      HIDWORD(v16) = v18;
      v12 = operator new(0x28uLL);
      v12[2] = 1;
      *((_OWORD *)v12 + 1) = v15;
      *((_QWORD *)v12 + 4) = v16;
      _InterlockedIncrement(&`winrt::get_module_lock'::`2'::s_lock);
      *(_QWORD *)v12 = &winrt::impl::variadic_delegate<_lambda_f7325d283055a7d8a9b1aee97c9b6c4f_,void,bool>::`vftable';
      *(_QWORD *)v13 = v12;
      *(_QWORD *)(a1 + 296) = *(_QWORD *)SystemSettings::Personalization::LockScreenWidgetSetting::RecommendedStatusChanged(
                                           a2,
                                           v17,
                                           v13);
      winrt::WindowsUdk::UI::Shell::Widgets::WidgetCanvasExtension::~WidgetCanvasExtension((winrt::WindowsUdk::UI::Shell::Widgets::WidgetCanvasExtension *)v13);
      wil::com_ptr_t<Windows::Foundation::IPropertyValue,wil::err_returncode_policy>::operator=<Windows::Foundation::IPropertyValue,void>(
        (__int64 *)(a1 + 304),
        a3);
      *(_QWORD *)(a1 + 312) = a2;
      wil::com_ptr_t<SystemSettings::RadialControllerSettings::RadialControllerAvailableAppSetting,wil::err_returncode_policy>::~com_ptr_t<SystemSettings::RadialControllerSettings::RadialControllerAvailableAppSetting,wil::err_returncode_policy>(a3);
      result = 0LL;
    }
    else
    {
      wil::com_ptr_t<SystemSettings::RadialControllerSettings::RadialControllerAvailableAppSetting,wil::err_returncode_policy>::~com_ptr_t<SystemSettings::RadialControllerSettings::RadialControllerAvailableAppSetting,wil::err_returncode_policy>(a3);
      result = 2147942487LL;
    }
  }
  catch ( ... )
  {
    v13[0] = wil::details::in1diag3::Return_CaughtException(
               retaddr,
               (void *)0xE84,
               (int)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\lib\\lockscreenwidgets.cpp",
               v6);
    wil::com_ptr_t<SystemSettings::RadialControllerSettings::RadialControllerAvailableAppSetting,wil::err_returncode_policy>::~com_ptr_t<SystemSettings::RadialControllerSettings::RadialControllerAvailableAppSetting,wil::err_returncode_policy>(v14);
    return v13[0];
  }
  return result;
}
