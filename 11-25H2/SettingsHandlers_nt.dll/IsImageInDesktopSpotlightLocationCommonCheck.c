/*
 * XREFs of IsImageInDesktopSpotlightLocationCommonCheck
 * Callers:
 *     CheckWallpaperImagePath
 * Callees:
 *     ??$_Convert_stringoid_to_wide@U_Normal_conversion@filesystem@std@@@filesystem@std@@YA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@1@V?$basic_string_view@GU?$char_traits@G@std@@@1@U_Normal_conversion@01@@Z
 *     ??$transform@V?$_String_iterator@V?$_String_val@U?$_Simple_types@G@std@@@std@@@std@@V12@P6AGG@Z@std@@YA?AV?$_String_iterator@V?$_String_val@U?$_Simple_types@G@std@@@std@@@0@V10@0V10@P6AGG@Z@Z
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@QEBG@Z
 *     ??0hstring@param@winrt@@QEAA@QEBG@Z
 *     ??1?$unique_storage@U?$resource_policy@PEAXP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAXPEAX$0A@$$T@details@wil@@@details@wil@@QEAA@XZ
 *     ??1WidgetCanvasExtension@Widgets@Shell@UI@WindowsUdk@winrt@@QEAA@XZ
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_DesktopSpotlightLogCurrentWallpaperAndTheme@@@details@wil@@QEAA_NXZ
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_DesktopSpotlightReOnboardingScope@@@details@wil@@QEAA_NXZ
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_DesktopSpotlightReOnboardingScopeForGP@@@details@wil@@QEAA_NXZ
 *     ?_Tidy_deallocate@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEAAXXZ
 *     ?c_str@hstring@winrt@@QEBAPEBGXZ
 *     ?close@?$handle_type@Uhstring_traits@impl@winrt@@@winrt@@QEAAXXZ
 *     ?compare@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEBAH_K0AEBV12@@Z
 *     ?compare@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEBAHAEBV12@@Z
 *     ?compare@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEBAHQEBG@Z
 *     ?end@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA?AV?$_String_iterator@V?$_String_val@U?$_Simple_types@G@std@@@std@@@2@XZ
 *     ?filename@path@filesystem@std@@QEBA?AV123@XZ
 *     ?Find@AppExtension@AppExtensions@ApplicationModel@WindowsUdk@winrt@@SA@AEBUhstring@param@5@@Z
 *     ?PackageFamilyName@?$consume_WindowsUdk_ApplicationModel_AppExtensions_IAppExtension2@UAppExtension@AppExtensions@ApplicationModel@WindowsUdk@winrt@@@impl@winrt@@QEBA@XZ
 *     ?parent_path@path@filesystem@std@@QEBA?AV123@XZ
 *     ?put@?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@wil@@QEAAPEAPEAGXZ
 *     ?TraceLoggingInfo@DesktopPersonalizationTelemetry@@SAXPEBDZZ
 *     __security_check_cookie
 */

// Hidden C++ exception states: #wind=26
bool __fastcall IsImageInDesktopSpotlightLocationCommonCheck(_WORD *a1)
{
  bool v2; // bl
  unsigned __int16 **v3; // rax
  _WORD *v4; // r9
  unsigned __int16 *v5; // rdx
  winrt::hstring *v6; // rax
  unsigned __int16 *v7; // rax
  unsigned __int16 **v8; // rax
  _WORD *v9; // r9
  unsigned __int16 *v10; // rdx
  void **v11; // rax
  unsigned __int16 **v12; // rax
  _WORD *v13; // r9
  unsigned __int16 *v14; // rdx
  __int64 v15; // rdx
  int v16; // eax
  void **v18; // rax
  _QWORD *v19; // rax
  _QWORD *v20; // rax
  unsigned __int16 **v21; // rax
  _WORD *v22; // r9
  unsigned __int16 *v23; // rdx
  int v24; // eax
  _QWORD *v25; // rax
  unsigned __int16 **v26; // rax
  _WORD *v27; // r9
  unsigned __int16 *v28; // rdx
  int v29; // eax
  _QWORD *v30; // rax
  _QWORD *v31; // rax
  _QWORD *v32; // rax
  unsigned __int16 **v33; // rax
  _WORD *v34; // r9
  unsigned __int16 *v35; // rdx
  int v36; // eax
  _WORD *v37; // [rsp+30h] [rbp-D0h] BYREF
  __int64 (__fastcall ***v38)(_QWORD, void *, __int64 *); // [rsp+38h] [rbp-C8h] BYREF
  _QWORD v39[2]; // [rsp+40h] [rbp-C0h] BYREF
  _QWORD v40[2]; // [rsp+50h] [rbp-B0h] BYREF
  volatile signed __int32 *v41; // [rsp+60h] [rbp-A0h] BYREF
  void *v42[3]; // [rsp+68h] [rbp-98h] BYREF
  unsigned __int64 v43; // [rsp+80h] [rbp-80h]
  void *v44[4]; // [rsp+88h] [rbp-78h] BYREF
  void *v45[4]; // [rsp+A8h] [rbp-58h] BYREF
  void *v46[4]; // [rsp+C8h] [rbp-38h] BYREF
  void *v47[4]; // [rsp+E8h] [rbp-18h] BYREF
  void *v48[4]; // [rsp+108h] [rbp+8h] BYREF
  void *v49[4]; // [rsp+128h] [rbp+28h] BYREF
  void *v50[4]; // [rsp+148h] [rbp+48h] BYREF
  void *v51[4]; // [rsp+168h] [rbp+68h] BYREF
  void *v52[4]; // [rsp+188h] [rbp+88h] BYREF
  void *v53[4]; // [rsp+1A8h] [rbp+A8h] BYREF
  void *v54[4]; // [rsp+1C8h] [rbp+C8h] BYREF

  v2 = 0;
  if ( !wil::details::FeatureImpl<__WilFeatureTraits_Feature_DesktopSpotlightReOnboardingScopeForGP>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_DesktopSpotlightReOnboardingScopeForGP>::GetImpl'::`2'::impl)
    && !wil::details::FeatureImpl<__WilFeatureTraits_Feature_DesktopSpotlightReOnboardingScope>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_DesktopSpotlightReOnboardingScope>::GetImpl'::`2'::impl)
    && !wil::details::FeatureImpl<__WilFeatureTraits_Feature_DesktopSpotlightLogCurrentWallpaperAndTheme>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_DesktopSpotlightLogCurrentWallpaperAndTheme>::GetImpl'::`2'::impl) )
  {
    return 0;
  }
  winrt::param::hstring::hstring((winrt::param::hstring *)v49, L"com.microsoft.windows.extension.desktopspotlight");
  winrt::WindowsUdk::ApplicationModel::AppExtensions::AppExtension::Find(
    (const struct winrt::param::hstring *)&v38,
    (__int64 *)v49);
  if ( v38 )
  {
    std::wstring::wstring(v42, a1);
    v3 = (unsigned __int16 **)std::wstring::end(v42, &v41);
    v5 = (unsigned __int16 *)v42;
    if ( v43 > 7 )
    {
      v5 = (unsigned __int16 *)v42[0];
    }
    std::transform<std::_String_iterator<std::_String_val<std::_Simple_types<unsigned short>>>,std::_String_iterator<std::_String_val<std::_Simple_types<unsigned short>>>,unsigned short (*)(unsigned short)>(
      v39,
      v5,
      *v3,
      v4,
      _o_towlower);
    v6 = (winrt::hstring *)winrt::impl::consume_WindowsUdk_ApplicationModel_AppExtensions_IAppExtension2<winrt::WindowsUdk::ApplicationModel::AppExtensions::AppExtension>::PackageFamilyName(
                             &v38,
                             &v41);
    v7 = (unsigned __int16 *)winrt::hstring::c_str(v6);
    std::wstring::wstring(v45, v7);
    winrt::handle_type<winrt::impl::hstring_traits>::close(&v41);
    v8 = (unsigned __int16 **)std::wstring::end(v45, v39);
    v10 = (unsigned __int16 *)v45;
    if ( v45[3] > (void *)7 )
    {
      v10 = (unsigned __int16 *)v45[0];
    }
    std::transform<std::_String_iterator<std::_String_val<std::_Simple_types<unsigned short>>>,std::_String_iterator<std::_String_val<std::_Simple_types<unsigned short>>>,unsigned short (*)(unsigned short)>(
      v40,
      v10,
      *v8,
      v9,
      _o_towlower);
    v37 = 0LL;
    v11 = wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>::put((void **)&v37);
    if ( SHGetKnownFolderPath(&FOLDERID_LocalAppData, 0, 0LL, (PWSTR *)v11) >= 0 )
    {
      std::wstring::wstring(v44, v37);
      v12 = (unsigned __int16 **)std::wstring::end(v44, v40);
      v14 = (unsigned __int16 *)v44;
      if ( v44[3] > (void *)7 )
      {
        v14 = (unsigned __int16 *)v44[0];
      }
      std::transform<std::_String_iterator<std::_String_val<std::_Simple_types<unsigned short>>>,std::_String_iterator<std::_String_val<std::_Simple_types<unsigned short>>>,unsigned short (*)(unsigned short)>(
        v39,
        v14,
        *v12,
        v13,
        _o_towlower);
      LOBYTE(v16) = std::wstring::compare((__int64)v42, v15, (unsigned __int64)v44[2], (unsigned __int16 *)v44);
      if ( v16 )
      {
        DesktopPersonalizationTelemetry::TraceLoggingInfo(
          "IsDesktopSpotlightImageByPath=%d - image not located in LocalAppData %ws",
          0LL,
          a1);
LABEL_14:
        std::wstring::_Tidy_deallocate(v44);
        wil::details::unique_storage<wil::details::resource_policy<void *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,void *,void *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<void *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,void *,void *,0,std::nullptr_t>>((void **)&v37);
        std::wstring::_Tidy_deallocate(v45);
        std::wstring::_Tidy_deallocate(v42);
        winrt::WindowsUdk::UI::Shell::Widgets::WidgetCanvasExtension::~WidgetCanvasExtension((winrt::WindowsUdk::UI::Shell::Widgets::WidgetCanvasExtension *)&v38);
        return 0;
      }
      v18 = v42;
      if ( v43 > 7 )
      {
        v18 = (void **)v42[0];
      }
      v40[0] = v18;
      v40[1] = v42[2];
      std::filesystem::_Convert_stringoid_to_wide<std::filesystem::_Normal_conversion>(v49, (__int64)v40);
      v19 = std::filesystem::path::parent_path(v49, v52);
      std::filesystem::path::parent_path(v19, v50);
      std::wstring::_Tidy_deallocate(v52);
      std::wstring::_Tidy_deallocate(v49);
      v20 = std::filesystem::path::filename(v50, v53);
      if ( v20[3] > 7uLL )
      {
        v20 = (_QWORD *)*v20;
      }
      std::wstring::wstring(v46, v20);
      std::wstring::_Tidy_deallocate(v53);
      v21 = (unsigned __int16 **)std::wstring::end(v46, v40);
      v23 = (unsigned __int16 *)v46;
      if ( v46[3] > (void *)7 )
      {
        v23 = (unsigned __int16 *)v46[0];
      }
      std::transform<std::_String_iterator<std::_String_val<std::_Simple_types<unsigned short>>>,std::_String_iterator<std::_String_val<std::_Simple_types<unsigned short>>>,unsigned short (*)(unsigned short)>(
        v39,
        v23,
        *v21,
        v22,
        _o_towlower);
      LOBYTE(v24) = std::wstring::compare(v46, L"irisservice");
      if ( v24 )
      {
        DesktopPersonalizationTelemetry::TraceLoggingInfo(
          "IsDesktopSpotlightImageByPath=%d - image not located in irisservice folder %ws",
          0LL,
          a1);
LABEL_24:
        std::wstring::_Tidy_deallocate(v46);
        std::wstring::_Tidy_deallocate(v50);
        goto LABEL_14;
      }
      std::filesystem::path::parent_path(v50, v51);
      v25 = std::filesystem::path::filename(v51, v53);
      if ( v25[3] > 7uLL )
      {
        v25 = (_QWORD *)*v25;
      }
      std::wstring::wstring(v47, v25);
      std::wstring::_Tidy_deallocate(v53);
      v26 = (unsigned __int16 **)std::wstring::end(v47, v40);
      v28 = (unsigned __int16 *)v47;
      if ( v47[3] > (void *)7 )
      {
        v28 = (unsigned __int16 *)v47[0];
      }
      std::transform<std::_String_iterator<std::_String_val<std::_Simple_types<unsigned short>>>,std::_String_iterator<std::_String_val<std::_Simple_types<unsigned short>>>,unsigned short (*)(unsigned short)>(
        v39,
        v28,
        *v26,
        v27,
        _o_towlower);
      LOBYTE(v29) = std::wstring::compare(v47, L"microsoft");
      if ( v29 )
      {
        DesktopPersonalizationTelemetry::TraceLoggingInfo(
          "IsDesktopSpotlightImageByPath=%d - image not located in microsoft folder %ws",
          0LL,
          a1);
        std::wstring::_Tidy_deallocate(v47);
        std::wstring::_Tidy_deallocate(v51);
        goto LABEL_24;
      }
      v30 = std::filesystem::path::parent_path(v51, v54);
      v31 = std::filesystem::path::parent_path(v30, v49);
      v32 = std::filesystem::path::filename(v31, v52);
      if ( v32[3] > 7uLL )
      {
        v32 = (_QWORD *)*v32;
      }
      std::wstring::wstring(v48, v32);
      std::wstring::_Tidy_deallocate(v52);
      std::wstring::_Tidy_deallocate(v49);
      std::wstring::_Tidy_deallocate(v54);
      v33 = (unsigned __int16 **)std::wstring::end(v48, v40);
      v35 = (unsigned __int16 *)v48;
      if ( v48[3] > (void *)7 )
      {
        v35 = (unsigned __int16 *)v48[0];
      }
      std::transform<std::_String_iterator<std::_String_val<std::_Simple_types<unsigned short>>>,std::_String_iterator<std::_String_val<std::_Simple_types<unsigned short>>>,unsigned short (*)(unsigned short)>(
        v39,
        v35,
        *v33,
        v34,
        _o_towlower);
      LOBYTE(v36) = std::wstring::compare(v48, (unsigned __int16 *)v45);
      v2 = v36 == 0;
      std::wstring::_Tidy_deallocate(v48);
      std::wstring::_Tidy_deallocate(v47);
      std::wstring::_Tidy_deallocate(v51);
      std::wstring::_Tidy_deallocate(v46);
      std::wstring::_Tidy_deallocate(v50);
      std::wstring::_Tidy_deallocate(v44);
    }
    wil::details::unique_storage<wil::details::resource_policy<void *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,void *,void *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<void *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,void *,void *,0,std::nullptr_t>>((void **)&v37);
    std::wstring::_Tidy_deallocate(v45);
    std::wstring::_Tidy_deallocate(v42);
  }
  winrt::WindowsUdk::UI::Shell::Widgets::WidgetCanvasExtension::~WidgetCanvasExtension((winrt::WindowsUdk::UI::Shell::Widgets::WidgetCanvasExtension *)&v38);
  DesktopPersonalizationTelemetry::TraceLoggingInfo("IsDesktopSpotlightImageByPath=%d %ws", v2, a1);
  return v2;
}
