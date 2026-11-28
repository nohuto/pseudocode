/*
 * XREFs of IsImageInDesktopSpotlightLocationCommonCheck @ 0x1804FC9C8
 * Callers:
 *     ?IsDesktopSpotlightImage@@YA_NPEBG@Z @ 0x1801DA708 (-IsDesktopSpotlightImage@@YA_NPEBG@Z.c)
 *     CheckWallpaperImagePath @ 0x18050A730 (CheckWallpaperImagePath.c)
 * Callees:
 *     ?_Tidy_deallocate@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEAAXXZ @ 0x180026510 (-_Tidy_deallocate@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@AEAAXXZ.c)
 *     ??1?$unique_any_t@V?$unique_storage@U?$resource_policy@PEADP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEADPEAD$0A@$$T@details@wil@@@details@wil@@@wil@@QEAA@XZ @ 0x1800296C0 (--1-$unique_any_t@V-$unique_storage@U-$resource_policy@PEADP6AXPEAX@Z$1-CoTaskMemFree@@YAX0@ZU-$.c)
 *     ??1ICompositionEffectFactory@Composition@UI@Windows@winrt@@QEAA@XZ @ 0x18006BBE4 (--1ICompositionEffectFactory@Composition@UI@Windows@winrt@@QEAA@XZ.c)
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@QEBG@Z @ 0x180086F9C (--0-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA@QEBG@Z.c)
 *     ?close@?$handle_type@Uhstring_traits@impl@winrt@@@winrt@@QEAAXXZ @ 0x1800E37FC (-close@-$handle_type@Uhstring_traits@impl@winrt@@@winrt@@QEAAXXZ.c)
 *     ??$transform@V?$_String_iterator@V?$_String_val@U?$_Simple_types@G@std@@@std@@@std@@V12@P6AGG@Z@std@@YA?AV?$_String_iterator@V?$_String_val@U?$_Simple_types@G@std@@@std@@@0@V10@0V10@P6AGG@Z@Z @ 0x1800E39B8 (--$transform@V-$_String_iterator@V-$_String_val@U-$_Simple_types@G@std@@@std@@@std@@V12@P6AGG@Z@.c)
 *     ?PackageFamilyName@?$consume_WindowsUdk_ApplicationModel_AppExtensions_IAppExtension2@UAppExtension@AppExtensions@ApplicationModel@WindowsUdk@winrt@@@impl@winrt@@QEBA@XZ @ 0x1800E4338 (-PackageFamilyName@-$consume_WindowsUdk_ApplicationModel_AppExtensions_IAppExtension2@UAppExtens.c)
 *     ?put@?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@wil@@QEAAPEAPEAGXZ @ 0x180122040 (-put@-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAGP6AXPEAX@Z$1-CoTaskMemFree@@YAX0@ZU.c)
 *     ??0hstring@param@winrt@@QEAA@QEBG@Z @ 0x18014ECC0 (--0hstring@param@winrt@@QEAA@QEBG@Z.c)
 *     ?end@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA?AV?$_String_iterator@V?$_String_val@U?$_Simple_types@G@std@@@std@@@2@XZ @ 0x1801B72F8 (-end@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA-AV-$_String_iterator@V-$_.c)
 *     ?compare@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEBAHAEBV12@@Z @ 0x1801C0B08 (-compare@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEBAHAEBV12@@Z.c)
 *     ?parent_path@path@filesystem@std@@QEBA?AV123@XZ @ 0x18020C634 (-parent_path@path@filesystem@std@@QEBA-AV123@XZ.c)
 *     ??$?0V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@$0A@@path@filesystem@std@@QEAA@AEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@2@W4format@012@@Z @ 0x18020C6E4 (--$-0V-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@$0A@@path@filesystem@std@@QEA.c)
 *     ?filename@path@filesystem@std@@QEBA?AV123@XZ @ 0x18020C720 (-filename@path@filesystem@std@@QEBA-AV123@XZ.c)
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_DesktopSpotlightReOnboardingScope@@@details@wil@@QEAA_NXZ @ 0x18020D604 (-__private_IsEnabled@-$FeatureImpl@U__WilFeatureTraits_Feature_DesktopSpotlightReOnboardingScope.c)
 *     ?Find@AppExtension@AppExtensions@ApplicationModel@WindowsUdk@winrt@@SA@AEBUhstring@param@5@@Z @ 0x180211824 (-Find@AppExtension@AppExtensions@ApplicationModel@WindowsUdk@winrt@@SA@AEBUhstring@param@5@@Z.c)
 *     ?compare@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEBAH_K0AEBV12@@Z @ 0x18021C7D0 (-compare@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEBAH_K0AEBV12@@Z.c)
 *     ?compare@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEBAHQEBG@Z @ 0x18022D344 (-compare@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEBAHQEBG@Z.c)
 *     ?c_str@hstring@winrt@@QEBAPEBGXZ @ 0x18022F994 (-c_str@hstring@winrt@@QEBAPEBGXZ.c)
 *     __security_check_cookie @ 0x180232D10 (__security_check_cookie.c)
 *     ?TraceLoggingInfo@DesktopPersonalizationTelemetry@@SAXPEBDZZ @ 0x1804FE544 (-TraceLoggingInfo@DesktopPersonalizationTelemetry@@SAXPEBDZZ.c)
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_DesktopSpotlightLogCurrentWallpaperAndTheme@@@details@wil@@QEAA_NXZ @ 0x1804FE95C (-__private_IsEnabled@-$FeatureImpl@U__WilFeatureTraits_Feature_DesktopSpotlightLogCurrentWallpap.c)
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_DesktopSpotlightReOnboardingScopeForGP@@@details@wil@@QEAA_NXZ @ 0x1804FE9C0 (-__private_IsEnabled@-$FeatureImpl@U__WilFeatureTraits_Feature_DesktopSpotlightReOn_ea_1804FE9C0.c)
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
  std::filesystem *v18; // rax
  const unsigned __int16 *v19; // r8
  std::filesystem *v20; // rax
  const unsigned __int16 *v21; // r8
  __int64 v22; // rax
  unsigned __int16 **v23; // rax
  _WORD *v24; // r9
  unsigned __int16 *v25; // rdx
  int v26; // eax
  const unsigned __int16 *v27; // r8
  __int64 v28; // rax
  unsigned __int16 **v29; // rax
  _WORD *v30; // r9
  unsigned __int16 *v31; // rdx
  int v32; // eax
  const unsigned __int16 *v33; // r8
  std::filesystem *v34; // rax
  const unsigned __int16 *v35; // r8
  std::filesystem *v36; // rax
  __int64 v37; // rax
  unsigned __int16 **v38; // rax
  _WORD *v39; // r9
  unsigned __int16 *v40; // rdx
  int v41; // eax
  __int64 (__fastcall ***v42)(_QWORD, void *, __int64 *); // [rsp+30h] [rbp-D0h] BYREF
  __int64 v43; // [rsp+38h] [rbp-C8h] BYREF
  __int64 v44; // [rsp+40h] [rbp-C0h] BYREF
  void *v45; // [rsp+48h] [rbp-B8h] BYREF
  _BYTE v46[32]; // [rsp+50h] [rbp-B0h] BYREF
  _BYTE v47[32]; // [rsp+70h] [rbp-90h] BYREF
  _BYTE v48[32]; // [rsp+90h] [rbp-70h] BYREF
  _BYTE v49[32]; // [rsp+B0h] [rbp-50h] BYREF
  _WORD *v50; // [rsp+D0h] [rbp-30h] BYREF
  char *v51[4]; // [rsp+D8h] [rbp-28h] BYREF
  char *v52[4]; // [rsp+F8h] [rbp-8h] BYREF
  char *v53[4]; // [rsp+118h] [rbp+18h] BYREF
  char *v54[4]; // [rsp+138h] [rbp+38h] BYREF
  char *v55[4]; // [rsp+158h] [rbp+58h] BYREF
  char *v56[4]; // [rsp+178h] [rbp+78h] BYREF
  _BYTE v57[32]; // [rsp+198h] [rbp+98h] BYREF
  _BYTE v58[32]; // [rsp+1B8h] [rbp+B8h] BYREF

  v2 = 0;
  if ( !(unsigned __int8)wil::details::FeatureImpl<__WilFeatureTraits_Feature_DesktopSpotlightReOnboardingScopeForGP>::__private_IsEnabled(&`wil::Feature<__WilFeatureTraits_Feature_DesktopSpotlightReOnboardingScopeForGP>::GetImpl'::`2'::impl)
    && !wil::details::FeatureImpl<__WilFeatureTraits_Feature_DesktopSpotlightReOnboardingScope>::__private_IsEnabled((__int64)&`wil::Feature<__WilFeatureTraits_Feature_DesktopSpotlightReOnboardingScope>::GetImpl'::`2'::impl)
    && !(unsigned __int8)wil::details::FeatureImpl<__WilFeatureTraits_Feature_DesktopSpotlightLogCurrentWallpaperAndTheme>::__private_IsEnabled(&`wil::Feature<__WilFeatureTraits_Feature_DesktopSpotlightLogCurrentWallpaperAndTheme>::GetImpl'::`2'::impl) )
  {
    return 0;
  }
  winrt::param::hstring::hstring((winrt::param::hstring *)v57, L"com.microsoft.windows.extension.desktopspotlight");
  winrt::WindowsUdk::ApplicationModel::AppExtensions::AppExtension::Find(
    (const struct winrt::param::hstring *)&v42,
    (__int64)v57);
  if ( v42 )
  {
    std::wstring::wstring(v52, a1);
    v3 = (unsigned __int16 **)std::wstring::end(v52, &v45);
    v5 = (unsigned __int16 *)v52;
    if ( v52[3] > (char *)7 )
      v5 = (unsigned __int16 *)v52[0];
    std::transform<std::_String_iterator<std::_String_val<std::_Simple_types<unsigned short>>>,std::_String_iterator<std::_String_val<std::_Simple_types<unsigned short>>>,unsigned short (*)(unsigned short)>(
      &v43,
      v5,
      *v3,
      v4,
      *(__int64 (__fastcall **)(_QWORD))&_o_towlower);
    v6 = (winrt::hstring *)winrt::impl::consume_WindowsUdk_ApplicationModel_AppExtensions_IAppExtension2<winrt::WindowsUdk::ApplicationModel::AppExtensions::AppExtension>::PackageFamilyName(
                             &v42,
                             &v45);
    v7 = (unsigned __int16 *)winrt::hstring::c_str(v6);
    std::wstring::wstring(v53, v7);
    winrt::handle_type<winrt::impl::hstring_traits>::close(&v45);
    v8 = (unsigned __int16 **)std::wstring::end(v53, &v43);
    v10 = (unsigned __int16 *)v53;
    if ( v53[3] > (char *)7 )
      v10 = (unsigned __int16 *)v53[0];
    std::transform<std::_String_iterator<std::_String_val<std::_Simple_types<unsigned short>>>,std::_String_iterator<std::_String_val<std::_Simple_types<unsigned short>>>,unsigned short (*)(unsigned short)>(
      &v44,
      v10,
      *v8,
      v9,
      *(__int64 (__fastcall **)(_QWORD))&_o_towlower);
    v50 = 0LL;
    v11 = wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>::put((void **)&v50);
    if ( SHGetKnownFolderPath(&FOLDERID_LocalAppData, 0, 0LL, (PWSTR *)v11) >= 0 )
    {
      std::wstring::wstring(v51, v50);
      v12 = (unsigned __int16 **)std::wstring::end(v51, &v44);
      v14 = (unsigned __int16 *)v51;
      if ( v51[3] > (char *)7 )
        v14 = (unsigned __int16 *)v51[0];
      std::transform<std::_String_iterator<std::_String_val<std::_Simple_types<unsigned short>>>,std::_String_iterator<std::_String_val<std::_Simple_types<unsigned short>>>,unsigned short (*)(unsigned short)>(
        &v43,
        v14,
        *v12,
        v13,
        *(__int64 (__fastcall **)(_QWORD))&_o_towlower);
      LOBYTE(v16) = std::wstring::compare(v52, v15, (unsigned __int64)v51[2], v51);
      if ( v16 )
      {
        DesktopPersonalizationTelemetry::TraceLoggingInfo(
          "IsDesktopSpotlightImageByPath=%d - image not located in LocalAppData %ws",
          0LL,
          a1);
LABEL_14:
        std::wstring::_Tidy_deallocate((__int64)v51);
        wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<char *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,char *,char *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<char *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,char *,char *,0,std::nullptr_t>>>((void **)&v50);
        std::wstring::_Tidy_deallocate((__int64)v53);
        std::wstring::_Tidy_deallocate((__int64)v52);
        winrt::Windows::UI::Composition::ICompositionEffectFactory::~ICompositionEffectFactory((winrt::Windows::UI::Composition::ICompositionEffectFactory *)&v42);
        return 0;
      }
      v18 = (std::filesystem *)std::filesystem::path::path((__int64)v47, v52);
      v20 = (std::filesystem *)std::filesystem::path::parent_path(v18, (__int64)v46, v19);
      std::filesystem::path::parent_path(v20, (__int64)v58, v21);
      std::wstring::_Tidy_deallocate((__int64)v46);
      std::wstring::_Tidy_deallocate((__int64)v47);
      v22 = std::filesystem::path::filename((std::filesystem *)v58, (__int64)v48);
      if ( *(_QWORD *)(v22 + 24) > 7uLL )
        v22 = *(_QWORD *)v22;
      std::wstring::wstring(v54, (_WORD *)v22);
      std::wstring::_Tidy_deallocate((__int64)v48);
      v23 = (unsigned __int16 **)std::wstring::end(v54, &v44);
      v25 = (unsigned __int16 *)v54;
      if ( v54[3] > (char *)7 )
        v25 = (unsigned __int16 *)v54[0];
      std::transform<std::_String_iterator<std::_String_val<std::_Simple_types<unsigned short>>>,std::_String_iterator<std::_String_val<std::_Simple_types<unsigned short>>>,unsigned short (*)(unsigned short)>(
        &v43,
        v25,
        *v23,
        v24,
        *(__int64 (__fastcall **)(_QWORD))&_o_towlower);
      LOBYTE(v26) = std::wstring::compare(v54, (__int64)L"irisservice");
      if ( v26 )
      {
        DesktopPersonalizationTelemetry::TraceLoggingInfo(
          "IsDesktopSpotlightImageByPath=%d - image not located in irisservice folder %ws",
          0LL,
          a1);
LABEL_22:
        std::wstring::_Tidy_deallocate((__int64)v54);
        std::wstring::_Tidy_deallocate((__int64)v58);
        goto LABEL_14;
      }
      std::filesystem::path::parent_path((std::filesystem *)v58, (__int64)v57, v27);
      v28 = std::filesystem::path::filename((std::filesystem *)v57, (__int64)v48);
      if ( *(_QWORD *)(v28 + 24) > 7uLL )
        v28 = *(_QWORD *)v28;
      std::wstring::wstring(v55, (_WORD *)v28);
      std::wstring::_Tidy_deallocate((__int64)v48);
      v29 = (unsigned __int16 **)std::wstring::end(v55, &v44);
      v31 = (unsigned __int16 *)v55;
      if ( v55[3] > (char *)7 )
        v31 = (unsigned __int16 *)v55[0];
      std::transform<std::_String_iterator<std::_String_val<std::_Simple_types<unsigned short>>>,std::_String_iterator<std::_String_val<std::_Simple_types<unsigned short>>>,unsigned short (*)(unsigned short)>(
        &v43,
        v31,
        *v29,
        v30,
        *(__int64 (__fastcall **)(_QWORD))&_o_towlower);
      LOBYTE(v32) = std::wstring::compare(v55, (__int64)L"microsoft");
      if ( v32 )
      {
        DesktopPersonalizationTelemetry::TraceLoggingInfo(
          "IsDesktopSpotlightImageByPath=%d - image not located in microsoft folder %ws",
          0LL,
          a1);
        std::wstring::_Tidy_deallocate((__int64)v55);
        std::wstring::_Tidy_deallocate((__int64)v57);
        goto LABEL_22;
      }
      v34 = (std::filesystem *)std::filesystem::path::parent_path((std::filesystem *)v57, (__int64)v49, v33);
      v36 = (std::filesystem *)std::filesystem::path::parent_path(v34, (__int64)v46, v35);
      v37 = std::filesystem::path::filename(v36, (__int64)v47);
      if ( *(_QWORD *)(v37 + 24) > 7uLL )
        v37 = *(_QWORD *)v37;
      std::wstring::wstring(v56, (_WORD *)v37);
      std::wstring::_Tidy_deallocate((__int64)v47);
      std::wstring::_Tidy_deallocate((__int64)v46);
      std::wstring::_Tidy_deallocate((__int64)v49);
      v38 = (unsigned __int16 **)std::wstring::end(v56, &v44);
      v40 = (unsigned __int16 *)v56;
      if ( v56[3] > (char *)7 )
        v40 = (unsigned __int16 *)v56[0];
      std::transform<std::_String_iterator<std::_String_val<std::_Simple_types<unsigned short>>>,std::_String_iterator<std::_String_val<std::_Simple_types<unsigned short>>>,unsigned short (*)(unsigned short)>(
        &v43,
        v40,
        *v38,
        v39,
        *(__int64 (__fastcall **)(_QWORD))&_o_towlower);
      LOBYTE(v41) = std::wstring::compare(v56, v53);
      v2 = v41 == 0;
      std::wstring::_Tidy_deallocate((__int64)v56);
      std::wstring::_Tidy_deallocate((__int64)v55);
      std::wstring::_Tidy_deallocate((__int64)v57);
      std::wstring::_Tidy_deallocate((__int64)v54);
      std::wstring::_Tidy_deallocate((__int64)v58);
      std::wstring::_Tidy_deallocate((__int64)v51);
    }
    wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<char *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,char *,char *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<char *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,char *,char *,0,std::nullptr_t>>>((void **)&v50);
    std::wstring::_Tidy_deallocate((__int64)v53);
    std::wstring::_Tidy_deallocate((__int64)v52);
  }
  winrt::Windows::UI::Composition::ICompositionEffectFactory::~ICompositionEffectFactory((winrt::Windows::UI::Composition::ICompositionEffectFactory *)&v42);
  DesktopPersonalizationTelemetry::TraceLoggingInfo("IsDesktopSpotlightImageByPath=%d %ws", v2, a1);
  return v2;
}
