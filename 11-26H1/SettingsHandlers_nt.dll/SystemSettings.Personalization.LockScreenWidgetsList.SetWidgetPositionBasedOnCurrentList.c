/*
 * XREFs of ?SetWidgetPositionBasedOnCurrentList@LockScreenWidgetsList@Personalization@SystemSettings@@AEAAXAEBUhstring@winrt@@@Z
 * Callers:
 *     ?HandleNotification@LockScreenWidgetsList@Personalization@SystemSettings@@UEAAXULockScreenWidgetsNotification@23@@Z
 * Callees:
 *     ??0hstring@param@winrt@@QEAA@QEBG@Z
 *     ??0hstring@winrt@@QEAA@AEBV?$basic_string_view@GU?$char_traits@G@std@@@std@@@Z
 *     ??1_lambda_12ef4a55c56a96ec7ad58335194b061f_@@QEAA@XZ
 *     ?_Myptr@?$_String_val@U?$_Simple_types@_W@std@@@std@@QEBAPEB_WXZ
 *     ?_Tidy_deallocate@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEAAXXZ
 *     ?close@?$handle_type@Uhstring_traits@impl@winrt@@@winrt@@QEAAXXZ
 *     ?GetProperties@?$consume_WindowsUdk_UI_Shell_Widgets_IWidgetCanvasExtension@UIWidgetCanvasExtension@Widgets@Shell@UI@WindowsUdk@winrt@@@impl@winrt@@QEBA@AEBUhstring@param@3@@Z
 *     ?GetWidgetCanvasExtensionForLock@LockScreenHelper@Personalization@SystemSettings@@SA?AUWidgetCanvasExtension@Widgets@Shell@UI@WindowsUdk@winrt@@XZ
 *     ?GetWidgetIndex@LockScreenWidgetsList@Personalization@SystemSettings@@AEAAJAEBUhstring@winrt@@AEAH@Z
 *     ?Insert@?$consume_Windows_Foundation_Collections_IMap@U?$IMap@Uhstring@winrt@@U12@@Collections@Foundation@Windows@winrt@@Uhstring@5@U65@@impl@winrt@@QEBA@AEBUhstring@param@3@0@Z
 *     ?to_wstring@std@@YA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@1@H@Z
 *     __security_check_cookie
 */

// Hidden C++ exception states: #wind=4
void __fastcall SystemSettings::Personalization::LockScreenWidgetsList::SetWidgetPositionBasedOnCurrentList(
        SystemSettings::Personalization::LockScreenWidgetsList *this,
        const struct winrt::hstring *a2)
{
  __int64 v3; // rax
  __int64 v4; // rdx
  volatile signed __int32 *v5; // [rsp+20h] [rbp-49h] BYREF
  __int64 *v6; // [rsp+28h] [rbp-41h] BYREF
  __int64 *v7; // [rsp+30h] [rbp-39h] BYREF
  __int64 v8[4]; // [rsp+38h] [rbp-31h] BYREF
  __int64 v9[4]; // [rsp+58h] [rbp-11h] BYREF
  __int64 v10[4]; // [rsp+78h] [rbp+Fh] BYREF
  _BYTE v11[32]; // [rsp+98h] [rbp+2Fh] BYREF

  if ( *(_QWORD *)a2 )
  {
    LODWORD(v5) = -1;
    SystemSettings::Personalization::LockScreenWidgetsList::GetWidgetIndex(this, a2, (int *)&v5);
    if ( (int)v5 >= 0 )
    {
      SystemSettings::Personalization::LockScreenHelper::GetWidgetCanvasExtensionForLock((const wchar_t **)&v6);
      if ( v6 )
      {
        v8[0] = *(_QWORD *)a2;
        winrt::impl::consume_WindowsUdk_UI_Shell_Widgets_IWidgetCanvasExtension<winrt::WindowsUdk::UI::Shell::Widgets::IWidgetCanvasExtension>::GetProperties(
          &v6,
          &v7,
          v8);
        v3 = std::to_wstring((__int64)v11, (signed int)v5);
        v8[0] = std::_String_val<std::_Simple_types<wchar_t>>::_Myptr(v3, v3);
        v8[1] = *(_QWORD *)(v4 + 16);
        v9[0] = *(_QWORD *)winrt::hstring::hstring((winrt::hstring *)&v5, (__int64)v8);
        winrt::param::hstring::hstring((winrt::param::hstring *)v10, L"position");
        winrt::impl::consume_Windows_Foundation_Collections_IMap<winrt::Windows::Foundation::Collections::IMap<winrt::hstring,winrt::hstring>,winrt::hstring,winrt::hstring>::Insert(
          &v7,
          v10,
          v9);
        winrt::handle_type<winrt::impl::hstring_traits>::close(&v5);
        std::wstring::_Tidy_deallocate((__int64)v11);
        _lambda_12ef4a55c56a96ec7ad58335194b061f_::~_lambda_12ef4a55c56a96ec7ad58335194b061f_((_lambda_12ef4a55c56a96ec7ad58335194b061f_ *)&v7);
      }
      _lambda_12ef4a55c56a96ec7ad58335194b061f_::~_lambda_12ef4a55c56a96ec7ad58335194b061f_((_lambda_12ef4a55c56a96ec7ad58335194b061f_ *)&v6);
    }
  }
}
