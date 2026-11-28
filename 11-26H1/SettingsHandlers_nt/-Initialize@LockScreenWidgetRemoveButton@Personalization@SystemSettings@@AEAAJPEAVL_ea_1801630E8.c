/*
 * XREFs of ?Initialize@LockScreenWidgetRemoveButton@Personalization@SystemSettings@@AEAAJPEAVLockScreenWidgetSetting@23@V?$com_ptr_t@UIWeakReference@@Uerr_exception_policy@wil@@@wil@@@Z @ 0x1801630E8
 * Callers:
 *     ?CreateInstance@LockScreenWidgetRemoveButton@Personalization@SystemSettings@@SAJPEAVLockScreenWidgetSetting@23@PEAPEAV123@V?$com_ptr_t@UIWeakReference@@Uerr_exception_policy@wil@@@wil@@@Z @ 0x18015A5A8 (-CreateInstance@LockScreenWidgetRemoveButton@Personalization@SystemSettings@@SAJPEA_ea_18015A5A8.c)
 * Callees:
 *     __security_check_cookie @ 0x18000CA10 (__security_check_cookie.c)
 *     ?_Myptr@?$_String_val@U?$_Simple_types@_W@std@@@std@@QEBAPEB_WXZ @ 0x180024130 (-_Myptr@-$_String_val@U-$_Simple_types@_W@std@@@std@@QEBAPEB_WXZ.c)
 *     ?_Tidy_deallocate@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEAAXXZ @ 0x180024374 (-_Tidy_deallocate@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@AEAAXXZ.c)
 *     ??$?HGU?$char_traits@G@std@@V?$allocator@G@1@@std@@YA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@0@QEBG$$QEAV10@@Z @ 0x1800258C0 (--$-HGU-$char_traits@G@std@@V-$allocator@G@1@@std@@YA-AV-$basic_string@GU-$char_tra_ea_1800258C0.c)
 *     ??4?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV01@$$QEAV01@@Z @ 0x180030000 (--4-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAAEAV01@$$QEAV01@@Z.c)
 *     ??1?$com_ptr_t@VRadialControllerAvailableAppSetting@RadialControllerSettings@SystemSettings@@Uerr_returncode_policy@wil@@@wil@@QEAA@XZ @ 0x18004BEEC (--1-$com_ptr_t@VRadialControllerAvailableAppSetting@RadialControllerSettings@SystemSettings@@Uer.c)
 *     ??1_lambda_12ef4a55c56a96ec7ad58335194b061f_@@QEAA@XZ @ 0x1800DC91C (--1_lambda_12ef4a55c56a96ec7ad58335194b061f_@@QEAA@XZ.c)
 *     ??$?0VLockScreenWidgetRemoveButton@Personalization@SystemSettings@@P8012@EAAX_N@Z@?$delegate@_N@winrt@@QEAA@PEAVLockScreenWidgetRemoveButton@Personalization@SystemSettings@@P8234@EAAX_N@Z@Z @ 0x18014A054 (--$-0VLockScreenWidgetRemoveButton@Personalization@SystemSettings@@P8012@EAAX_N@Z@-$delegate@_N@.c)
 *     ??$?4UIPropertyValue@Foundation@Windows@@X@?$com_ptr_t@UIPropertyValue@Foundation@Windows@@Uerr_returncode_policy@wil@@@wil@@QEAAAEAV01@AEBV?$ComPtr@UIPropertyValue@Foundation@Windows@@@WRL@Microsoft@@@Z @ 0x180156720 (--$-4UIPropertyValue@Foundation@Windows@@X@-$com_ptr_t@UIPropertyValue@Foundation@Windows@@Uerr_.c)
 *     ??4hstring@winrt@@QEAAAEAU01@AEBV?$basic_string_view@GU?$char_traits@G@std@@@std@@@Z @ 0x180156920 (--4hstring@winrt@@QEAAAEAU01@AEBV-$basic_string_view@GU-$char_traits@G@std@@@std@@@Z.c)
 *     ?DisplayTitle@LockScreenWidgetSetting@Personalization@SystemSettings@@QEAA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@XZ @ 0x18015BCD8 (-DisplayTitle@LockScreenWidgetSetting@Personalization@SystemSettings@@QEAA-AV-$basic_string@GU-$.c)
 *     ?RecommendedStatusChanged@LockScreenWidgetSetting@Personalization@SystemSettings@@QEAA?AUevent_token@winrt@@AEBU?$delegate@_N@5@@Z @ 0x180168618 (-RecommendedStatusChanged@LockScreenWidgetSetting@Personalization@SystemSettings@@QEAA-AUevent_t.c)
 *     ?WidgetInstanceId@LockScreenWidgetSetting@Personalization@SystemSettings@@QEAA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@XZ @ 0x18016E684 (-WidgetInstanceId@LockScreenWidgetSetting@Personalization@SystemSettings@@QEAA-AV-$basic_string@.c)
 */

// Hidden C++ exception states: #wind=4
__int64 __fastcall SystemSettings::Personalization::LockScreenWidgetRemoveButton::Initialize(
        __int64 a1,
        __int64 a2,
        __int64 *a3)
{
  __int64 result; // rax
  __int64 v7; // rax
  __int64 v8; // rdx
  __int64 v9; // rax
  _QWORD *v10; // rax
  const char *v11; // r9
  __int64 v12; // [rsp+20h] [rbp-78h] BYREF
  __int64 *v13; // [rsp+28h] [rbp-70h]
  __m128d v14; // [rsp+30h] [rbp-68h] BYREF
  __m128d v15[2]; // [rsp+50h] [rbp-48h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+98h] [rbp+0h]

  v13 = a3;
  if ( a2 )
  {
    try
    {
      v7 = SystemSettings::Personalization::LockScreenWidgetSetting::WidgetInstanceId(a2, v15);
      *(_QWORD *)&v14.m128d_f64[0] = std::_String_val<std::_Simple_types<wchar_t>>::_Myptr(v7);
      v14.m128d_f64[1] = *(double *)(v8 + 16);
      winrt::hstring::operator=((winrt::hstring *)(a1 + 248), (__int64)&v14);
      std::wstring::_Tidy_deallocate((__int64)v15);
      SystemSettings::Personalization::LockScreenWidgetSetting::DisplayTitle(a2, &v14);
      v9 = std::operator+<unsigned short>((__int64)v15, (__int64)L"LockScreenWidgetRemoveButton_");
      std::wstring::operator=((_OWORD *)(a1 + 216), v9);
      std::wstring::_Tidy_deallocate((__int64)v15);
      std::wstring::_Tidy_deallocate((__int64)&v14);
      v10 = SystemSettings::Personalization::LockScreenWidgetSetting::DisplayTitle(a2, v15);
      std::wstring::operator=((_OWORD *)(a1 + 256), (__int64)v10);
      std::wstring::_Tidy_deallocate((__int64)v15);
      *(_BYTE *)(a1 + 292) = *(_BYTE *)(a2 + 414);
      *(_QWORD *)&v14.m128d_f64[0] = SystemSettings::Personalization::LockScreenWidgetPinButton::OnWidgetRecommendedStatusChanged;
      LODWORD(v14.m128d_f64[1]) = 0;
      v15[0] = v14;
      winrt::delegate<bool>::delegate<bool>(&v12, a1, v15);
      *(_QWORD *)(a1 + 296) = *(_QWORD *)SystemSettings::Personalization::LockScreenWidgetSetting::RecommendedStatusChanged(
                                           a2,
                                           &v14,
                                           &v12);
      _lambda_12ef4a55c56a96ec7ad58335194b061f_::~_lambda_12ef4a55c56a96ec7ad58335194b061f_((_lambda_12ef4a55c56a96ec7ad58335194b061f_ *)&v12);
      wil::com_ptr_t<Windows::Foundation::IPropertyValue,wil::err_returncode_policy>::operator=<Windows::Foundation::IPropertyValue,void>(
        (__int64 *)(a1 + 304),
        a3);
      *(_QWORD *)(a1 + 312) = a2;
      wil::com_ptr_t<SystemSettings::RadialControllerSettings::RadialControllerAvailableAppSetting,wil::err_returncode_policy>::~com_ptr_t<SystemSettings::RadialControllerSettings::RadialControllerAvailableAppSetting,wil::err_returncode_policy>(a3);
      result = 0LL;
    }
    catch ( ... )
    {
      LODWORD(v12) = wil::details::in1diag3::Return_CaughtException(
                       retaddr,
                       (void *)0xC6E,
                       (int)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\lib\\lockscreenwidgets.cpp",
                       v11);
      wil::com_ptr_t<SystemSettings::RadialControllerSettings::RadialControllerAvailableAppSetting,wil::err_returncode_policy>::~com_ptr_t<SystemSettings::RadialControllerSettings::RadialControllerAvailableAppSetting,wil::err_returncode_policy>(v13);
      return (unsigned int)v12;
    }
  }
  else
  {
    wil::com_ptr_t<SystemSettings::RadialControllerSettings::RadialControllerAvailableAppSetting,wil::err_returncode_policy>::~com_ptr_t<SystemSettings::RadialControllerSettings::RadialControllerAvailableAppSetting,wil::err_returncode_policy>(a3);
    return 2147942487LL;
  }
  return result;
}
