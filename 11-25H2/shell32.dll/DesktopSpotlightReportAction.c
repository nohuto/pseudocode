/*
 * XREFs of ?DesktopSpotlightReportAction@@YAJUDesktopSpotlightExtension@DesktopSpotlight@Shell@UI@WindowsUdk@winrt@@PEBG@Z
 * Callers:
 *     ?SpotlightHotspotHandler_Action@@YAJPEBG@Z
 *     ?SpotlightHotspotHandler_Next@@YAJXZ
 * Callees:
 *     ??$as@UIIrisServiceProvider3@Iris@Services@WindowsUdk@winrt@@Utype@?$abi@UIUnknown@Foundation@Windows@winrt@@X@impl@5@$0A@@impl@winrt@@YA?AUIIrisServiceProvider3@Iris@Services@WindowsUdk@1@PEAUtype@?$abi@UIUnknown@Foundation@Windows@winrt@@X@01@@Z
 *     ??$call_factory_cast@P6A?AU?$IAsyncOperation@UIrisService@Iris@Services@WindowsUdk@winrt@@@Foundation@Windows@winrt@@AEBUIIrisServiceStatics@Iris@Services@WindowsUdk@4@@ZUIrisService@6784@U56784@V_lambda_f9dc51f0bb08211e8d5ff8095b4ccbd0_@@@impl@winrt@@YA?A_P$$QEAV_lambda_f9dc51f0bb08211e8d5ff8095b4ccbd0_@@@Z
 *     ??$IrisServiceProvider3NullValueFound@_N@DesktopWallpaperTelemetry@@SAX$$QEA_N@Z
 *     ??$wait_get@U?$IAsyncOperation@UIrisService@Iris@Services@WindowsUdk@winrt@@@Foundation@Windows@winrt@@@impl@winrt@@YA?A_PAEBU?$IAsyncOperation@UIrisService@Iris@Services@WindowsUdk@winrt@@@Foundation@Windows@1@@Z
 *     ??0hstring@param@winrt@@QEAA@QEBG@Z
 *     ??0IrisCreative@Iris@Services@WindowsUdk@winrt@@QEAA@AEBUhstring@param@4@@Z
 *     ??1ICompositionEffectFactory@Composition@UI@Windows@winrt@@QEAA@XZ
 *     ??8Foundation@Windows@winrt@@YA_NAEBUIUnknown@012@0@Z
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_DesktopSpotlightIrisServiceProvider3NullCheckFix@@@details@wil@@QEAA_NXZ
 *     ?close@?$handle_type@Uhstring_traits@impl@winrt@@@winrt@@QEAAXXZ
 *     ?CreateContainerVisual@?$consume_Windows_UI_Composition_ICompositor@UICompositor@Composition@UI@Windows@winrt@@@impl@winrt@@QEBA@XZ
 *     ?GetAt@?$consume_Windows_Foundation_Collections_IVector@UJsonArray@Json@Data@Windows@winrt@@UIJsonValue@2345@@impl@winrt@@QEBA@I@Z
 *     ?GetObjectW@?$consume_Windows_Data_Json_IJsonValue@UIJsonValue@Json@Data@Windows@winrt@@@impl@winrt@@QEBA@XZ
 *     ?Parse@JsonArray@Json@Data@Windows@winrt@@SA@AEBUhstring@param@5@@Z
 *     ?ReportCustomActionAsync@?$consume_WindowsUdk_Services_Iris_IIrisServiceProvider3@UIIrisServiceProvider3@Iris@Services@WindowsUdk@winrt@@@impl@winrt@@QEBA@AEBUIrisCreative@Iris@Services@WindowsUdk@3@AEBUhstring@param@3@@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?Size@?$consume_Windows_Foundation_Collections_IVector@U?$IVector@UUIElement@Xaml@UI@Microsoft@winrt@@@Collections@Foundation@Windows@winrt@@UUIElement@Xaml@UI@Microsoft@5@@impl@winrt@@QEBA@XZ
 *     ?ToString@?$consume_Windows_Foundation_IStringable@UJsonObject@Json@Data@Windows@winrt@@@impl@winrt@@QEBA@XZ
 *     ?unconditional_release_ref@?$com_ptr@Utype@?$abi@UIUnknown@Foundation@Windows@winrt@@X@impl@winrt@@@winrt@@AEAAXXZ
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

// Hidden C++ exception states: #wind=13
__int64 __fastcall DesktopSpotlightReportAction(
        winrt::Windows::UI::Composition::ICompositionEffectFactory *a1,
        const unsigned __int16 *a2)
{
  char v4; // al
  char v5; // si
  __int64 v6; // rdx
  __int64 result; // rax
  unsigned int v8; // esi
  __int64 v9; // r8
  __int64 *v10; // rax
  __int64 **v11; // rcx
  const char *v12; // r9
  wil *v13; // rcx
  char v14[8]; // [rsp+20h] [rbp-88h] BYREF
  __int64 *v15; // [rsp+28h] [rbp-80h] BYREF
  __int64 v16; // [rsp+30h] [rbp-78h] BYREF
  __int64 v17; // [rsp+38h] [rbp-70h] BYREF
  __int64 (__fastcall ***v18)(_QWORD, void *, __int64 *); // [rsp+40h] [rbp-68h] BYREF
  __int64 (__fastcall ***v19)(_QWORD, void *, __int64 *); // [rsp+48h] [rbp-60h] BYREF
  winrt::Windows::UI::Composition::ICompositionEffectFactory *v20; // [rsp+50h] [rbp-58h]
  __int64 v21[4]; // [rsp+58h] [rbp-50h] BYREF
  __int64 *v22; // [rsp+78h] [rbp-30h] BYREF
  __int64 (__fastcall ***v23)(_QWORD, void *, __int64 **); // [rsp+80h] [rbp-28h] BYREF
  __int64 v24; // [rsp+88h] [rbp-20h] BYREF
  volatile signed __int32 *v25; // [rsp+90h] [rbp-18h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+A8h] [rbp+0h]

  v20 = a1;
  v15 = 0LL;
  v4 = winrt::Windows::Foundation::operator==((void (__fastcall ****)(_QWORD, __int64 *, __int64 *))a1, &v15);
  v5 = v4;
  if ( v15 )
  {
    winrt::com_ptr<winrt::impl::abi<winrt::Windows::Foundation::IUnknown,void>::type>::unconditional_release_ref((__int64 *)&v15);
  }
  if ( v5 )
  {
    v6 = 929LL;
LABEL_5:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      v6,
      (__int64)"shell\\shell32\\unicpp\\wallpaper2.cpp",
      (const char *)0x80004003LL);
    winrt::Windows::UI::Composition::ICompositionEffectFactory::~ICompositionEffectFactory(a1);
    return 2147500035LL;
  }
  if ( !a2 )
  {
    v6 = 930LL;
    goto LABEL_5;
  }
  try
  {
    v8 = winrt::impl::consume_Windows_Foundation_Collections_IVector<winrt::Windows::Foundation::Collections::IVector<winrt::Microsoft::UI::Xaml::UIElement>,winrt::Microsoft::UI::Xaml::UIElement>::Size((__int64 *)a1);
    winrt::impl::consume_Windows_UI_Composition_ICompositor<winrt::Windows::UI::Composition::ICompositor>::CreateContainerVisual(
      (__int64 *)a1,
      &v25);
    v21[0] = (__int64)v25;
    winrt::Windows::Data::Json::JsonArray::Parse((const struct winrt::param::hstring *)&v19, v21);
    winrt::impl::consume_Windows_Foundation_Collections_IVector<winrt::Windows::Data::Json::JsonArray,winrt::Windows::Data::Json::IJsonValue>::GetAt(
      &v19,
      (winrt *)&v24,
      v8);
    winrt::impl::consume_Windows_Data_Json_IJsonValue<winrt::Windows::Data::Json::IJsonValue>::GetObjectW(&v24, &v18);
    v21[0] = *winrt::impl::consume_Windows_Foundation_IStringable<winrt::Windows::Data::Json::JsonObject>::ToString(
                &v18,
                &v22);
    winrt::WindowsUdk::Services::Iris::IrisCreative::IrisCreative(
      (winrt::WindowsUdk::Services::Iris::IrisCreative *)&v16,
      (const struct winrt::param::hstring *)v21);
    winrt::handle_type<winrt::impl::hstring_traits>::close((volatile signed __int32 **)&v22);
    winrt::impl::call_factory_cast<winrt::Windows::Foundation::IAsyncOperation<winrt::WindowsUdk::Services::Iris::IrisService> (*)(winrt::WindowsUdk::Services::Iris::IIrisServiceStatics const &),winrt::WindowsUdk::Services::Iris::IrisService,winrt::WindowsUdk::Services::Iris::IIrisServiceStatics,_lambda_f9dc51f0bb08211e8d5ff8095b4ccbd0_>((__int64 (__fastcall **)(const struct winrt::Windows::UI::Composition::ICompositionCapabilitiesStatics *))&v15);
    winrt::impl::wait_get<winrt::Windows::Foundation::IAsyncOperation<winrt::WindowsUdk::Services::Iris::IrisService>>(
      (winrt *)&v23,
      (__int64 *)&v15,
      v9);
    winrt::Windows::UI::Composition::ICompositionEffectFactory::~ICompositionEffectFactory((winrt::Windows::UI::Composition::ICompositionEffectFactory *)&v15);
    if ( wil::details::FeatureImpl<__WilFeatureTraits_Feature_DesktopSpotlightIrisServiceProvider3NullCheckFix>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_DesktopSpotlightIrisServiceProvider3NullCheckFix>::GetImpl'::`2'::impl) )
    {
      if ( v23 )
      {
        v22 = 0LL;
        (**v23)(v23, &winrt::impl::guid_v<winrt::WindowsUdk::Services::Iris::IIrisServiceProvider3>, &v22);
        v10 = v22;
        v15 = v22;
      }
      else
      {
        v15 = 0LL;
        v10 = 0LL;
      }
      if ( v10 )
      {
        v14[0] = 0;
        DesktopWallpaperTelemetry::IrisServiceProvider3NullValueFound<bool>(v14);
        winrt::param::hstring::hstring((winrt::param::hstring *)v21, a2);
        winrt::impl::consume_WindowsUdk_Services_Iris_IIrisServiceProvider3<winrt::WindowsUdk::Services::Iris::IIrisServiceProvider3>::ReportCustomActionAsync(
          &v15,
          &v17,
          &v16,
          v21);
        winrt::Windows::UI::Composition::ICompositionEffectFactory::~ICompositionEffectFactory((winrt::Windows::UI::Composition::ICompositionEffectFactory *)&v17);
      }
      else
      {
        v14[0] = 1;
        DesktopWallpaperTelemetry::IrisServiceProvider3NullValueFound<bool>(v14);
      }
      v11 = &v15;
    }
    else
    {
      winrt::impl::as<winrt::WindowsUdk::Services::Iris::IIrisServiceProvider3,winrt::impl::abi<winrt::Windows::Foundation::IUnknown,void>::type,0>(
        &v22,
        v23);
      winrt::param::hstring::hstring((winrt::param::hstring *)v21, a2);
      winrt::impl::consume_WindowsUdk_Services_Iris_IIrisServiceProvider3<winrt::WindowsUdk::Services::Iris::IIrisServiceProvider3>::ReportCustomActionAsync(
        &v22,
        &v17,
        &v16,
        v21);
      winrt::Windows::UI::Composition::ICompositionEffectFactory::~ICompositionEffectFactory((winrt::Windows::UI::Composition::ICompositionEffectFactory *)&v17);
      v11 = &v22;
    }
    winrt::Windows::UI::Composition::ICompositionEffectFactory::~ICompositionEffectFactory((winrt::Windows::UI::Composition::ICompositionEffectFactory *)v11);
    winrt::Windows::UI::Composition::ICompositionEffectFactory::~ICompositionEffectFactory((winrt::Windows::UI::Composition::ICompositionEffectFactory *)&v23);
    winrt::Windows::UI::Composition::ICompositionEffectFactory::~ICompositionEffectFactory((winrt::Windows::UI::Composition::ICompositionEffectFactory *)&v16);
    winrt::Windows::UI::Composition::ICompositionEffectFactory::~ICompositionEffectFactory((winrt::Windows::UI::Composition::ICompositionEffectFactory *)&v18);
    winrt::Windows::UI::Composition::ICompositionEffectFactory::~ICompositionEffectFactory((winrt::Windows::UI::Composition::ICompositionEffectFactory *)&v24);
    winrt::Windows::UI::Composition::ICompositionEffectFactory::~ICompositionEffectFactory((winrt::Windows::UI::Composition::ICompositionEffectFactory *)&v19);
    winrt::handle_type<winrt::impl::hstring_traits>::close(&v25);
    winrt::Windows::UI::Composition::ICompositionEffectFactory::~ICompositionEffectFactory(a1);
    result = 0LL;
  }
  catch ( ... )
  {
    wil::details::in1diag3::Log_CaughtException(
      retaddr,
      (void *)0x3C1,
      (unsigned int)"shell\\shell32\\unicpp\\wallpaper2.cpp",
      v12);
    LODWORD(v15) = wil::ResultFromCaughtException(v13);
    winrt::Windows::UI::Composition::ICompositionEffectFactory::~ICompositionEffectFactory(v20);
    return (unsigned int)v15;
  }
  return result;
}
