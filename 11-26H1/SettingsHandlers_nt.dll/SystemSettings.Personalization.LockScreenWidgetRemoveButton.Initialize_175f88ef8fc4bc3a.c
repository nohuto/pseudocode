/*
 * XREFs of ?Initialize@LockScreenWidgetRemoveButton@Personalization@SystemSettings@@AEAAJPEAVLockScreenWidgetSetting@23@V?$com_ptr_t@UIWeakReference@@Uerr_exception_policy@wil@@@wil@@@Z
 * Callers:
 *     ?CreateInstance@LockScreenWidgetRemoveButton@Personalization@SystemSettings@@SAJPEAVLockScreenWidgetSetting@23@PEAPEAV123@V?$com_ptr_t@UIWeakReference@@Uerr_exception_policy@wil@@@wil@@@Z
 * Callees:
 *     ??$?0VLockScreenWidgetRemoveButton@Personalization@SystemSettings@@P8012@EAAX_N@Z@?$delegate@_N@winrt@@QEAA@PEAVLockScreenWidgetRemoveButton@Personalization@SystemSettings@@P8234@EAAX_N@Z@Z
 *     ??$?4UIPropertyValue@Foundation@Windows@@X@?$com_ptr_t@UIPropertyValue@Foundation@Windows@@Uerr_returncode_policy@wil@@@wil@@QEAAAEAV01@AEBV?$ComPtr@UIPropertyValue@Foundation@Windows@@@WRL@Microsoft@@@Z
 *     ??$?HGU?$char_traits@G@std@@V?$allocator@G@1@@std@@YA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@0@QEBG$$QEAV10@@Z
 *     ??1?$com_ptr_t@VRadialControllerAvailableAppSetting@RadialControllerSettings@SystemSettings@@Uerr_returncode_policy@wil@@@wil@@QEAA@XZ
 *     ??1_lambda_12ef4a55c56a96ec7ad58335194b061f_@@QEAA@XZ
 *     ??4?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV01@$$QEAV01@@Z
 *     ??4hstring@winrt@@QEAAAEAU01@AEBV?$basic_string_view@GU?$char_traits@G@std@@@std@@@Z
 *     ?_Myptr@?$_String_val@U?$_Simple_types@_W@std@@@std@@QEBAPEB_WXZ
 *     ?_Tidy_deallocate@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEAAXXZ
 *     ?DisplayTitle@LockScreenWidgetSetting@Personalization@SystemSettings@@QEAA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@XZ
 *     ?RecommendedStatusChanged@LockScreenWidgetSetting@Personalization@SystemSettings@@QEAA?AUevent_token@winrt@@AEBU?$delegate@_N@5@@Z
 *     ?WidgetInstanceId@LockScreenWidgetSetting@Personalization@SystemSettings@@QEAA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@XZ
 *     __security_check_cookie
 */

// Hidden C++ exception states: #wind=4
__int64 __fastcall SystemSettings::Personalization::LockScreenWidgetRemoveButton::Initialize(
        __int64 a1,
        __int64 a2,
        __int64 *a3)
{
  __int64 result; // rax
  _QWORD *v7; // rax
  __int64 v8; // rdx
  _QWORD *v9; // r8
  __int64 v10; // rax
  _QWORD *v11; // rax
  const char *v12; // r9
  __int64 v13; // [rsp+20h] [rbp-78h] BYREF
  __int64 *v14; // [rsp+28h] [rbp-70h]
  PVOID v15[4]; // [rsp+30h] [rbp-68h] BYREF
  __m128d v16[2]; // [rsp+50h] [rbp-48h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+98h] [rbp+0h]

  v14 = a3;
  if ( a2 )
  {
    try
    {
      v7 = SystemSettings::Personalization::LockScreenWidgetSetting::WidgetInstanceId(a2, v16);
      v15[0] = (PVOID)std::_String_val<std::_Simple_types<wchar_t>>::_Myptr((__int64)v7, v7);
      v15[1] = *(PVOID *)(v8 + 16);
      winrt::hstring::operator=((volatile signed __int32 **)(a1 + 248), (__int64)v15);
      std::wstring::_Tidy_deallocate((__int64)v16);
      v9 = SystemSettings::Personalization::LockScreenWidgetSetting::DisplayTitle(a2, v15);
      v10 = std::operator+<unsigned short>((__int64)v16, (__int64)L"LockScreenWidgetRemoveButton_", (__int64)v9);
      std::wstring::operator=((_OWORD *)(a1 + 216), v10);
      std::wstring::_Tidy_deallocate((__int64)v16);
      std::wstring::_Tidy_deallocate((__int64)v15);
      v11 = SystemSettings::Personalization::LockScreenWidgetSetting::DisplayTitle(a2, v16);
      std::wstring::operator=((_OWORD *)(a1 + 256), (__int64)v11);
      std::wstring::_Tidy_deallocate((__int64)v16);
      *(_BYTE *)(a1 + 292) = *(_BYTE *)(a2 + 414);
      v15[0] = SystemSettings::Personalization::LockScreenWidgetPinButton::OnWidgetRecommendedStatusChanged;
      LODWORD(v15[1]) = 0;
      v16[0] = *(__m128d *)v15;
      winrt::delegate<bool>::delegate<bool>(&v13, a1, v16);
      *(_QWORD *)(a1 + 296) = *SystemSettings::Personalization::LockScreenWidgetSetting::RecommendedStatusChanged(
                                 (RTL_SRWLOCK *)a2,
                                 v15,
                                 &v13);
      _lambda_12ef4a55c56a96ec7ad58335194b061f_::~_lambda_12ef4a55c56a96ec7ad58335194b061f_((_lambda_12ef4a55c56a96ec7ad58335194b061f_ *)&v13);
      wil::com_ptr_t<Windows::Foundation::IPropertyValue,wil::err_returncode_policy>::operator=<Windows::Foundation::IPropertyValue,void>(
        (__int64 *)(a1 + 304),
        a3);
      *(_QWORD *)(a1 + 312) = a2;
      wil::com_ptr_t<SystemSettings::RadialControllerSettings::RadialControllerAvailableAppSetting,wil::err_returncode_policy>::~com_ptr_t<SystemSettings::RadialControllerSettings::RadialControllerAvailableAppSetting,wil::err_returncode_policy>(a3);
      result = 0LL;
    }
    catch ( ... )
    {
      LODWORD(v13) = wil::details::in1diag3::Return_CaughtException(
                       retaddr,
                       (void *)0xC6E,
                       (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\lib\\lockscreenwidgets.cpp",
                       v12);
      wil::com_ptr_t<SystemSettings::RadialControllerSettings::RadialControllerAvailableAppSetting,wil::err_returncode_policy>::~com_ptr_t<SystemSettings::RadialControllerSettings::RadialControllerAvailableAppSetting,wil::err_returncode_policy>(v14);
      return (unsigned int)v13;
    }
  }
  else
  {
    wil::com_ptr_t<SystemSettings::RadialControllerSettings::RadialControllerAvailableAppSetting,wil::err_returncode_policy>::~com_ptr_t<SystemSettings::RadialControllerSettings::RadialControllerAvailableAppSetting,wil::err_returncode_policy>(a3);
    return 2147942487LL;
  }
  return result;
}
