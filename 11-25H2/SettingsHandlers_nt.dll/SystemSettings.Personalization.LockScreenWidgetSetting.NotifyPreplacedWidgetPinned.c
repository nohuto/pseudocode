/*
 * XREFs of ?NotifyPreplacedWidgetPinned@LockScreenWidgetSetting@Personalization@SystemSettings@@AEAAXXZ
 * Callers:
 *     ?HandleNotification@LockScreenWidgetSetting@Personalization@SystemSettings@@UEAAXULockScreenWidgetsNotification@23@@Z
 * Callees:
 *     ??0hstring@param@winrt@@QEAA@QEBG@Z
 *     ??1WidgetCanvasExtension@Widgets@Shell@UI@WindowsUdk@winrt@@QEAA@XZ
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_55707948@@@details@wil@@QEAA_NW4ReportingKind@3@@Z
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
  __int64 v2; // rax
  signed int v3; // eax
  const char *v4; // r9
  __int64 *v5; // [rsp+20h] [rbp-A8h] BYREF
  __int64 *v6; // [rsp+28h] [rbp-A0h] BYREF
  signed int v7; // [rsp+30h] [rbp-98h] BYREF
  __int64 v8; // [rsp+38h] [rbp-90h] BYREF
  __int128 v9; // [rsp+40h] [rbp-88h]
  __int64 v10[4]; // [rsp+58h] [rbp-70h] BYREF
  _QWORD v11[4]; // [rsp+78h] [rbp-50h] BYREF
  void *v12[4]; // [rsp+98h] [rbp-30h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+C8h] [rbp+0h]

  try
  {
    wil::details::FeatureImpl<__WilFeatureTraits_Feature_55707948>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_55707948>::GetImpl'::`2'::impl);
    SystemSettings::Personalization::LockScreenHelper::GetWidgetCanvasExtensionForLock(&v6);
    if ( v6 )
    {
      v2 = SystemSettings::Personalization::LockScreenWidgetSetting::WidgetInstanceId((__int64)this, (__int64)v12);
      if ( *(_QWORD *)(v2 + 24) > 7uLL )
      {
        v2 = *(_QWORD *)v2;
      }
      winrt::param::hstring::hstring((winrt::param::hstring *)v10, (const unsigned __int16 *)v2);
      winrt::impl::consume_WindowsUdk_UI_Shell_Widgets_IWidgetCanvasExtension<winrt::WindowsUdk::UI::Shell::Widgets::IWidgetCanvasExtension>::GetProperties(
        &v6,
        &v5,
        v10);
      std::wstring::_Tidy_deallocate(v12);
      winrt::param::hstring::hstring((winrt::param::hstring *)&v8, L"addedFromPreplacedWidgetList");
      if ( winrt::impl::consume_Windows_Foundation_Collections_IMap<winrt::Windows::Foundation::Collections::IMap<winrt::hstring,winrt::hstring>,winrt::hstring,winrt::hstring>::HasKey(
             &v5,
             &v8) )
      {
        winrt::param::hstring::hstring((winrt::param::hstring *)v11, L"addedFromPreplacedWidgetList");
        LODWORD(v8) = 0;
        v9 = 0LL;
        v3 = (*(__int64 (__fastcall **)(__int64 *, _QWORD))(*v5 + 88))(v5, v11[0]);
        winrt::check_hresult(&v7, v3, (unsigned int *)&v8);
      }
      winrt::WindowsUdk::UI::Shell::Widgets::WidgetCanvasExtension::~WidgetCanvasExtension((winrt::WindowsUdk::UI::Shell::Widgets::WidgetCanvasExtension *)&v5);
    }
    winrt::WindowsUdk::UI::Shell::Widgets::WidgetCanvasExtension::~WidgetCanvasExtension((winrt::WindowsUdk::UI::Shell::Widgets::WidgetCanvasExtension *)&v6);
  }
  catch ( ... )
  {
    wil::details::in1diag3::Log_CaughtException(
      retaddr,
      (void *)0xC94,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\lib\\lockscreenwidgets.cpp",
      v4);
  }
}
