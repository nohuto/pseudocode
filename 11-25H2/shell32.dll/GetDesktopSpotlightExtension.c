/*
 * XREFs of ?GetDesktopSpotlightExtension@@YA?AUDesktopSpotlightExtension@DesktopSpotlight@Shell@UI@WindowsUdk@winrt@@XZ
 * Callers:
 *     ?GetWallpaperAttributes@@YA?AU?$IMapView@W4WallpaperAttribute@DesktopSpotlight@Shell@UI@WindowsUdk@winrt@@Uhstring@6@@Collections@Foundation@Windows@winrt@@XZ
 *     ?IsDesktopSpotlightImage@@YA_NPEBG@Z
 *     ?SpotlightHotspotHandler_Action@@YAJPEBG@Z
 *     ?SpotlightHotspotHandler_Dislike@@YAJXZ
 *     ?SpotlightHotspotHandler_Like@@YAJXZ
 *     ?SpotlightHotspotHandler_Next@@YAJXZ
 * Callees:
 *     ??$call@AEAV_lambda_7b7c9298bfeaa6f21443744179c3c395_@@@?$factory_cache_entry@UExtensionFactory@AppExtensions@ApplicationModel@WindowsUdk@winrt@@UIExtensionFactoryStatics@2345@@impl@winrt@@QEAA?A_PAEAV_lambda_7b7c9298bfeaa6f21443744179c3c395_@@@Z
 *     ??0hstring@param@winrt@@QEAA@AEBV?$basic_string_view@GU?$char_traits@G@std@@@std@@@Z
 *     ??0hstring@param@winrt@@QEAA@QEBG@Z
 *     ??1ICompositionEffectFactory@Composition@UI@Windows@winrt@@QEAA@XZ
 *     ??8Foundation@Windows@winrt@@YA_NAEBUIUnknown@012@0@Z
 *     ??R_lambda_7b7c9298bfeaa6f21443744179c3c395_@@QEBA@AEBUIExtensionFactoryStatics@AppExtensions@ApplicationModel@WindowsUdk@winrt@@@Z
 *     ?_Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?check_hresult@winrt@@YA?AUhresult@1@U21@AEBUslim_source_location@impl@1@@Z
 *     ?unconditional_release_ref@?$com_ptr@Utype@?$abi@UIUnknown@Foundation@Windows@winrt@@X@impl@winrt@@@winrt@@AEAAXXZ
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

// Hidden C++ exception states: #wind=4
void (__fastcall ****__fastcall GetDesktopSpotlightExtension(
        void (__fastcall ****a1)(_QWORD, __int64 *, __int64 *)))(_QWORD, __int64 *, __int64 *)
{
  __int64 v2; // rcx
  char v3; // bl
  void (__fastcall ***v4)(_QWORD, __int64 *, __int64 *); // rbx
  char v5; // r14
  signed int v6; // eax
  char v7; // di
  int v9[2]; // [rsp+20h] [rbp-89h] BYREF
  int v10; // [rsp+28h] [rbp-81h]
  void (__fastcall ***v11)(_QWORD, __int64 *, __int64 *); // [rsp+30h] [rbp-79h] BYREF
  signed int v12; // [rsp+38h] [rbp-71h] BYREF
  __int64 *v13[2]; // [rsp+40h] [rbp-69h] BYREF
  _QWORD v14[4]; // [rsp+50h] [rbp-59h] BYREF
  unsigned int v15; // [rsp+70h] [rbp-39h] BYREF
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
  {
    winrt::com_ptr<winrt::impl::abi<winrt::Windows::Foundation::IUnknown,void>::type>::unconditional_release_ref((__int64 *)v9);
  }
  if ( v3 )
  {
    wil::details::in1diag3::_Throw_Hr(
      retaddr,
      919LL,
      (__int64)"shell\\shell32\\unicpp\\wallpaper2.cpp",
      (const char *)0x80004005LL,
      v9[0]);
  }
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
  {
    winrt::com_ptr<winrt::impl::abi<winrt::Windows::Foundation::IUnknown,void>::type>::unconditional_release_ref((__int64 *)&v19);
  }
  if ( v5 )
  {
    wil::details::in1diag3::_Throw_Hr(
      retaddr,
      921LL,
      (__int64)"shell\\shell32\\unicpp\\wallpaper2.cpp",
      (const char *)0x80004005LL,
      v9[0]);
  }
  v19 = 0LL;
  v15 = 0;
  v16 = 0LL;
  v6 = (*(__int64 (__fastcall **)(_QWORD, void (__fastcall ****)(_QWORD, __int64 *, __int64 *)))(**(_QWORD **)v9 + 48LL))(
         *(_QWORD *)v9,
         &v19);
  winrt::check_hresult(&v12, v6, &v15);
  *a1 = v19;
  v10 = 15;
  v19 = 0LL;
  v7 = winrt::Windows::Foundation::operator==(a1, &v19);
  if ( v19 )
  {
    winrt::com_ptr<winrt::impl::abi<winrt::Windows::Foundation::IUnknown,void>::type>::unconditional_release_ref((__int64 *)&v19);
  }
  if ( v7 )
  {
    wil::details::in1diag3::_Throw_Hr(
      retaddr,
      923LL,
      (__int64)"shell\\shell32\\unicpp\\wallpaper2.cpp",
      (const char *)0x80004005LL,
      v9[0]);
  }
  winrt::Windows::UI::Composition::ICompositionEffectFactory::~ICompositionEffectFactory((winrt::Windows::UI::Composition::ICompositionEffectFactory *)v9);
  if ( v4 )
  {
    winrt::com_ptr<winrt::impl::abi<winrt::Windows::Foundation::IUnknown,void>::type>::unconditional_release_ref((__int64 *)&v11);
  }
  return a1;
}
