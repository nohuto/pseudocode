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
  __int64 v3; // r8
  char **v4; // r9
  unsigned __int16 **v5; // rax
  _WORD *v6; // r9
  unsigned __int16 *v7; // rdx
  __int64 v8; // r8
  winrt::hstring *v9; // rax
  unsigned __int16 *v10; // rax
  __int64 v11; // r8
  char **v12; // r9
  unsigned __int16 **v13; // rax
  _WORD *v14; // r9
  unsigned __int16 *v15; // rdx
  void **v16; // rax
  __int64 v17; // r8
  char **v18; // r9
  unsigned __int16 **v19; // rax
  _WORD *v20; // r9
  unsigned __int16 *v21; // rdx
  __int64 v22; // rdx
  int v23; // eax
  std::filesystem *v25; // rax
  const unsigned __int16 *v26; // r8
  std::filesystem *v27; // rax
  const unsigned __int16 *v28; // r8
  __int64 v29; // rax
  __int64 v30; // r8
  char **v31; // r9
  unsigned __int16 **v32; // rax
  _WORD *v33; // r9
  unsigned __int16 *v34; // rdx
  int v35; // eax
  const unsigned __int16 *v36; // r8
  __int64 v37; // rax
  __int64 v38; // r8
  char **v39; // r9
  unsigned __int16 **v40; // rax
  _WORD *v41; // r9
  unsigned __int16 *v42; // rdx
  int v43; // eax
  const unsigned __int16 *v44; // r8
  std::filesystem *v45; // rax
  const unsigned __int16 *v46; // r8
  std::filesystem *v47; // rax
  __int64 v48; // rax
  __int64 v49; // r8
  char **v50; // r9
  unsigned __int16 **v51; // rax
  _WORD *v52; // r9
  unsigned __int16 *v53; // rdx
  int v54; // eax
  __int64 (__fastcall ***v55)(_QWORD, void *, __int64 *); // [rsp+30h] [rbp-D0h] BYREF
  __int64 v56; // [rsp+38h] [rbp-C8h] BYREF
  __int64 v57; // [rsp+40h] [rbp-C0h] BYREF
  volatile signed __int32 *v58; // [rsp+48h] [rbp-B8h] BYREF
  _BYTE v59[32]; // [rsp+50h] [rbp-B0h] BYREF
  _BYTE v60[32]; // [rsp+70h] [rbp-90h] BYREF
  _BYTE v61[32]; // [rsp+90h] [rbp-70h] BYREF
  _BYTE v62[32]; // [rsp+B0h] [rbp-50h] BYREF
  _WORD *v63; // [rsp+D0h] [rbp-30h] BYREF
  char *v64[3]; // [rsp+D8h] [rbp-28h] BYREF
  unsigned __int64 v65; // [rsp+F0h] [rbp-10h]
  char *v66[3]; // [rsp+F8h] [rbp-8h] BYREF
  unsigned __int64 v67; // [rsp+110h] [rbp+10h]
  char *v68[3]; // [rsp+118h] [rbp+18h] BYREF
  unsigned __int64 v69; // [rsp+130h] [rbp+30h]
  char *v70[3]; // [rsp+138h] [rbp+38h] BYREF
  unsigned __int64 v71; // [rsp+150h] [rbp+50h]
  char *v72[3]; // [rsp+158h] [rbp+58h] BYREF
  unsigned __int64 v73; // [rsp+170h] [rbp+70h]
  char *v74[3]; // [rsp+178h] [rbp+78h] BYREF
  unsigned __int64 v75; // [rsp+190h] [rbp+90h]
  __int64 v76[4]; // [rsp+198h] [rbp+98h] BYREF
  _BYTE v77[32]; // [rsp+1B8h] [rbp+B8h] BYREF

  v2 = 0;
  if ( !wil::details::FeatureImpl<__WilFeatureTraits_Feature_DesktopSpotlightReOnboardingScopeForGP>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_DesktopSpotlightReOnboardingScopeForGP>::GetImpl'::`2'::impl)
    && !wil::details::FeatureImpl<__WilFeatureTraits_Feature_DesktopSpotlightReOnboardingScope>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_DesktopSpotlightReOnboardingScope>::GetImpl'::`2'::impl)
    && !wil::details::FeatureImpl<__WilFeatureTraits_Feature_DesktopSpotlightLogCurrentWallpaperAndTheme>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_DesktopSpotlightLogCurrentWallpaperAndTheme>::GetImpl'::`2'::impl) )
  {
    return 0;
  }
  winrt::param::hstring::hstring((winrt::param::hstring *)v76, L"com.microsoft.windows.extension.desktopspotlight");
  winrt::WindowsUdk::ApplicationModel::AppExtensions::AppExtension::Find(
    (const struct winrt::param::hstring *)&v55,
    v76);
  if ( v55 )
  {
    std::wstring::wstring(v66, a1);
    v4 = v66;
    if ( v67 > 7 )
    {
      v4 = (char **)v66[0];
    }
    v5 = (unsigned __int16 **)std::wstring::end(v66, &v58, v3, (__int64)v4);
    v7 = (unsigned __int16 *)v66;
    if ( v67 > 7 )
    {
      v7 = (unsigned __int16 *)v66[0];
    }
    std::transform<std::_String_iterator<std::_String_val<std::_Simple_types<unsigned short>>>,std::_String_iterator<std::_String_val<std::_Simple_types<unsigned short>>>,unsigned short (*)(unsigned short)>(
      &v56,
      v7,
      *v5,
      v6,
      *(__int64 (__fastcall **)(_QWORD))&_o_towlower);
    v9 = (winrt::hstring *)winrt::impl::consume_WindowsUdk_ApplicationModel_AppExtensions_IAppExtension2<winrt::WindowsUdk::ApplicationModel::AppExtensions::AppExtension>::PackageFamilyName(
                             &v55,
                             &v58,
                             v8);
    v10 = (unsigned __int16 *)winrt::hstring::c_str(v9);
    std::wstring::wstring(v68, v10);
    winrt::handle_type<winrt::impl::hstring_traits>::close(&v58);
    v12 = v68;
    if ( v69 > 7 )
    {
      v12 = (char **)v68[0];
    }
    v13 = (unsigned __int16 **)std::wstring::end(v68, &v56, v11, (__int64)v12);
    v15 = (unsigned __int16 *)v68;
    if ( v69 > 7 )
    {
      v15 = (unsigned __int16 *)v68[0];
    }
    std::transform<std::_String_iterator<std::_String_val<std::_Simple_types<unsigned short>>>,std::_String_iterator<std::_String_val<std::_Simple_types<unsigned short>>>,unsigned short (*)(unsigned short)>(
      &v57,
      v15,
      *v13,
      v14,
      *(__int64 (__fastcall **)(_QWORD))&_o_towlower);
    v63 = 0LL;
    v16 = wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>::put((void **)&v63);
    if ( SHGetKnownFolderPath(&FOLDERID_LocalAppData, 0, 0LL, (PWSTR *)v16) >= 0 )
    {
      std::wstring::wstring(v64, v63);
      v18 = v64;
      if ( v65 > 7 )
      {
        v18 = (char **)v64[0];
      }
      v19 = (unsigned __int16 **)std::wstring::end(v64, &v57, v17, (__int64)v18);
      v21 = (unsigned __int16 *)v64;
      if ( v65 > 7 )
      {
        v21 = (unsigned __int16 *)v64[0];
      }
      std::transform<std::_String_iterator<std::_String_val<std::_Simple_types<unsigned short>>>,std::_String_iterator<std::_String_val<std::_Simple_types<unsigned short>>>,unsigned short (*)(unsigned short)>(
        &v56,
        v21,
        *v19,
        v20,
        *(__int64 (__fastcall **)(_QWORD))&_o_towlower);
      LOBYTE(v23) = std::wstring::compare((__int64)v66, v22, (unsigned __int64)v64[2], (unsigned __int16 *)v64);
      if ( v23 )
      {
        DesktopPersonalizationTelemetry::TraceLoggingInfo(
          "IsDesktopSpotlightImageByPath=%d - image not located in LocalAppData %ws",
          0LL,
          a1);
LABEL_20:
        std::wstring::_Tidy_deallocate((__int64)v64);
        wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<char *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,char *,char *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<char *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,char *,char *,0,std::nullptr_t>>>((void **)&v63);
        std::wstring::_Tidy_deallocate((__int64)v68);
        std::wstring::_Tidy_deallocate((__int64)v66);
        winrt::Windows::UI::Composition::ICompositionEffectFactory::~ICompositionEffectFactory((winrt::Windows::UI::Composition::ICompositionEffectFactory *)&v55);
        return 0;
      }
      v25 = (std::filesystem *)std::filesystem::path::path((__int64)v60, v66);
      v27 = (std::filesystem *)std::filesystem::path::parent_path(v25, (__int64)v59, v26);
      std::filesystem::path::parent_path(v27, (__int64)v77, v28);
      std::wstring::_Tidy_deallocate((__int64)v59);
      std::wstring::_Tidy_deallocate((__int64)v60);
      v29 = std::filesystem::path::filename((std::filesystem *)v77, (__int64)v61);
      if ( *(_QWORD *)(v29 + 24) > 7uLL )
      {
        v29 = *(_QWORD *)v29;
      }
      std::wstring::wstring(v70, (_WORD *)v29);
      std::wstring::_Tidy_deallocate((__int64)v61);
      v31 = v70;
      if ( v71 > 7 )
      {
        v31 = (char **)v70[0];
      }
      v32 = (unsigned __int16 **)std::wstring::end(v70, &v57, v30, (__int64)v31);
      v34 = (unsigned __int16 *)v70;
      if ( v71 > 7 )
      {
        v34 = (unsigned __int16 *)v70[0];
      }
      std::transform<std::_String_iterator<std::_String_val<std::_Simple_types<unsigned short>>>,std::_String_iterator<std::_String_val<std::_Simple_types<unsigned short>>>,unsigned short (*)(unsigned short)>(
        &v56,
        v34,
        *v32,
        v33,
        *(__int64 (__fastcall **)(_QWORD))&_o_towlower);
      LOBYTE(v35) = std::wstring::compare(v70, L"irisservice");
      if ( v35 )
      {
        DesktopPersonalizationTelemetry::TraceLoggingInfo(
          "IsDesktopSpotlightImageByPath=%d - image not located in irisservice folder %ws",
          0LL,
          a1);
LABEL_30:
        std::wstring::_Tidy_deallocate((__int64)v70);
        std::wstring::_Tidy_deallocate((__int64)v77);
        goto LABEL_20;
      }
      std::filesystem::path::parent_path((std::filesystem *)v77, (__int64)v76, v36);
      v37 = std::filesystem::path::filename((std::filesystem *)v76, (__int64)v61);
      if ( *(_QWORD *)(v37 + 24) > 7uLL )
      {
        v37 = *(_QWORD *)v37;
      }
      std::wstring::wstring(v72, (_WORD *)v37);
      std::wstring::_Tidy_deallocate((__int64)v61);
      v39 = v72;
      if ( v73 > 7 )
      {
        v39 = (char **)v72[0];
      }
      v40 = (unsigned __int16 **)std::wstring::end(v72, &v57, v38, (__int64)v39);
      v42 = (unsigned __int16 *)v72;
      if ( v73 > 7 )
      {
        v42 = (unsigned __int16 *)v72[0];
      }
      std::transform<std::_String_iterator<std::_String_val<std::_Simple_types<unsigned short>>>,std::_String_iterator<std::_String_val<std::_Simple_types<unsigned short>>>,unsigned short (*)(unsigned short)>(
        &v56,
        v42,
        *v40,
        v41,
        *(__int64 (__fastcall **)(_QWORD))&_o_towlower);
      LOBYTE(v43) = std::wstring::compare(v72, L"microsoft");
      if ( v43 )
      {
        DesktopPersonalizationTelemetry::TraceLoggingInfo(
          "IsDesktopSpotlightImageByPath=%d - image not located in microsoft folder %ws",
          0LL,
          a1);
        std::wstring::_Tidy_deallocate((__int64)v72);
        std::wstring::_Tidy_deallocate((__int64)v76);
        goto LABEL_30;
      }
      v45 = (std::filesystem *)std::filesystem::path::parent_path((std::filesystem *)v76, (__int64)v62, v44);
      v47 = (std::filesystem *)std::filesystem::path::parent_path(v45, (__int64)v59, v46);
      v48 = std::filesystem::path::filename(v47, (__int64)v60);
      if ( *(_QWORD *)(v48 + 24) > 7uLL )
      {
        v48 = *(_QWORD *)v48;
      }
      std::wstring::wstring(v74, (_WORD *)v48);
      std::wstring::_Tidy_deallocate((__int64)v60);
      std::wstring::_Tidy_deallocate((__int64)v59);
      std::wstring::_Tidy_deallocate((__int64)v62);
      v50 = v74;
      if ( v75 > 7 )
      {
        v50 = (char **)v74[0];
      }
      v51 = (unsigned __int16 **)std::wstring::end(v74, &v57, v49, (__int64)v50);
      v53 = (unsigned __int16 *)v74;
      if ( v75 > 7 )
      {
        v53 = (unsigned __int16 *)v74[0];
      }
      std::transform<std::_String_iterator<std::_String_val<std::_Simple_types<unsigned short>>>,std::_String_iterator<std::_String_val<std::_Simple_types<unsigned short>>>,unsigned short (*)(unsigned short)>(
        &v56,
        v53,
        *v51,
        v52,
        *(__int64 (__fastcall **)(_QWORD))&_o_towlower);
      LOBYTE(v54) = std::wstring::compare(v74, (unsigned __int16 *)v68);
      v2 = v54 == 0;
      std::wstring::_Tidy_deallocate((__int64)v74);
      std::wstring::_Tidy_deallocate((__int64)v72);
      std::wstring::_Tidy_deallocate((__int64)v76);
      std::wstring::_Tidy_deallocate((__int64)v70);
      std::wstring::_Tidy_deallocate((__int64)v77);
      std::wstring::_Tidy_deallocate((__int64)v64);
    }
    wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<char *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,char *,char *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<char *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,char *,char *,0,std::nullptr_t>>>((void **)&v63);
    std::wstring::_Tidy_deallocate((__int64)v68);
    std::wstring::_Tidy_deallocate((__int64)v66);
  }
  winrt::Windows::UI::Composition::ICompositionEffectFactory::~ICompositionEffectFactory((winrt::Windows::UI::Composition::ICompositionEffectFactory *)&v55);
  DesktopPersonalizationTelemetry::TraceLoggingInfo("IsDesktopSpotlightImageByPath=%d %ws", v2, a1);
  return v2;
}
