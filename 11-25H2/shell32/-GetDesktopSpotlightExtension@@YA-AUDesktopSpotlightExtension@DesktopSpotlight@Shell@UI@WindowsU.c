/*
 * XREFs of ?GetDesktopSpotlightExtension@@YA?AUDesktopSpotlightExtension@DesktopSpotlight@Shell@UI@WindowsUdk@winrt@@XZ @ 0x1804FB058
 * Callers:
 *     ?IsDesktopSpotlightImage@@YA_NPEBG@Z @ 0x1801DA708 (-IsDesktopSpotlightImage@@YA_NPEBG@Z.c)
 *     ?GetWallpaperAttributes@@YA?AU?$IMapView@W4WallpaperAttribute@DesktopSpotlight@Shell@UI@WindowsUdk@winrt@@Uhstring@6@@Collections@Foundation@Windows@winrt@@XZ @ 0x1804FC480 (-GetWallpaperAttributes@@YA-AU-$IMapView@W4WallpaperAttribute@DesktopSpotlight@Shell@UI@WindowsU.c)
 *     ?SpotlightHotspotHandler_Action@@YAJPEBG@Z @ 0x1804FE0E8 (-SpotlightHotspotHandler_Action@@YAJPEBG@Z.c)
 *     ?SpotlightHotspotHandler_Dislike@@YAJXZ @ 0x1804FE16C (-SpotlightHotspotHandler_Dislike@@YAJXZ.c)
 *     ?SpotlightHotspotHandler_Like@@YAJXZ @ 0x1804FE1E8 (-SpotlightHotspotHandler_Like@@YAJXZ.c)
 *     ?SpotlightHotspotHandler_Next@@YAJXZ @ 0x1804FE264 (-SpotlightHotspotHandler_Next@@YAJXZ.c)
 * Callees:
 *     ??1ICompositionEffectFactory@Composition@UI@Windows@winrt@@QEAA@XZ @ 0x18006BBE4 (--1ICompositionEffectFactory@Composition@UI@Windows@winrt@@QEAA@XZ.c)
 *     ?unconditional_release_ref@?$com_ptr@Utype@?$abi@UIUnknown@Foundation@Windows@winrt@@X@impl@winrt@@@winrt@@AEAAXXZ @ 0x18006BF84 (-unconditional_release_ref@-$com_ptr@Utype@-$abi@UIUnknown@Foundation@Windows@winrt@@X@impl@winr.c)
 *     ??8Foundation@Windows@winrt@@YA_NAEBUIUnknown@012@0@Z @ 0x1800E03E4 (--8Foundation@Windows@winrt@@YA_NAEBUIUnknown@012@0@Z.c)
 *     ??0hstring@param@winrt@@QEAA@QEBG@Z @ 0x18014ECC0 (--0hstring@param@winrt@@QEAA@QEBG@Z.c)
 *     ??0hstring@param@winrt@@QEAA@AEBV?$basic_string_view@GU?$char_traits@G@std@@@std@@@Z @ 0x18015B7D0 (--0hstring@param@winrt@@QEAA@AEBV-$basic_string_view@GU-$char_traits@G@std@@@std@@@Z.c)
 *     ?check_hresult@winrt@@YA?AUhresult@1@U21@AEBUslim_source_location@impl@1@@Z @ 0x1802007BC (-check_hresult@winrt@@YA-AUhresult@1@U21@AEBUslim_source_location@impl@1@@Z.c)
 *     ?_Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180214298 (-_Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??R_lambda_7b7c9298bfeaa6f21443744179c3c395_@@QEBA@AEBUIExtensionFactoryStatics@AppExtensions@ApplicationModel@WindowsUdk@winrt@@@Z @ 0x180223074 (--R_lambda_7b7c9298bfeaa6f21443744179c3c395_@@QEBA@AEBUIExtensionFactoryStatics@AppExtensions@Ap.c)
 *     __security_check_cookie @ 0x180232D10 (__security_check_cookie.c)
 *     ??$call@AEAV_lambda_7b7c9298bfeaa6f21443744179c3c395_@@@?$factory_cache_entry@UExtensionFactory@AppExtensions@ApplicationModel@WindowsUdk@winrt@@UIExtensionFactoryStatics@2345@@impl@winrt@@QEAA?A_PAEAV_lambda_7b7c9298bfeaa6f21443744179c3c395_@@@Z @ 0x1804F8558 (--$call@AEAV_lambda_7b7c9298bfeaa6f21443744179c3c395_@@@-$factory_cache_entry@UExtensionFactory@.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x18060E010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=4
void (__fastcall ****__fastcall GetDesktopSpotlightExtension(
        void (__fastcall ****a1)(_QWORD, __int64 *, __int64 *)))(_QWORD, __int64 *, __int64 *)
{
  __int64 v2; // rcx
  char v3; // bl
  void (__fastcall ***v4)(_QWORD, __int64 *, __int64 *); // rbx
  char v5; // r14
  int v6; // eax
  char v7; // di
  int v9[2]; // [rsp+20h] [rbp-89h] BYREF
  int v10; // [rsp+28h] [rbp-81h]
  void (__fastcall ***v11)(_QWORD, __int64 *, __int64 *); // [rsp+30h] [rbp-79h] BYREF
  int v12; // [rsp+38h] [rbp-71h] BYREF
  __int64 *v13[2]; // [rsp+40h] [rbp-69h] BYREF
  _QWORD v14[4]; // [rsp+50h] [rbp-59h] BYREF
  int v15; // [rsp+70h] [rbp-39h] BYREF
  __int128 v16; // [rsp+78h] [rbp-31h]
  _BYTE v17[32]; // [rsp+88h] [rbp-21h] BYREF
  _BYTE v18[32]; // [rsp+A8h] [rbp-1h] BYREF
  void (__fastcall ***v19)(_QWORD, __int64 *, __int64 *); // [rsp+C8h] [rbp+1Fh] BYREF
  int v20[2]; // [rsp+D0h] [rbp+27h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+108h] [rbp+5Fh]

  v14[2] = a1;
  v10 = 0;
  v14[0] = L"WindowsUdk.UI.Shell.DesktopSpotlight.DesktopSpotlightExtension";
  v14[1] = 62LL;
  winrt::param::hstring::hstring((winrt::param::hstring *)v18, (__int64)v14);
  winrt::param::hstring::hstring((winrt::param::hstring *)v17, L"com.microsoft.windows.extension.desktopspotlight");
  v13[0] = (__int64 *)v17;
  v13[1] = (__int64 *)v18;
  v14[3] = &qword_180762418;
  _InterlockedIncrement64(&qword_180762418);
  if ( winrt::impl::factory_cache_entry_v<winrt::WindowsUdk::ApplicationModel::AppExtensions::ExtensionFactory,winrt::WindowsUdk::ApplicationModel::AppExtensions::IExtensionFactoryStatics> )
  {
    _lambda_7b7c9298bfeaa6f21443744179c3c395_::operator()(
      v13,
      &v11,
      (__int64 **)&winrt::impl::factory_cache_entry_v<winrt::WindowsUdk::ApplicationModel::AppExtensions::ExtensionFactory,winrt::WindowsUdk::ApplicationModel::AppExtensions::IExtensionFactoryStatics>);
    _InterlockedDecrement64(&qword_180762418);
  }
  else
  {
    _InterlockedDecrement64(&qword_180762418);
    winrt::impl::factory_cache_entry<winrt::WindowsUdk::ApplicationModel::AppExtensions::ExtensionFactory,winrt::WindowsUdk::ApplicationModel::AppExtensions::IExtensionFactoryStatics>::call<_lambda_7b7c9298bfeaa6f21443744179c3c395_ &>(
      v2,
      &v11,
      v13);
  }
  v10 = 6;
  *(_QWORD *)v9 = 0LL;
  v3 = winrt::Windows::Foundation::operator==(&v11, v9);
  if ( *(_QWORD *)v9 )
    winrt::com_ptr<winrt::impl::abi<winrt::Windows::Foundation::IUnknown,void>::type>::unconditional_release_ref((__int64 *)v9);
  if ( v3 )
    wil::details::in1diag3::_Throw_Hr(
      retaddr,
      (void *)0x397,
      (int)"shell\\shell32\\unicpp\\wallpaper2.cpp",
      (const char *)0x80004005LL,
      v9[0]);
  v4 = v11;
  if ( v11 )
  {
    *(_QWORD *)v20 = 0LL;
    (**v11)(
      v11,
      (__int64 *)&winrt::impl::guid_v<winrt::WindowsUdk::UI::Shell::DesktopSpotlight::IDesktopSpotlightExtensionStatics>,
      (__int64 *)v20);
    *(_QWORD *)v9 = *(_QWORD *)v20;
  }
  else
  {
    *(_QWORD *)v9 = 0LL;
  }
  v19 = 0LL;
  v5 = winrt::Windows::Foundation::operator==((void (__fastcall ****)(_QWORD, __int64 *, __int64 *))v9, &v19);
  if ( v19 )
    winrt::com_ptr<winrt::impl::abi<winrt::Windows::Foundation::IUnknown,void>::type>::unconditional_release_ref((__int64 *)&v19);
  if ( v5 )
    wil::details::in1diag3::_Throw_Hr(
      retaddr,
      (void *)0x399,
      (int)"shell\\shell32\\unicpp\\wallpaper2.cpp",
      (const char *)0x80004005LL,
      v9[0]);
  v19 = 0LL;
  v15 = 0;
  v16 = 0LL;
  v6 = (*(__int64 (__fastcall **)(_QWORD, void (__fastcall ****)(_QWORD, __int64 *, __int64 *)))(**(_QWORD **)v9 + 48LL))(
         *(_QWORD *)v9,
         &v19);
  winrt::check_hresult(&v12, v6, (__int64)&v15);
  *a1 = v19;
  v10 = 15;
  v19 = 0LL;
  v7 = winrt::Windows::Foundation::operator==(a1, &v19);
  if ( v19 )
    winrt::com_ptr<winrt::impl::abi<winrt::Windows::Foundation::IUnknown,void>::type>::unconditional_release_ref((__int64 *)&v19);
  if ( v7 )
    wil::details::in1diag3::_Throw_Hr(
      retaddr,
      (void *)0x39B,
      (int)"shell\\shell32\\unicpp\\wallpaper2.cpp",
      (const char *)0x80004005LL,
      v9[0]);
  winrt::Windows::UI::Composition::ICompositionEffectFactory::~ICompositionEffectFactory((winrt::Windows::UI::Composition::ICompositionEffectFactory *)v9);
  if ( v4 )
    winrt::com_ptr<winrt::impl::abi<winrt::Windows::Foundation::IUnknown,void>::type>::unconditional_release_ref((__int64 *)&v11);
  return a1;
}
