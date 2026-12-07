/*
 * XREFs of ?NotifyPreplacedWidgetPinned@LockScreenWidgetSetting@Personalization@SystemSettings@@AEAAXXZ
 * Callers:
 *     ?HandleNotification@LockScreenWidgetSetting@Personalization@SystemSettings@@UEAAXULockScreenWidgetsNotification@23@@Z
 * Callees:
 *     ??0hstring@param@winrt@@QEAA@QEBG@Z
 *     ??1_lambda_12ef4a55c56a96ec7ad58335194b061f_@@QEAA@XZ
 *     ?_Myptr@?$_String_val@U?$_Simple_types@_W@std@@@std@@QEBAPEB_WXZ
 *     ?_Tidy_deallocate@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEAAXXZ
 *     ?check_hresult@winrt@@YA?AUhresult@1@U21@AEBUslim_source_location@impl@1@@Z
 *     ?GetProperties@?$consume_WindowsUdk_UI_Shell_Widgets_IWidgetCanvasExtension@UIWidgetCanvasExtension@Widgets@Shell@UI@WindowsUdk@winrt@@@impl@winrt@@QEBA@AEBUhstring@param@3@@Z
 *     ?GetWidgetCanvasExtensionForLock@LockScreenHelper@Personalization@SystemSettings@@SA?AUWidgetCanvasExtension@Widgets@Shell@UI@WindowsUdk@winrt@@XZ
 *     ?HasKey@?$consume_Windows_Foundation_Collections_IMap@U?$IMap@Uhstring@winrt@@U12@@Collections@Foundation@Windows@winrt@@Uhstring@5@U65@@impl@winrt@@QEBA@AEBUhstring@param@3@@Z
 *     ?WidgetInstanceId@LockScreenWidgetSetting@Personalization@SystemSettings@@QEAA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@XZ
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

// Hidden C++ exception states: #wind=4
void __fastcall SystemSettings::Personalization::LockScreenWidgetSetting::NotifyPreplacedWidgetPinned(
        SystemSettings::Personalization::LockScreenWidgetSetting *this)
{
  _QWORD *v2; // rax
  const unsigned __int16 *v3; // rax
  signed int v4; // eax
  const char *v5; // r9
  __int64 *v6; // [rsp+20h] [rbp-A8h] BYREF
  __int64 *v7; // [rsp+28h] [rbp-A0h] BYREF
  signed int v8; // [rsp+30h] [rbp-98h] BYREF
  __int64 v9; // [rsp+38h] [rbp-90h] BYREF
  __int128 v10; // [rsp+40h] [rbp-88h]
  __int64 v11[4]; // [rsp+58h] [rbp-70h] BYREF
  _QWORD v12[4]; // [rsp+78h] [rbp-50h] BYREF
  _QWORD v13[4]; // [rsp+98h] [rbp-30h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+C8h] [rbp+0h]

  try
  {
    SystemSettings::Personalization::LockScreenHelper::GetWidgetCanvasExtensionForLock((const wchar_t **)&v7);
    if ( v7 )
    {
      v2 = SystemSettings::Personalization::LockScreenWidgetSetting::WidgetInstanceId((__int64)this, v13);
      v3 = (const unsigned __int16 *)std::_String_val<std::_Simple_types<wchar_t>>::_Myptr((__int64)v2);
      winrt::param::hstring::hstring((winrt::param::hstring *)v11, v3);
      winrt::impl::consume_WindowsUdk_UI_Shell_Widgets_IWidgetCanvasExtension<winrt::WindowsUdk::UI::Shell::Widgets::IWidgetCanvasExtension>::GetProperties(
        &v7,
        &v6,
        v11);
      std::wstring::_Tidy_deallocate((__int64)v13);
      winrt::param::hstring::hstring((winrt::param::hstring *)&v9, L"addedFromPreplacedWidgetList");
      if ( winrt::impl::consume_Windows_Foundation_Collections_IMap<winrt::Windows::Foundation::Collections::IMap<winrt::hstring,winrt::hstring>,winrt::hstring,winrt::hstring>::HasKey(
             &v6,
             &v9) )
      {
        winrt::param::hstring::hstring((winrt::param::hstring *)v12, L"addedFromPreplacedWidgetList");
        LODWORD(v9) = 0;
        v10 = 0LL;
        v4 = (*(__int64 (__fastcall **)(__int64 *, _QWORD))(*v6 + 88))(v6, v12[0]);
        winrt::check_hresult(&v8, v4, (unsigned int *)&v9);
      }
      _lambda_12ef4a55c56a96ec7ad58335194b061f_::~_lambda_12ef4a55c56a96ec7ad58335194b061f_((_lambda_12ef4a55c56a96ec7ad58335194b061f_ *)&v6);
    }
    _lambda_12ef4a55c56a96ec7ad58335194b061f_::~_lambda_12ef4a55c56a96ec7ad58335194b061f_((_lambda_12ef4a55c56a96ec7ad58335194b061f_ *)&v7);
  }
  catch ( ... )
  {
    wil::details::in1diag3::Log_CaughtException(
      retaddr,
      (void *)0xA8E,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\lib\\lockscreenwidgets.cpp",
      v5);
  }
}
