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
  __int64 v3; // r8
  void **v4; // r9
  unsigned __int16 **v5; // rax
  _WORD *v6; // r9
  unsigned __int16 *v7; // rdx
  winrt::hstring *v8; // rax
  unsigned __int16 *v9; // rax
  __int64 v10; // r8
  void **v11; // r9
  unsigned __int16 **v12; // rax
  _WORD *v13; // r9
  unsigned __int16 *v14; // rdx
  void **v15; // rax
  __int64 v16; // r8
  void **v17; // r9
  unsigned __int16 **v18; // rax
  _WORD *v19; // r9
  unsigned __int16 *v20; // rdx
  __int64 v21; // rdx
  int v22; // eax
  void **v24; // rax
  _QWORD *v25; // rax
  _QWORD *v26; // rax
  __int64 v27; // r8
  void **v28; // r9
  unsigned __int16 **v29; // rax
  _WORD *v30; // r9
  unsigned __int16 *v31; // rdx
  int v32; // eax
  _QWORD *v33; // rax
  __int64 v34; // r8
  void **v35; // r9
  unsigned __int16 **v36; // rax
  _WORD *v37; // r9
  unsigned __int16 *v38; // rdx
  int v39; // eax
  _QWORD *v40; // rax
  _QWORD *v41; // rax
  _QWORD *v42; // rax
  __int64 v43; // r8
  void **v44; // r9
  unsigned __int16 **v45; // rax
  _WORD *v46; // r9
  unsigned __int16 *v47; // rdx
  int v48; // eax
  _WORD *v49; // [rsp+30h] [rbp-D0h] BYREF
  __int64 (__fastcall ***v50)(_QWORD, void *, __int64 *); // [rsp+38h] [rbp-C8h] BYREF
  _QWORD v51[2]; // [rsp+40h] [rbp-C0h] BYREF
  _QWORD v52[2]; // [rsp+50h] [rbp-B0h] BYREF
  volatile signed __int32 *v53; // [rsp+60h] [rbp-A0h] BYREF
  void *v54[3]; // [rsp+68h] [rbp-98h] BYREF
  unsigned __int64 v55; // [rsp+80h] [rbp-80h]
  void *v56[3]; // [rsp+88h] [rbp-78h] BYREF
  unsigned __int64 v57; // [rsp+A0h] [rbp-60h]
  void *v58[3]; // [rsp+A8h] [rbp-58h] BYREF
  unsigned __int64 v59; // [rsp+C0h] [rbp-40h]
  void *v60[3]; // [rsp+C8h] [rbp-38h] BYREF
  unsigned __int64 v61; // [rsp+E0h] [rbp-20h]
  void *v62[3]; // [rsp+E8h] [rbp-18h] BYREF
  unsigned __int64 v63; // [rsp+100h] [rbp+0h]
  void *v64[3]; // [rsp+108h] [rbp+8h] BYREF
  unsigned __int64 v65; // [rsp+120h] [rbp+20h]
  void *v66[4]; // [rsp+128h] [rbp+28h] BYREF
  void *v67[4]; // [rsp+148h] [rbp+48h] BYREF
  void *v68[4]; // [rsp+168h] [rbp+68h] BYREF
  void *v69[4]; // [rsp+188h] [rbp+88h] BYREF
  void *v70[4]; // [rsp+1A8h] [rbp+A8h] BYREF
  void *v71[4]; // [rsp+1C8h] [rbp+C8h] BYREF

  v2 = 0;
  if ( !wil::details::FeatureImpl<__WilFeatureTraits_Feature_DesktopSpotlightReOnboardingScopeForGP>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_DesktopSpotlightReOnboardingScopeForGP>::GetImpl'::`2'::impl)
    && !wil::details::FeatureImpl<__WilFeatureTraits_Feature_DesktopSpotlightReOnboardingScope>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_DesktopSpotlightReOnboardingScope>::GetImpl'::`2'::impl)
    && !wil::details::FeatureImpl<__WilFeatureTraits_Feature_DesktopSpotlightLogCurrentWallpaperAndTheme>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_DesktopSpotlightLogCurrentWallpaperAndTheme>::GetImpl'::`2'::impl) )
  {
    return 0;
  }
  winrt::param::hstring::hstring((winrt::param::hstring *)v66, L"com.microsoft.windows.extension.desktopspotlight");
  winrt::WindowsUdk::ApplicationModel::AppExtensions::AppExtension::Find(
    (const struct winrt::param::hstring *)&v50,
    (__int64 *)v66);
  if ( v50 )
  {
    std::wstring::wstring(v54, a1);
    v4 = v54;
    if ( v55 > 7 )
    {
      v4 = (void **)v54[0];
    }
    v5 = (unsigned __int16 **)std::wstring::end(v54, &v53, v3, (__int64)v4);
    v7 = (unsigned __int16 *)v54;
    if ( v55 > 7 )
    {
      v7 = (unsigned __int16 *)v54[0];
    }
    std::transform<std::_String_iterator<std::_String_val<std::_Simple_types<unsigned short>>>,std::_String_iterator<std::_String_val<std::_Simple_types<unsigned short>>>,unsigned short (*)(unsigned short)>(
      v51,
      v7,
      *v5,
      v6,
      _o_towlower);
    v8 = (winrt::hstring *)winrt::impl::consume_WindowsUdk_ApplicationModel_AppExtensions_IAppExtension2<winrt::WindowsUdk::ApplicationModel::AppExtensions::AppExtension>::PackageFamilyName(
                             &v50,
                             &v53);
    v9 = (unsigned __int16 *)winrt::hstring::c_str(v8);
    std::wstring::wstring(v58, v9);
    winrt::handle_type<winrt::impl::hstring_traits>::close(&v53);
    v11 = v58;
    if ( v59 > 7 )
    {
      v11 = (void **)v58[0];
    }
    v12 = (unsigned __int16 **)std::wstring::end(v58, v51, v10, (__int64)v11);
    v14 = (unsigned __int16 *)v58;
    if ( v59 > 7 )
    {
      v14 = (unsigned __int16 *)v58[0];
    }
    std::transform<std::_String_iterator<std::_String_val<std::_Simple_types<unsigned short>>>,std::_String_iterator<std::_String_val<std::_Simple_types<unsigned short>>>,unsigned short (*)(unsigned short)>(
      v52,
      v14,
      *v12,
      v13,
      _o_towlower);
    v49 = 0LL;
    v15 = wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>::put((void **)&v49);
    if ( SHGetKnownFolderPath(&FOLDERID_LocalAppData, 0, 0LL, (PWSTR *)v15) >= 0 )
    {
      std::wstring::wstring(v56, v49);
      v17 = v56;
      if ( v57 > 7 )
      {
        v17 = (void **)v56[0];
      }
      v18 = (unsigned __int16 **)std::wstring::end(v56, v52, v16, (__int64)v17);
      v20 = (unsigned __int16 *)v56;
      if ( v57 > 7 )
      {
        v20 = (unsigned __int16 *)v56[0];
      }
      std::transform<std::_String_iterator<std::_String_val<std::_Simple_types<unsigned short>>>,std::_String_iterator<std::_String_val<std::_Simple_types<unsigned short>>>,unsigned short (*)(unsigned short)>(
        v51,
        v20,
        *v18,
        v19,
        _o_towlower);
      LOBYTE(v22) = std::wstring::compare((__int64)v54, v21, (unsigned __int64)v56[2], (unsigned __int16 *)v56);
      if ( v22 )
      {
        DesktopPersonalizationTelemetry::TraceLoggingInfo(
          "IsDesktopSpotlightImageByPath=%d - image not located in LocalAppData %ws",
          0LL,
          a1);
LABEL_20:
        std::wstring::_Tidy_deallocate(v56);
        wil::details::unique_storage<wil::details::resource_policy<void *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,void *,void *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<void *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,void *,void *,0,std::nullptr_t>>((void **)&v49);
        std::wstring::_Tidy_deallocate(v58);
        std::wstring::_Tidy_deallocate(v54);
        winrt::WindowsUdk::UI::Shell::Widgets::WidgetCanvasExtension::~WidgetCanvasExtension((winrt::WindowsUdk::UI::Shell::Widgets::WidgetCanvasExtension *)&v50);
        return 0;
      }
      v24 = v54;
      if ( v55 > 7 )
      {
        v24 = (void **)v54[0];
      }
      v52[0] = v24;
      v52[1] = v54[2];
      std::filesystem::_Convert_stringoid_to_wide<std::filesystem::_Normal_conversion>(v66, (__int64)v52);
      v25 = std::filesystem::path::parent_path(v66, v69);
      std::filesystem::path::parent_path(v25, v67);
      std::wstring::_Tidy_deallocate(v69);
      std::wstring::_Tidy_deallocate(v66);
      v26 = std::filesystem::path::filename(v67, v70);
      if ( v26[3] > 7uLL )
      {
        v26 = (_QWORD *)*v26;
      }
      std::wstring::wstring(v60, v26);
      std::wstring::_Tidy_deallocate(v70);
      v28 = v60;
      if ( v61 > 7 )
      {
        v28 = (void **)v60[0];
      }
      v29 = (unsigned __int16 **)std::wstring::end(v60, v52, v27, (__int64)v28);
      v31 = (unsigned __int16 *)v60;
      if ( v61 > 7 )
      {
        v31 = (unsigned __int16 *)v60[0];
      }
      std::transform<std::_String_iterator<std::_String_val<std::_Simple_types<unsigned short>>>,std::_String_iterator<std::_String_val<std::_Simple_types<unsigned short>>>,unsigned short (*)(unsigned short)>(
        v51,
        v31,
        *v29,
        v30,
        _o_towlower);
      LOBYTE(v32) = std::wstring::compare(v60, L"irisservice");
      if ( v32 )
      {
        DesktopPersonalizationTelemetry::TraceLoggingInfo(
          "IsDesktopSpotlightImageByPath=%d - image not located in irisservice folder %ws",
          0LL,
          a1);
LABEL_32:
        std::wstring::_Tidy_deallocate(v60);
        std::wstring::_Tidy_deallocate(v67);
        goto LABEL_20;
      }
      std::filesystem::path::parent_path(v67, v68);
      v33 = std::filesystem::path::filename(v68, v70);
      if ( v33[3] > 7uLL )
      {
        v33 = (_QWORD *)*v33;
      }
      std::wstring::wstring(v62, v33);
      std::wstring::_Tidy_deallocate(v70);
      v35 = v62;
      if ( v63 > 7 )
      {
        v35 = (void **)v62[0];
      }
      v36 = (unsigned __int16 **)std::wstring::end(v62, v52, v34, (__int64)v35);
      v38 = (unsigned __int16 *)v62;
      if ( v63 > 7 )
      {
        v38 = (unsigned __int16 *)v62[0];
      }
      std::transform<std::_String_iterator<std::_String_val<std::_Simple_types<unsigned short>>>,std::_String_iterator<std::_String_val<std::_Simple_types<unsigned short>>>,unsigned short (*)(unsigned short)>(
        v51,
        v38,
        *v36,
        v37,
        _o_towlower);
      LOBYTE(v39) = std::wstring::compare(v62, L"microsoft");
      if ( v39 )
      {
        DesktopPersonalizationTelemetry::TraceLoggingInfo(
          "IsDesktopSpotlightImageByPath=%d - image not located in microsoft folder %ws",
          0LL,
          a1);
        std::wstring::_Tidy_deallocate(v62);
        std::wstring::_Tidy_deallocate(v68);
        goto LABEL_32;
      }
      v40 = std::filesystem::path::parent_path(v68, v71);
      v41 = std::filesystem::path::parent_path(v40, v66);
      v42 = std::filesystem::path::filename(v41, v69);
      if ( v42[3] > 7uLL )
      {
        v42 = (_QWORD *)*v42;
      }
      std::wstring::wstring(v64, v42);
      std::wstring::_Tidy_deallocate(v69);
      std::wstring::_Tidy_deallocate(v66);
      std::wstring::_Tidy_deallocate(v71);
      v44 = v64;
      if ( v65 > 7 )
      {
        v44 = (void **)v64[0];
      }
      v45 = (unsigned __int16 **)std::wstring::end(v64, v52, v43, (__int64)v44);
      v47 = (unsigned __int16 *)v64;
      if ( v65 > 7 )
      {
        v47 = (unsigned __int16 *)v64[0];
      }
      std::transform<std::_String_iterator<std::_String_val<std::_Simple_types<unsigned short>>>,std::_String_iterator<std::_String_val<std::_Simple_types<unsigned short>>>,unsigned short (*)(unsigned short)>(
        v51,
        v47,
        *v45,
        v46,
        _o_towlower);
      LOBYTE(v48) = std::wstring::compare(v64, (unsigned __int16 *)v58);
      v2 = v48 == 0;
      std::wstring::_Tidy_deallocate(v64);
      std::wstring::_Tidy_deallocate(v62);
      std::wstring::_Tidy_deallocate(v68);
      std::wstring::_Tidy_deallocate(v60);
      std::wstring::_Tidy_deallocate(v67);
      std::wstring::_Tidy_deallocate(v56);
    }
    wil::details::unique_storage<wil::details::resource_policy<void *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,void *,void *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<void *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,void *,void *,0,std::nullptr_t>>((void **)&v49);
    std::wstring::_Tidy_deallocate(v58);
    std::wstring::_Tidy_deallocate(v54);
  }
  winrt::WindowsUdk::UI::Shell::Widgets::WidgetCanvasExtension::~WidgetCanvasExtension((winrt::WindowsUdk::UI::Shell::Widgets::WidgetCanvasExtension *)&v50);
  DesktopPersonalizationTelemetry::TraceLoggingInfo("IsDesktopSpotlightImageByPath=%d %ws", v2, a1);
  return v2;
}
