/*
 * XREFs of IsImageInDesktopSpotlightLocationCommonCheck
 * Callers:
 *     ?IsDesktopSpotlightImage@@YA_NPEBG@Z
 *     CheckWallpaperImagePath
 * Callees:
 *     ??$?0V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@$0A@@path@filesystem@std@@QEAA@AEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@2@W4format@012@@Z
 *     ??$transform@V?$_String_iterator@V?$_String_val@U?$_Simple_types@G@std@@@std@@@std@@V12@P6AGG@Z@std@@YA?AV?$_String_iterator@V?$_String_val@U?$_Simple_types@G@std@@@std@@@0@V10@0V10@P6AGG@Z@Z
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@QEBG@Z
 *     ??0hstring@param@winrt@@QEAA@QEBG@Z
 *     ??1?$unique_any_t@V?$unique_storage@U?$resource_policy@PEADP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEADPEAD$0A@$$T@details@wil@@@details@wil@@@wil@@QEAA@XZ
 *     ??1ICompositionEffectFactory@Composition@UI@Windows@winrt@@QEAA@XZ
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
  __int64 v6; // r8
  winrt::hstring *v7; // rax
  unsigned __int16 *v8; // rax
  unsigned __int16 **v9; // rax
  _WORD *v10; // r9
  unsigned __int16 *v11; // rdx
  void **v12; // rax
  unsigned __int16 **v13; // rax
  _WORD *v14; // r9
  unsigned __int16 *v15; // rdx
  __int64 v16; // rdx
  int v17; // eax
  std::filesystem *v19; // rax
  const unsigned __int16 *v20; // r8
  std::filesystem *v21; // rax
  const unsigned __int16 *v22; // r8
  __int64 v23; // rax
  unsigned __int16 **v24; // rax
  _WORD *v25; // r9
  unsigned __int16 *v26; // rdx
  int v27; // eax
  const unsigned __int16 *v28; // r8
  __int64 v29; // rax
  unsigned __int16 **v30; // rax
  _WORD *v31; // r9
  unsigned __int16 *v32; // rdx
  int v33; // eax
  const unsigned __int16 *v34; // r8
  std::filesystem *v35; // rax
  const unsigned __int16 *v36; // r8
  std::filesystem *v37; // rax
  __int64 v38; // rax
  unsigned __int16 **v39; // rax
  _WORD *v40; // r9
  unsigned __int16 *v41; // rdx
  int v42; // eax
  __int64 (__fastcall ***v43)(_QWORD, void *, __int64 *); // [rsp+30h] [rbp-D0h] BYREF
  __int64 v44; // [rsp+38h] [rbp-C8h] BYREF
  __int64 v45; // [rsp+40h] [rbp-C0h] BYREF
  volatile signed __int32 *v46; // [rsp+48h] [rbp-B8h] BYREF
  _BYTE v47[32]; // [rsp+50h] [rbp-B0h] BYREF
  _BYTE v48[32]; // [rsp+70h] [rbp-90h] BYREF
  _BYTE v49[32]; // [rsp+90h] [rbp-70h] BYREF
  _BYTE v50[32]; // [rsp+B0h] [rbp-50h] BYREF
  _WORD *v51; // [rsp+D0h] [rbp-30h] BYREF
  char *v52[4]; // [rsp+D8h] [rbp-28h] BYREF
  char *v53[4]; // [rsp+F8h] [rbp-8h] BYREF
  char *v54[4]; // [rsp+118h] [rbp+18h] BYREF
  char *v55[4]; // [rsp+138h] [rbp+38h] BYREF
  char *v56[4]; // [rsp+158h] [rbp+58h] BYREF
  char *v57[4]; // [rsp+178h] [rbp+78h] BYREF
  __int64 v58[4]; // [rsp+198h] [rbp+98h] BYREF
  _BYTE v59[32]; // [rsp+1B8h] [rbp+B8h] BYREF

  v2 = 0;
  if ( !wil::details::FeatureImpl<__WilFeatureTraits_Feature_DesktopSpotlightReOnboardingScopeForGP>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_DesktopSpotlightReOnboardingScopeForGP>::GetImpl'::`2'::impl)
    && !wil::details::FeatureImpl<__WilFeatureTraits_Feature_DesktopSpotlightReOnboardingScope>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_DesktopSpotlightReOnboardingScope>::GetImpl'::`2'::impl)
    && !wil::details::FeatureImpl<__WilFeatureTraits_Feature_DesktopSpotlightLogCurrentWallpaperAndTheme>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_DesktopSpotlightLogCurrentWallpaperAndTheme>::GetImpl'::`2'::impl) )
  {
    return 0;
  }
  winrt::param::hstring::hstring((winrt::param::hstring *)v58, L"com.microsoft.windows.extension.desktopspotlight");
  winrt::WindowsUdk::ApplicationModel::AppExtensions::AppExtension::Find(
    (const struct winrt::param::hstring *)&v43,
    v58);
  if ( v43 )
  {
    std::wstring::wstring(v53, a1);
    v3 = (unsigned __int16 **)std::wstring::end(v53, &v46);
    v5 = (unsigned __int16 *)v53;
    if ( v53[3] > (char *)7 )
    {
      v5 = (unsigned __int16 *)v53[0];
    }
    std::transform<std::_String_iterator<std::_String_val<std::_Simple_types<unsigned short>>>,std::_String_iterator<std::_String_val<std::_Simple_types<unsigned short>>>,unsigned short (*)(unsigned short)>(
      &v44,
      v5,
      *v3,
      v4,
      *(__int64 (__fastcall **)(_QWORD))&_o_towlower);
    v7 = (winrt::hstring *)winrt::impl::consume_WindowsUdk_ApplicationModel_AppExtensions_IAppExtension2<winrt::WindowsUdk::ApplicationModel::AppExtensions::AppExtension>::PackageFamilyName(
                             &v43,
                             &v46,
                             v6);
    v8 = (unsigned __int16 *)winrt::hstring::c_str(v7);
    std::wstring::wstring(v54, v8);
    winrt::handle_type<winrt::impl::hstring_traits>::close(&v46);
    v9 = (unsigned __int16 **)std::wstring::end(v54, &v44);
    v11 = (unsigned __int16 *)v54;
    if ( v54[3] > (char *)7 )
    {
      v11 = (unsigned __int16 *)v54[0];
    }
    std::transform<std::_String_iterator<std::_String_val<std::_Simple_types<unsigned short>>>,std::_String_iterator<std::_String_val<std::_Simple_types<unsigned short>>>,unsigned short (*)(unsigned short)>(
      &v45,
      v11,
      *v9,
      v10,
      *(__int64 (__fastcall **)(_QWORD))&_o_towlower);
    v51 = 0LL;
    v12 = wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>::put((void **)&v51);
    if ( SHGetKnownFolderPath(&FOLDERID_LocalAppData, 0, 0LL, (PWSTR *)v12) >= 0 )
    {
      std::wstring::wstring(v52, v51);
      v13 = (unsigned __int16 **)std::wstring::end(v52, &v45);
      v15 = (unsigned __int16 *)v52;
      if ( v52[3] > (char *)7 )
      {
        v15 = (unsigned __int16 *)v52[0];
      }
      std::transform<std::_String_iterator<std::_String_val<std::_Simple_types<unsigned short>>>,std::_String_iterator<std::_String_val<std::_Simple_types<unsigned short>>>,unsigned short (*)(unsigned short)>(
        &v44,
        v15,
        *v13,
        v14,
        *(__int64 (__fastcall **)(_QWORD))&_o_towlower);
      LOBYTE(v17) = std::wstring::compare((__int64)v53, v16, (unsigned __int64)v52[2], (unsigned __int16 *)v52);
      if ( v17 )
      {
        DesktopPersonalizationTelemetry::TraceLoggingInfo(
          "IsDesktopSpotlightImageByPath=%d - image not located in LocalAppData %ws",
          0LL,
          a1);
LABEL_14:
        std::wstring::_Tidy_deallocate((__int64)v52);
        wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<char *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,char *,char *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<char *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,char *,char *,0,std::nullptr_t>>>((void **)&v51);
        std::wstring::_Tidy_deallocate((__int64)v54);
        std::wstring::_Tidy_deallocate((__int64)v53);
        winrt::Windows::UI::Composition::ICompositionEffectFactory::~ICompositionEffectFactory((winrt::Windows::UI::Composition::ICompositionEffectFactory *)&v43);
        return 0;
      }
      v19 = (std::filesystem *)std::filesystem::path::path((__int64)v48, v53);
      v21 = (std::filesystem *)std::filesystem::path::parent_path(v19, (__int64)v47, v20);
      std::filesystem::path::parent_path(v21, (__int64)v59, v22);
      std::wstring::_Tidy_deallocate((__int64)v47);
      std::wstring::_Tidy_deallocate((__int64)v48);
      v23 = std::filesystem::path::filename((std::filesystem *)v59, (__int64)v49);
      if ( *(_QWORD *)(v23 + 24) > 7uLL )
      {
        v23 = *(_QWORD *)v23;
      }
      std::wstring::wstring(v55, (_WORD *)v23);
      std::wstring::_Tidy_deallocate((__int64)v49);
      v24 = (unsigned __int16 **)std::wstring::end(v55, &v45);
      v26 = (unsigned __int16 *)v55;
      if ( v55[3] > (char *)7 )
      {
        v26 = (unsigned __int16 *)v55[0];
      }
      std::transform<std::_String_iterator<std::_String_val<std::_Simple_types<unsigned short>>>,std::_String_iterator<std::_String_val<std::_Simple_types<unsigned short>>>,unsigned short (*)(unsigned short)>(
        &v44,
        v26,
        *v24,
        v25,
        *(__int64 (__fastcall **)(_QWORD))&_o_towlower);
      LOBYTE(v27) = std::wstring::compare(v55, L"irisservice");
      if ( v27 )
      {
        DesktopPersonalizationTelemetry::TraceLoggingInfo(
          "IsDesktopSpotlightImageByPath=%d - image not located in irisservice folder %ws",
          0LL,
          a1);
LABEL_22:
        std::wstring::_Tidy_deallocate((__int64)v55);
        std::wstring::_Tidy_deallocate((__int64)v59);
        goto LABEL_14;
      }
      std::filesystem::path::parent_path((std::filesystem *)v59, (__int64)v58, v28);
      v29 = std::filesystem::path::filename((std::filesystem *)v58, (__int64)v49);
      if ( *(_QWORD *)(v29 + 24) > 7uLL )
      {
        v29 = *(_QWORD *)v29;
      }
      std::wstring::wstring(v56, (_WORD *)v29);
      std::wstring::_Tidy_deallocate((__int64)v49);
      v30 = (unsigned __int16 **)std::wstring::end(v56, &v45);
      v32 = (unsigned __int16 *)v56;
      if ( v56[3] > (char *)7 )
      {
        v32 = (unsigned __int16 *)v56[0];
      }
      std::transform<std::_String_iterator<std::_String_val<std::_Simple_types<unsigned short>>>,std::_String_iterator<std::_String_val<std::_Simple_types<unsigned short>>>,unsigned short (*)(unsigned short)>(
        &v44,
        v32,
        *v30,
        v31,
        *(__int64 (__fastcall **)(_QWORD))&_o_towlower);
      LOBYTE(v33) = std::wstring::compare(v56, L"microsoft");
      if ( v33 )
      {
        DesktopPersonalizationTelemetry::TraceLoggingInfo(
          "IsDesktopSpotlightImageByPath=%d - image not located in microsoft folder %ws",
          0LL,
          a1);
        std::wstring::_Tidy_deallocate((__int64)v56);
        std::wstring::_Tidy_deallocate((__int64)v58);
        goto LABEL_22;
      }
      v35 = (std::filesystem *)std::filesystem::path::parent_path((std::filesystem *)v58, (__int64)v50, v34);
      v37 = (std::filesystem *)std::filesystem::path::parent_path(v35, (__int64)v47, v36);
      v38 = std::filesystem::path::filename(v37, (__int64)v48);
      if ( *(_QWORD *)(v38 + 24) > 7uLL )
      {
        v38 = *(_QWORD *)v38;
      }
      std::wstring::wstring(v57, (_WORD *)v38);
      std::wstring::_Tidy_deallocate((__int64)v48);
      std::wstring::_Tidy_deallocate((__int64)v47);
      std::wstring::_Tidy_deallocate((__int64)v50);
      v39 = (unsigned __int16 **)std::wstring::end(v57, &v45);
      v41 = (unsigned __int16 *)v57;
      if ( v57[3] > (char *)7 )
      {
        v41 = (unsigned __int16 *)v57[0];
      }
      std::transform<std::_String_iterator<std::_String_val<std::_Simple_types<unsigned short>>>,std::_String_iterator<std::_String_val<std::_Simple_types<unsigned short>>>,unsigned short (*)(unsigned short)>(
        &v44,
        v41,
        *v39,
        v40,
        *(__int64 (__fastcall **)(_QWORD))&_o_towlower);
      LOBYTE(v42) = std::wstring::compare(v57, (unsigned __int16 *)v54);
      v2 = v42 == 0;
      std::wstring::_Tidy_deallocate((__int64)v57);
      std::wstring::_Tidy_deallocate((__int64)v56);
      std::wstring::_Tidy_deallocate((__int64)v58);
      std::wstring::_Tidy_deallocate((__int64)v55);
      std::wstring::_Tidy_deallocate((__int64)v59);
      std::wstring::_Tidy_deallocate((__int64)v52);
    }
    wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<char *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,char *,char *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<char *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,char *,char *,0,std::nullptr_t>>>((void **)&v51);
    std::wstring::_Tidy_deallocate((__int64)v54);
    std::wstring::_Tidy_deallocate((__int64)v53);
  }
  winrt::Windows::UI::Composition::ICompositionEffectFactory::~ICompositionEffectFactory((winrt::Windows::UI::Composition::ICompositionEffectFactory *)&v43);
  DesktopPersonalizationTelemetry::TraceLoggingInfo("IsDesktopSpotlightImageByPath=%d %ws", v2, a1);
  return v2;
}
