/*
 * XREFs of ?GetWidgetRenderer@LockScreenWidgetsList@Personalization@SystemSettings@@SA?AUWidgetRendererExtension@Widgets@Shell@UI@WindowsUdk@winrt@@XZ @ 0x180161DC4
 * Callers:
 *     ??0LockScreenWidgetsList@Personalization@SystemSettings@@QEAA@XZ @ 0x1801546DC (--0LockScreenWidgetsList@Personalization@SystemSettings@@QEAA@XZ.c)
 *     ?SetProperty@LockScreenWidgetCustomizeButton@Personalization@SystemSettings@@UEAAJPEAUHSTRING__@@PEAUIInspectable@@@Z @ 0x18016AC80 (-SetProperty@LockScreenWidgetCustomizeButton@Personalization@SystemSettings@@UEAAJPEAUHSTRING__@.c)
 * Callees:
 *     ??1_lambda_12ef4a55c56a96ec7ad58335194b061f_@@QEAA@XZ @ 0x1800DC91C (--1_lambda_12ef4a55c56a96ec7ad58335194b061f_@@QEAA@XZ.c)
 *     ?unconditional_release_ref@?$com_ptr@Utype@?$abi@UIUnknown@Foundation@Windows@winrt@@X@impl@winrt@@@winrt@@AEAAXXZ @ 0x1800E5390 (-unconditional_release_ref@-$com_ptr@Utype@-$abi@UIUnknown@Foundation@Windows@winrt@@X@impl@winr.c)
 *     ??0hstring@param@winrt@@QEAA@AEBV?$basic_string_view@GU?$char_traits@G@std@@@std@@@Z @ 0x18010C11C (--0hstring@param@winrt@@QEAA@AEBV-$basic_string_view@GU-$char_traits@G@std@@@std@@@Z.c)
 *     ??0hstring@param@winrt@@QEAA@QEBG@Z @ 0x180119E68 (--0hstring@param@winrt@@QEAA@QEBG@Z.c)
 *     ??$LockScreenWidgetRendererCreateFailed@W4RendererCreationFailedReasons@PersonalizationTelemetryTypes@@@PersonalizeSettingsTelemetry@@SAX$$QEAW4RendererCreationFailedReasons@PersonalizationTelemetryTypes@@@Z @ 0x18014B3A8 (--$LockScreenWidgetRendererCreateFailed@W4RendererCreationFailedReasons@PersonalizationTelemetry.c)
 *     ??$as@UIWidgetRendererExtensionStatics@Widgets@Shell@UI@WindowsUdk@winrt@@@IUnknown@Foundation@Windows@winrt@@QEBA?A_PXZ @ 0x18014CF78 (--$as@UIWidgetRendererExtensionStatics@Widgets@Shell@UI@WindowsUdk@winrt@@@IUnknown@Foundation@W.c)
 *     ??$call@AEAV_lambda_88cd0196bed0f4158967f5db888f1fee_@@@?$factory_cache_entry@UXamlExtensions@AppExtensions@ApplicationModel@WindowsUdk@winrt@@UIXamlExtensionsStatics2@2345@@impl@winrt@@QEAA?A_PAEAV_lambda_88cd0196bed0f4158967f5db888f1fee_@@@Z @ 0x18014D7A8 (--$call@AEAV_lambda_88cd0196bed0f4158967f5db888f1fee_@@@-$factory_cache_entry@UXamlExtensions@Ap.c)
 *     ??R_lambda_0a61d549bec6c444b35123f4c9509ca7_@@QEBA@AEBUIUriRuntimeClassFactory@Foundation@Windows@winrt@@@Z @ 0x180156F20 (--R_lambda_0a61d549bec6c444b35123f4c9509ca7_@@QEBA@AEBUIUriRuntimeClassFactory@Foundation@Window.c)
 *     ?DisplayInfo@?$consume_Windows_ApplicationModel_Core_IAppListEntry@UIAppListEntry@Core@ApplicationModel@Windows@winrt@@@impl@winrt@@QEBA@XZ @ 0x180158FEC (-DisplayInfo@-$consume_Windows_ApplicationModel_Core_IAppListEntry@UIAppListEntry@Core@Applicati.c)
 *     ?GetFactoryFromExtension@?$consume_WindowsUdk_ApplicationModel_AppExtensions_IXamlExtensions@UIXamlExtensions@AppExtensions@ApplicationModel@WindowsUdk@winrt@@@impl@winrt@@QEBA@AEBUhstring@param@3@0@Z @ 0x18015E3A8 (-GetFactoryFromExtension@-$consume_WindowsUdk_ApplicationModel_AppExtensions_IXamlExtensions@UIX.c)
 */

// Hidden C++ exception states: #wind=4
_QWORD *__fastcall SystemSettings::Personalization::LockScreenWidgetsList::GetWidgetRenderer(_QWORD *a1)
{
  __int64 v2; // rcx
  __int64 *v4[3]; // [rsp+20h] [rbp-29h] BYREF
  _BYTE v5[32]; // [rsp+38h] [rbp-11h] BYREF
  __int64 v6[4]; // [rsp+58h] [rbp+Fh] BYREF
  _QWORD v7[5]; // [rsp+78h] [rbp+2Fh] BYREF
  _BYTE *v8; // [rsp+B8h] [rbp+6Fh] BYREF
  __int64 *v9; // [rsp+C0h] [rbp+77h] BYREF
  __int64 *v10; // [rsp+C8h] [rbp+7Fh] BYREF

  winrt::param::hstring::hstring((winrt::param::hstring *)v5, L"com.microsoft.windows.extensions.xaml.widgetviewuwp");
  v8 = v5;
  v9 = &qword_1803A1D78;
  _InterlockedIncrement64(&qword_1803A1D78);
  if ( winrt::impl::factory_cache_entry_v<winrt::WindowsUdk::ApplicationModel::AppExtensions::XamlExtensions,winrt::WindowsUdk::ApplicationModel::AppExtensions::IXamlExtensionsStatics2> )
  {
    _lambda_0a61d549bec6c444b35123f4c9509ca7_::operator()(
      &v8,
      &v10,
      (__int64 **)&winrt::impl::factory_cache_entry_v<winrt::WindowsUdk::ApplicationModel::AppExtensions::XamlExtensions,winrt::WindowsUdk::ApplicationModel::AppExtensions::IXamlExtensionsStatics2>);
    _InterlockedDecrement64(&qword_1803A1D78);
  }
  else
  {
    _InterlockedDecrement64(&qword_1803A1D78);
    winrt::impl::factory_cache_entry<winrt::WindowsUdk::ApplicationModel::AppExtensions::XamlExtensions,winrt::WindowsUdk::ApplicationModel::AppExtensions::IXamlExtensionsStatics2>::call<_lambda_88cd0196bed0f4158967f5db888f1fee_ &>(
      v2,
      (__int64)&v10,
      (__int64)&v8);
  }
  if ( !v10 )
  {
    LODWORD(v8) = 1;
    PersonalizeSettingsTelemetry::LockScreenWidgetRendererCreateFailed<enum PersonalizationTelemetryTypes::RendererCreationFailedReasons>((int *)&v8);
LABEL_13:
    _lambda_12ef4a55c56a96ec7ad58335194b061f_::~_lambda_12ef4a55c56a96ec7ad58335194b061f_((_lambda_12ef4a55c56a96ec7ad58335194b061f_ *)&v10);
    *a1 = 0LL;
    return a1;
  }
  v4[0] = (__int64 *)L"WindowsUdk.UI.Shell.Widgets.WidgetRendererExtension";
  v4[1] = (__int64 *)51;
  winrt::param::hstring::hstring((winrt::param::hstring *)v6, (__int64)v4);
  winrt::param::hstring::hstring((winrt::param::hstring *)v7, L"WidgetViewUWP");
  winrt::impl::consume_WindowsUdk_ApplicationModel_AppExtensions_IXamlExtensions<winrt::WindowsUdk::ApplicationModel::AppExtensions::IXamlExtensions>::GetFactoryFromExtension(
    &v10,
    &v9,
    v7,
    v6);
  if ( !v9 )
  {
    LODWORD(v8) = 2;
    PersonalizeSettingsTelemetry::LockScreenWidgetRendererCreateFailed<enum PersonalizationTelemetryTypes::RendererCreationFailedReasons>((int *)&v8);
LABEL_11:
    if ( v9 )
      winrt::com_ptr<winrt::impl::abi<winrt::Windows::Foundation::IUnknown,void>::type>::unconditional_release_ref((__int64 *)&v9);
    goto LABEL_13;
  }
  winrt::Windows::Foundation::IUnknown::as<winrt::WindowsUdk::UI::Shell::Widgets::IWidgetRendererExtensionStatics>(
    (__int64 (__fastcall ****)(_QWORD, void *, __int64 *))&v9,
    v4);
  if ( !v4[0] )
  {
    LODWORD(v8) = 3;
    PersonalizeSettingsTelemetry::LockScreenWidgetRendererCreateFailed<enum PersonalizationTelemetryTypes::RendererCreationFailedReasons>((int *)&v8);
    _lambda_12ef4a55c56a96ec7ad58335194b061f_::~_lambda_12ef4a55c56a96ec7ad58335194b061f_((_lambda_12ef4a55c56a96ec7ad58335194b061f_ *)v4);
    goto LABEL_11;
  }
  winrt::impl::consume_Windows_ApplicationModel_Core_IAppListEntry<winrt::Windows::ApplicationModel::Core::IAppListEntry>::DisplayInfo(
    v4,
    a1);
  _lambda_12ef4a55c56a96ec7ad58335194b061f_::~_lambda_12ef4a55c56a96ec7ad58335194b061f_((_lambda_12ef4a55c56a96ec7ad58335194b061f_ *)v4);
  winrt::com_ptr<winrt::impl::abi<winrt::Windows::Foundation::IUnknown,void>::type>::unconditional_release_ref((__int64 *)&v9);
  _lambda_12ef4a55c56a96ec7ad58335194b061f_::~_lambda_12ef4a55c56a96ec7ad58335194b061f_((_lambda_12ef4a55c56a96ec7ad58335194b061f_ *)&v10);
  return a1;
}
