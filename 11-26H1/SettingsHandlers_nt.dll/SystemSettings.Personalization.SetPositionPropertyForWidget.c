/*
 * XREFs of ?SetPositionPropertyForWidget@Personalization@SystemSettings@@YA_NU?$com_ptr@UISettingItem@DataModel@SystemSettings@@@winrt@@I@Z
 * Callers:
 *     ?AddWidgetAndPositionToLockScreenWidgetSetting@LockScreenWidgetsList@Personalization@SystemSettings@@AEAAXAEBUhstring@winrt@@@Z
 *     ?RemoveFromLockScreenWidgetSetting@LockScreenWidgetsList@Personalization@SystemSettings@@AEAAXAEBUhstring@winrt@@@Z
 * Callees:
 *     ??$?0PEAG$0A@@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@PEAG0AEBV?$allocator@G@1@@Z
 *     ??$_UIntegral_to_buff@GI@std@@YAPEAGPEAGI@Z
 *     ??0hstring@param@winrt@@QEAA@AEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z
 *     ??0hstring@param@winrt@@QEAA@QEBG@Z
 *     ??0hstring@winrt@@QEAA@AEBV?$basic_string_view@GU?$char_traits@G@std@@@std@@@Z
 *     ??1_lambda_12ef4a55c56a96ec7ad58335194b061f_@@QEAA@XZ
 *     ?_Myptr@?$_String_val@U?$_Simple_types@_W@std@@@std@@QEBAPEB_WXZ
 *     ?_Tidy_deallocate@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEAAXXZ
 *     ?close@?$handle_type@Uhstring_traits@impl@winrt@@@winrt@@QEAAXXZ
 *     ?GetProperties@?$consume_WindowsUdk_UI_Shell_Widgets_IWidgetCanvasExtension@UIWidgetCanvasExtension@Widgets@Shell@UI@WindowsUdk@winrt@@@impl@winrt@@QEBA@AEBUhstring@param@3@@Z
 *     ?GetWidgetCanvasExtensionForLock@LockScreenHelper@Personalization@SystemSettings@@SA?AUWidgetCanvasExtension@Widgets@Shell@UI@WindowsUdk@winrt@@XZ
 *     ?Insert@?$consume_Windows_Foundation_Collections_IMap@U?$IMap@Uhstring@winrt@@U12@@Collections@Foundation@Windows@winrt@@Uhstring@5@U65@@impl@winrt@@QEBA@AEBUhstring@param@3@0@Z
 *     ?unconditional_release_ref@?$com_ptr@UISettingItem@DataModel@SystemSettings@@@winrt@@AEAAXXZ
 *     ?WidgetInstanceId@LockScreenWidgetSetting@Personalization@SystemSettings@@QEAA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@XZ
 *     __security_check_cookie
 */

// Hidden C++ exception states: #wind=6
char __fastcall SystemSettings::Personalization::SetPositionPropertyForWidget(__int64 *a1, unsigned int a2)
{
  _WORD *v5; // rax
  __int64 *v6; // [rsp+20h] [rbp-E0h] BYREF
  __int64 *v7; // [rsp+28h] [rbp-D8h] BYREF
  volatile signed __int32 *v8; // [rsp+30h] [rbp-D0h] BYREF
  __int64 v9[5]; // [rsp+38h] [rbp-C8h] BYREF
  __int64 v10[4]; // [rsp+60h] [rbp-A0h] BYREF
  __int64 v11[4]; // [rsp+80h] [rbp-80h] BYREF
  _BYTE v12[16]; // [rsp+A0h] [rbp-60h] BYREF
  __int64 v13; // [rsp+B0h] [rbp-50h]
  _QWORD v14[9]; // [rsp+C0h] [rbp-40h] BYREF
  _WORD v15[3]; // [rsp+10Ah] [rbp+Ah] BYREF

  v9[4] = (__int64)a1;
  SystemSettings::Personalization::LockScreenWidgetSetting::WidgetInstanceId(*a1, v14);
  SystemSettings::Personalization::LockScreenHelper::GetWidgetCanvasExtensionForLock((const wchar_t **)&v6);
  if ( v6 )
  {
    winrt::param::hstring::hstring((winrt::param::hstring *)v9, (__int64)v14);
    winrt::impl::consume_WindowsUdk_UI_Shell_Widgets_IWidgetCanvasExtension<winrt::WindowsUdk::UI::Shell::Widgets::IWidgetCanvasExtension>::GetProperties(
      &v6,
      &v7,
      v9);
    v5 = std::_UIntegral_to_buff<unsigned short,unsigned int>(v15, a2);
    std::wstring::wstring((__int64)v12, v5, v15);
    v9[0] = std::_String_val<std::_Simple_types<wchar_t>>::_Myptr((__int64)v12);
    v9[1] = v13;
    v10[0] = *(_QWORD *)winrt::hstring::hstring((winrt::hstring *)&v8, (__int64)v9);
    winrt::param::hstring::hstring((winrt::param::hstring *)v11, L"position");
    winrt::impl::consume_Windows_Foundation_Collections_IMap<winrt::Windows::Foundation::Collections::IMap<winrt::hstring,winrt::hstring>,winrt::hstring,winrt::hstring>::Insert(
      &v7,
      v11,
      v10);
    winrt::handle_type<winrt::impl::hstring_traits>::close(&v8);
    std::wstring::_Tidy_deallocate((__int64)v12);
    _lambda_12ef4a55c56a96ec7ad58335194b061f_::~_lambda_12ef4a55c56a96ec7ad58335194b061f_((_lambda_12ef4a55c56a96ec7ad58335194b061f_ *)&v7);
    _lambda_12ef4a55c56a96ec7ad58335194b061f_::~_lambda_12ef4a55c56a96ec7ad58335194b061f_((_lambda_12ef4a55c56a96ec7ad58335194b061f_ *)&v6);
    std::wstring::_Tidy_deallocate((__int64)v14);
    if ( *a1 )
    {
      winrt::com_ptr<SystemSettings::DataModel::ISettingItem>::unconditional_release_ref(a1);
    }
    return 1;
  }
  else
  {
    _lambda_12ef4a55c56a96ec7ad58335194b061f_::~_lambda_12ef4a55c56a96ec7ad58335194b061f_((_lambda_12ef4a55c56a96ec7ad58335194b061f_ *)&v6);
    std::wstring::_Tidy_deallocate((__int64)v14);
    if ( *a1 )
    {
      winrt::com_ptr<SystemSettings::DataModel::ISettingItem>::unconditional_release_ref(a1);
    }
    return 0;
  }
}
