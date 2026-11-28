/*
 * XREFs of ?GetWidgetRenderer@LockScreenWidgetsList@Personalization@SystemSettings@@SA?AUWidgetRendererExtension@Widgets@Shell@UI@WindowsUdk@winrt@@XZ @ 0x1801BAFB8
 * Callers:
 *     ??0LockScreenWidgetsList@Personalization@SystemSettings@@QEAA@XZ @ 0x1801AC1D4 (--0LockScreenWidgetsList@Personalization@SystemSettings@@QEAA@XZ.c)
 *     ?SetProperty@LockScreenWidgetCustomizeButton@Personalization@SystemSettings@@UEAAJPEAUHSTRING__@@PEAUIInspectable@@@Z @ 0x1801C5580 (-SetProperty@LockScreenWidgetCustomizeButton@Personalization@SystemSettings@@UEAAJPEAUHSTRING__@.c)
 * Callees:
 *     ??1WidgetCanvasExtension@Widgets@Shell@UI@WindowsUdk@winrt@@QEAA@XZ @ 0x18004E748 (--1WidgetCanvasExtension@Widgets@Shell@UI@WindowsUdk@winrt@@QEAA@XZ.c)
 *     ?unconditional_release_ref@?$com_ptr@Utype@?$abi@UIUnknown@Foundation@Windows@winrt@@X@impl@winrt@@@winrt@@AEAAXXZ @ 0x18004E764 (-unconditional_release_ref@-$com_ptr@Utype@-$abi@UIUnknown@Foundation@Windows@winrt@@X@impl@winr.c)
 *     ??0hstring@param@winrt@@QEAA@AEBV?$basic_string_view@GU?$char_traits@G@std@@@std@@@Z @ 0x1800520B8 (--0hstring@param@winrt@@QEAA@AEBV-$basic_string_view@GU-$char_traits@G@std@@@std@@@Z.c)
 *     ?check_hresult@winrt@@YA?AUhresult@1@U21@AEBUslim_source_location@impl@1@@Z @ 0x180059EE0 (-check_hresult@winrt@@YA-AUhresult@1@U21@AEBUslim_source_location@impl@1@@Z.c)
 *     ??0hstring@param@winrt@@QEAA@QEBG@Z @ 0x1801719E0 (--0hstring@param@winrt@@QEAA@QEBG@Z.c)
 *     ??R_lambda_0a61d549bec6c444b35123f4c9509ca7_@@QEBA@AEBUIUriRuntimeClassFactory@Foundation@Windows@winrt@@@Z @ 0x180172D28 (--R_lambda_0a61d549bec6c444b35123f4c9509ca7_@@QEBA@AEBUIUriRuntimeClassFactory@Foundation@Window.c)
 *     ??$LockScreenWidgetRendererCreateFailed@W4RendererCreationFailedReasons@PersonalizationTelemetryTypes@@@PersonalizeSettingsTelemetry@@SAX$$QEAW4RendererCreationFailedReasons@PersonalizationTelemetryTypes@@@Z @ 0x1801A1A98 (--$LockScreenWidgetRendererCreateFailed@W4RendererCreationFailedReasons@PersonalizationTelemetry.c)
 *     ??$call@AEAV_lambda_88cd0196bed0f4158967f5db888f1fee_@@@?$factory_cache_entry@UXamlExtensions@AppExtensions@ApplicationModel@WindowsUdk@winrt@@UIXamlExtensionsStatics2@2345@@impl@winrt@@QEAA?A_PAEAV_lambda_88cd0196bed0f4158967f5db888f1fee_@@@Z @ 0x1801A4030 (--$call@AEAV_lambda_88cd0196bed0f4158967f5db888f1fee_@@@-$factory_cache_entry@UXamlExtensions@Ap.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1802F6010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=4
_QWORD *__fastcall SystemSettings::Personalization::LockScreenWidgetsList::GetWidgetRenderer(_QWORD *a1)
{
  __int64 v2; // rcx
  __int64 v3; // rbx
  int v4; // eax
  const wchar_t *v5; // rbx
  int v6; // eax
  int v7; // eax
  const wchar_t *v9; // [rsp+30h] [rbp-79h] BYREF
  __int64 v10; // [rsp+38h] [rbp-71h] BYREF
  __int64 *v11; // [rsp+40h] [rbp-69h] BYREF
  const wchar_t *v12; // [rsp+48h] [rbp-61h] BYREF
  __int128 v13; // [rsp+50h] [rbp-59h]
  int v14; // [rsp+68h] [rbp-41h] BYREF
  __int128 v15; // [rsp+70h] [rbp-39h]
  __int64 *v16; // [rsp+80h] [rbp-29h]
  _BYTE v17[32]; // [rsp+88h] [rbp-21h] BYREF
  _QWORD v18[4]; // [rsp+A8h] [rbp-1h] BYREF
  _QWORD v19[7]; // [rsp+C8h] [rbp+1Fh] BYREF
  const wchar_t *v20; // [rsp+118h] [rbp+6Fh] BYREF
  __int64 v21; // [rsp+120h] [rbp+77h] BYREF
  int v22; // [rsp+128h] [rbp+7Fh] BYREF

  winrt::param::hstring::hstring((winrt::param::hstring *)v17, L"com.microsoft.windows.extensions.xaml.widgetviewuwp");
  v11 = (__int64 *)v17;
  v16 = &qword_18042D928;
  _InterlockedIncrement64(&qword_18042D928);
  if ( winrt::impl::factory_cache_entry_v<winrt::WindowsUdk::ApplicationModel::AppExtensions::XamlExtensions,winrt::WindowsUdk::ApplicationModel::AppExtensions::IXamlExtensionsStatics2> )
  {
    _lambda_0a61d549bec6c444b35123f4c9509ca7_::operator()(
      &v11,
      &v10,
      (__int64 **)&winrt::impl::factory_cache_entry_v<winrt::WindowsUdk::ApplicationModel::AppExtensions::XamlExtensions,winrt::WindowsUdk::ApplicationModel::AppExtensions::IXamlExtensionsStatics2>);
    _InterlockedDecrement64(&qword_18042D928);
  }
  else
  {
    _InterlockedDecrement64(&qword_18042D928);
    winrt::impl::factory_cache_entry<winrt::WindowsUdk::ApplicationModel::AppExtensions::XamlExtensions,winrt::WindowsUdk::ApplicationModel::AppExtensions::IXamlExtensionsStatics2>::call<_lambda_88cd0196bed0f4158967f5db888f1fee_ &>(
      v2,
      &v10,
      &v11);
  }
  v3 = v10;
  if ( !v10 )
  {
    LODWORD(v20) = 1;
    PersonalizeSettingsTelemetry::LockScreenWidgetRendererCreateFailed<enum PersonalizationTelemetryTypes::RendererCreationFailedReasons>((int *)&v20);
LABEL_13:
    winrt::WindowsUdk::UI::Shell::Widgets::WidgetCanvasExtension::~WidgetCanvasExtension((winrt::WindowsUdk::UI::Shell::Widgets::WidgetCanvasExtension *)&v10);
    *a1 = 0LL;
    return a1;
  }
  v12 = L"WindowsUdk.UI.Shell.Widgets.WidgetRendererExtension";
  *(_QWORD *)&v13 = 51LL;
  winrt::param::hstring::hstring((__int64)v18, (__int64 *)&v12);
  winrt::param::hstring::hstring((winrt::param::hstring *)v19, L"WidgetViewUWP");
  v9 = 0LL;
  LODWORD(v12) = 0;
  v13 = 0LL;
  v4 = (*(__int64 (__fastcall **)(__int64, _QWORD, _QWORD, const wchar_t **))(*(_QWORD *)v3 + 56LL))(
         v3,
         v19[0],
         v18[0],
         &v9);
  winrt::check_hresult((int *)&v20, v4, (__int64)&v12);
  v5 = v9;
  v12 = v9;
  if ( !v9 )
  {
    LODWORD(v20) = 2;
    PersonalizeSettingsTelemetry::LockScreenWidgetRendererCreateFailed<enum PersonalizationTelemetryTypes::RendererCreationFailedReasons>((int *)&v20);
LABEL_11:
    if ( v5 )
      winrt::com_ptr<winrt::impl::abi<winrt::Windows::Foundation::IUnknown,void>::type>::unconditional_release_ref((__int64 *)&v12);
    goto LABEL_13;
  }
  v20 = 0LL;
  v14 = 0;
  v15 = 0LL;
  v6 = (**(__int64 (__fastcall ***)(const wchar_t *, void *, const wchar_t **))v9)(
         v9,
         &winrt::impl::guid_v<winrt::WindowsUdk::UI::Shell::Widgets::IWidgetRendererExtensionStatics>,
         &v20);
  winrt::check_hresult((int *)&v21, v6, (__int64)&v14);
  v9 = v20;
  if ( !v20 )
  {
    LODWORD(v20) = 3;
    PersonalizeSettingsTelemetry::LockScreenWidgetRendererCreateFailed<enum PersonalizationTelemetryTypes::RendererCreationFailedReasons>((int *)&v20);
    winrt::WindowsUdk::UI::Shell::Widgets::WidgetCanvasExtension::~WidgetCanvasExtension((winrt::WindowsUdk::UI::Shell::Widgets::WidgetCanvasExtension *)&v9);
    goto LABEL_11;
  }
  v21 = 0LL;
  v14 = 0;
  v15 = 0LL;
  v7 = (*(__int64 (__fastcall **)(const wchar_t *, __int64 *))(*(_QWORD *)v20 + 48LL))(v20, &v21);
  winrt::check_hresult(&v22, v7, (__int64)&v14);
  *a1 = v21;
  winrt::WindowsUdk::UI::Shell::Widgets::WidgetCanvasExtension::~WidgetCanvasExtension((winrt::WindowsUdk::UI::Shell::Widgets::WidgetCanvasExtension *)&v9);
  winrt::com_ptr<winrt::impl::abi<winrt::Windows::Foundation::IUnknown,void>::type>::unconditional_release_ref((__int64 *)&v12);
  winrt::WindowsUdk::UI::Shell::Widgets::WidgetCanvasExtension::~WidgetCanvasExtension((winrt::WindowsUdk::UI::Shell::Widgets::WidgetCanvasExtension *)&v10);
  return a1;
}
