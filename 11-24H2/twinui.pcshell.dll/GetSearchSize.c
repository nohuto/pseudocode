/*
 * XREFs of ?GetSearchSize@@YA?AUSize@Foundation@Windows@winrt@@AEBUtagRECT@@H@Z
 * Callers:
 *     ?GetAppRectAndClippingRegion@SearchBoxOnTaskbarSearchAppPositioner@@UEAA?AUSearchAppSizeAndBorderInfo@@AEBUtagRECT@@0W4SearchAppActivationMode@Shell@UI@WindowsUdk@winrt@@_NAEBUhstring@8@@Z
 *     ?GetDefaultStartSearchAppWidth@SearchBoxOnTaskbarSearchAppPositioner@@AEAAHAEBUMonitorInfo@@@Z
 *     ?GetSearchPaneWidthAndHeight@SearchBoxOnTaskbarSearchAppPositioner@@AEBA?AU?$pair@HH@std@@AEBUMonitorInfo@@_N@Z
 * Callees:
 *     ??$call@AEAV_lambda_7b7c9298bfeaa6f21443744179c3c395_@@@?$factory_cache_entry@UExtensionFactory@AppExtensions@ApplicationModel@WindowsUdk@winrt@@UIExtensionFactoryStatics@2345@@impl@winrt@@QEAA?A_PAEAV_lambda_7b7c9298bfeaa6f21443744179c3c395_@@@Z
 *     ?CalculateFallbackSearchSize@@YA?AUSize@Foundation@Windows@winrt@@U1234@@Z
 *     ?CreateCubicBezierEasingFunction@?$consume_Windows_UI_Composition_ICompositor@UICompositor@Composition@UI@Windows@winrt@@@impl@winrt@@QEBA@AEBUfloat2@Numerics@Foundation@Windows@3@0@Z
 *     ?IsSystemProvided@?$consume_WindowsUdk_UI_Shell_IWebSearchProvider@UIWebSearchProvider@Shell@UI@WindowsUdk@winrt@@@impl@winrt@@QEBA@XZ
 *     ?Parse@?$consume_Windows_Data_Json_IJsonObjectStatics@UIJsonObjectStatics@Json@Data@Windows@winrt@@@impl@winrt@@QEBA@AEBUhstring@param@3@@Z
 *     ?throw_hresult@winrt@@YAXUhresult@1@AEBUslim_source_location@impl@1@@Z
 *     ?unconditional_release_ref@?$com_ptr@UAppBackupListener@implementation@Shell@Internal@Windows@winrt@@@winrt@@AEAAXXZ
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

// Hidden C++ exception states: #wind=3
float *__fastcall GetSearchSize(float *a1, _DWORD *a2, int a3)
{
  float v6; // xmm6_4
  __int64 *v7; // rcx
  void (__fastcall ***v8)(_QWORD, _QWORD, _QWORD); // rdi
  __int64 *v9; // rbx
  __int64 *v10; // r14
  __int64 *v11; // rax
  __int64 *v12; // r15
  signed int v13; // eax
  __int64 v14; // r8
  __int64 v16; // [rsp+28h] [rbp-69h] BYREF
  __int64 v17; // [rsp+30h] [rbp-61h] BYREF
  __int64 v18; // [rsp+38h] [rbp-59h] BYREF
  __int64 *v19; // [rsp+40h] [rbp-51h] BYREF
  _DWORD *v20; // [rsp+48h] [rbp-49h] BYREF
  _DWORD v21[4]; // [rsp+50h] [rbp-41h] BYREF
  const wchar_t *v22; // [rsp+60h] [rbp-31h]
  _DWORD *v23; // [rsp+68h] [rbp-29h] BYREF
  _DWORD v24[4]; // [rsp+70h] [rbp-21h] BYREF
  const wchar_t *v25; // [rsp+80h] [rbp-11h]
  __int64 *v26[3]; // [rsp+88h] [rbp-9h] BYREF
  unsigned int v27; // [rsp+A0h] [rbp+Fh] BYREF
  __int128 v28; // [rsp+A8h] [rbp+17h]
  __int64 *v29; // [rsp+100h] [rbp+6Fh] BYREF
  void (__fastcall ***v30)(_QWORD, void *, __int64 **); // [rsp+110h] [rbp+7Fh] BYREF

  v6 = (float)MulDiv(a2[3] - a2[1], 96, a3);
  *(float *)&v18 = (float)MulDiv(a2[2] - *a2, 96, a3);
  *((float *)&v18 + 1) = v6;
  v21[0] = 1;
  v21[1] = 65;
  v22 = L"WindowsUdk.UI.StartScreen.Implementation.StartControllerExtension";
  v20 = v21;
  if ( aComMicrosoftWi_5[35] )
  {
    abort();
  }
  v24[0] = 1;
  v24[1] = 35;
  v25 = L"com.microsoft.windows.app.startmenu";
  v23 = v24;
  v26[0] = (__int64 *)&v23;
  v26[1] = (__int64 *)&v20;
  v26[2] = &qword_180948028;
  _InterlockedIncrement64(&qword_180948028);
  if ( winrt::impl::factory_cache_entry_v<winrt::WindowsUdk::ApplicationModel::AppExtensions::ExtensionFactory,winrt::WindowsUdk::ApplicationModel::AppExtensions::IExtensionFactoryStatics> )
  {
    winrt::impl::consume_Windows_UI_Composition_ICompositor<winrt::Windows::UI::Composition::ICompositor>::CreateCubicBezierEasingFunction(
      (__int64 **)&winrt::impl::factory_cache_entry_v<winrt::WindowsUdk::ApplicationModel::AppExtensions::ExtensionFactory,winrt::WindowsUdk::ApplicationModel::AppExtensions::IExtensionFactoryStatics>,
      &v30,
      (__int64 *)&v23,
      (__int64 *)&v20);
    _InterlockedDecrement64(&qword_180948028);
  }
  else
  {
    _InterlockedDecrement64(&qword_180948028);
    winrt::impl::factory_cache_entry<winrt::WindowsUdk::ApplicationModel::AppExtensions::ExtensionFactory,winrt::WindowsUdk::ApplicationModel::AppExtensions::IExtensionFactoryStatics>::call<_lambda_7b7c9298bfeaa6f21443744179c3c395_ &>(
      v7,
      &v30,
      v26);
  }
  v8 = (void (__fastcall ***)(_QWORD, _QWORD, _QWORD))v30;
  if ( v30 )
  {
    v19 = 0LL;
    (**v30)(
      v30,
      &winrt::impl::guid_v<winrt::WindowsUdk::UI::StartScreen::Implementation::IStartControllerExtensionStatics3>,
      &v19);
    v9 = v19;
    v10 = v19;
    v11 = v19;
    v12 = v19;
  }
  else
  {
    v9 = 0LL;
    v10 = 0LL;
    v11 = 0LL;
    v12 = 0LL;
  }
  v29 = v9;
  if ( v8 )
  {
    winrt::com_ptr<winrt::Windows::Internal::Shell::implementation::AppBackupListener>::unconditional_release_ref((__int64 *)&v30);
    v11 = v12;
  }
  if ( v10 )
  {
    winrt::impl::consume_Windows_Data_Json_IJsonObjectStatics<winrt::Windows::Data::Json::IJsonObjectStatics>::Parse(
      &v29,
      &v17,
      &v18);
    v16 = 0LL;
    v27 = 0;
    v28 = 0LL;
    v13 = (*(__int64 (__fastcall **)(__int64, __int64 *))(*(_QWORD *)v17 + 56LL))(v17, &v16);
    if ( v13 < 0 )
    {
      winrt::throw_hresult(v13, &v27, v14);
    }
    if ( !winrt::impl::consume_WindowsUdk_UI_Shell_IWebSearchProvider<winrt::WindowsUdk::UI::Shell::IWebSearchProvider>::IsSystemProvided(&v17) )
    {
      LODWORD(v16) = 1145176064;
    }
    *(_QWORD *)a1 = v16;
    winrt::com_ptr<winrt::Windows::Internal::Shell::implementation::AppBackupListener>::unconditional_release_ref(&v17);
    if ( v9 )
    {
      winrt::com_ptr<winrt::Windows::Internal::Shell::implementation::AppBackupListener>::unconditional_release_ref((__int64 *)&v29);
    }
  }
  else
  {
    if ( v11 )
    {
      winrt::com_ptr<winrt::Windows::Internal::Shell::implementation::AppBackupListener>::unconditional_release_ref((__int64 *)&v29);
    }
    CalculateFallbackSearchSize(a1, v18);
  }
  return a1;
}
