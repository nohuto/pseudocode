/*
 * XREFs of ?Initialize@LockScreenWidgetPinButton@Personalization@SystemSettings@@AEAAJPEAVLockScreenWidgetSetting@23@V?$com_ptr_t@UIWeakReference@@Uerr_exception_policy@wil@@@wil@@@Z
 * Callers:
 *     ?CreateInstance@LockScreenWidgetPinButton@Personalization@SystemSettings@@SAJPEAVLockScreenWidgetSetting@23@PEAPEAV123@V?$com_ptr_t@UIWeakReference@@Uerr_exception_policy@wil@@@wil@@@Z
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
 *     ?add@?$event@U?$delegate@_N@winrt@@@winrt@@QEAA?AUevent_token@2@AEBU?$delegate@_N@2@@Z
 *     ?DisplayTitle@LockScreenWidgetSetting@Personalization@SystemSettings@@QEAA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@XZ
 *     ?RecommendedStatusChanged@LockScreenWidgetSetting@Personalization@SystemSettings@@QEAA?AUevent_token@winrt@@AEBU?$delegate@_N@5@@Z
 *     ?WidgetInstanceId@LockScreenWidgetSetting@Personalization@SystemSettings@@QEAA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@XZ
 *     __security_check_cookie
 */

// Hidden C++ exception states: #wind=4
__int64 __fastcall SystemSettings::Personalization::LockScreenWidgetPinButton::Initialize(
        __int64 a1,
        __int64 a2,
        __int64 *a3)
{
  _QWORD *v6; // rax
  __int64 v7; // rdx
  _QWORD *v8; // r8
  __int64 v9; // rax
  _QWORD *v10; // rax
  const char *v11; // r9
  __int64 result; // rax
  __int64 v13; // [rsp+20h] [rbp-78h] BYREF
  __int64 *v14; // [rsp+28h] [rbp-70h]
  PVOID v15[4]; // [rsp+30h] [rbp-68h] BYREF
  __m128d v16[2]; // [rsp+50h] [rbp-48h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+98h] [rbp+0h]

  try
  {
    v14 = a3;
    v6 = SystemSettings::Personalization::LockScreenWidgetSetting::WidgetInstanceId(a2, v16);
    v15[0] = (PVOID)std::_String_val<std::_Simple_types<wchar_t>>::_Myptr((__int64)v6, v6);
    v15[1] = *(PVOID *)(v7 + 16);
    winrt::hstring::operator=((volatile signed __int32 **)(a1 + 248), (__int64)v15);
    std::wstring::_Tidy_deallocate((__int64)v16);
    v8 = SystemSettings::Personalization::LockScreenWidgetSetting::DisplayTitle(a2, v15);
    v9 = std::operator+<unsigned short>((__int64)v16, (__int64)L"LockScreenWidgetPinButton", (__int64)v8);
    std::wstring::operator=((_OWORD *)(a1 + 216), v9);
    std::wstring::_Tidy_deallocate((__int64)v16);
    std::wstring::_Tidy_deallocate((__int64)v15);
    v10 = SystemSettings::Personalization::LockScreenWidgetSetting::DisplayTitle(a2, v16);
    std::wstring::operator=((_OWORD *)(a1 + 256), (__int64)v10);
    std::wstring::_Tidy_deallocate((__int64)v16);
    *(_BYTE *)(a1 + 292) = *(_BYTE *)(a2 + 414);
    *(_BYTE *)(a1 + 293) = *(_BYTE *)(a2 + 415);
    v15[0] = SystemSettings::Personalization::LockScreenWidgetPinButton::OnWidgetRecommendedStatusChanged;
    LODWORD(v15[1]) = 0;
    v16[0] = *(__m128d *)v15;
    winrt::delegate<bool>::delegate<bool>(&v13, a1, v16);
    *(_QWORD *)(a1 + 296) = *SystemSettings::Personalization::LockScreenWidgetSetting::RecommendedStatusChanged(
                               (RTL_SRWLOCK *)a2,
                               v15,
                               &v13);
    _lambda_12ef4a55c56a96ec7ad58335194b061f_::~_lambda_12ef4a55c56a96ec7ad58335194b061f_((_lambda_12ef4a55c56a96ec7ad58335194b061f_ *)&v13);
    v15[0] = SystemSettings::Personalization::LockScreenWidgetPinButton::OnWidgetPreplacedStatusChanged;
    LODWORD(v15[1]) = 0;
    v16[0] = *(__m128d *)v15;
    winrt::delegate<bool>::delegate<bool>(&v13, a1, v16);
    winrt::event<winrt::delegate<bool>>::add((RTL_SRWLOCK *)(a2 + 496), v15, &v13);
    *(PVOID *)(a1 + 304) = v15[0];
    _lambda_12ef4a55c56a96ec7ad58335194b061f_::~_lambda_12ef4a55c56a96ec7ad58335194b061f_((_lambda_12ef4a55c56a96ec7ad58335194b061f_ *)&v13);
    wil::com_ptr_t<Windows::Foundation::IPropertyValue,wil::err_returncode_policy>::operator=<Windows::Foundation::IPropertyValue,void>(
      (__int64 *)(a1 + 312),
      a3);
    *(_QWORD *)(a1 + 320) = a2;
    wil::com_ptr_t<SystemSettings::RadialControllerSettings::RadialControllerAvailableAppSetting,wil::err_returncode_policy>::~com_ptr_t<SystemSettings::RadialControllerSettings::RadialControllerAvailableAppSetting,wil::err_returncode_policy>(a3);
    result = 0LL;
  }
  catch ( ... )
  {
    LODWORD(v13) = wil::details::in1diag3::Return_CaughtException(
                     retaddr,
                     (void *)0xE1B,
                     (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\lib\\lockscreenwidgets.cpp",
                     v11);
    wil::com_ptr_t<SystemSettings::RadialControllerSettings::RadialControllerAvailableAppSetting,wil::err_returncode_policy>::~com_ptr_t<SystemSettings::RadialControllerSettings::RadialControllerAvailableAppSetting,wil::err_returncode_policy>(v14);
    return (unsigned int)v13;
  }
  return result;
}
