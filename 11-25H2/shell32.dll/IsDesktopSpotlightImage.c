/*
 * XREFs of ?IsDesktopSpotlightImage@@YA_NPEBG@Z
 * Callers:
 *     ?_DisableSpotlightIfNotSpotlightWallpaper@@YAJPEBG_N@Z
 *     ?_SetSpotlightContent@CDesktopWallpaper@@AEAAJPEBG00@Z
 *     ?s_UpdateImageHistory@CDesktopWallpaper@@CAJPEBG@Z
 *     ?SetSpotlightCollection@CDesktopWallpaper@@UEAAJPEBG00@Z
 * Callees:
 *     ??$_Convert_stringoid_to_wide@U_Normal_conversion@filesystem@std@@@filesystem@std@@YA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@1@V?$basic_string_view@GU?$char_traits@G@std@@@1@U_Normal_conversion@01@@Z
 *     ??$transform@V?$_String_iterator@V?$_String_val@U?$_Simple_types@G@std@@@std@@@std@@V12@P6AGG@Z@std@@YA?AV?$_String_iterator@V?$_String_val@U?$_Simple_types@G@std@@@std@@@0@V10@0V10@P6AGG@Z@Z
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@QEBG@Z
 *     ??1ICompositionEffectFactory@Composition@UI@Windows@winrt@@QEAA@XZ
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_DesktopSpotlightLogCurrentWallpaperAndTheme@@@details@wil@@QEAA_NXZ
 *     ?_Tidy_deallocate@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEAAXXZ
 *     ?c_str@hstring@winrt@@QEBAPEBGXZ
 *     ?close@?$handle_type@Uhstring_traits@impl@winrt@@@winrt@@QEAAXXZ
 *     ?compare@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEBAH_K0AEBV12@@Z
 *     ?Count@?$consume_Windows_UI_Composition_IVisualCollection@UIVisualCollection@Composition@UI@Windows@winrt@@@impl@winrt@@QEBA@XZ
 *     ?end@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA?AV?$_String_iterator@V?$_String_val@U?$_Simple_types@G@std@@@std@@@2@XZ
 *     ?GetDesktopSpotlightExtension@@YA?AUDesktopSpotlightExtension@DesktopSpotlight@Shell@UI@WindowsUdk@winrt@@XZ
 *     ?GetWallpaperAttributes@?$consume_WindowsUdk_UI_Shell_DesktopSpotlight_IDesktopSpotlightExtension@UIDesktopSpotlightExtension@DesktopSpotlight@Shell@UI@WindowsUdk@winrt@@@impl@winrt@@QEBA@I@Z
 *     ?HasKey@?$consume_Windows_Foundation_Collections_IMapView@U?$IMapView@W4WallpaperAttribute@DesktopSpotlight@Shell@UI@WindowsUdk@winrt@@Uhstring@6@@Collections@Foundation@Windows@winrt@@W4WallpaperAttribute@DesktopSpotlight@Shell@UI@WindowsUdk@5@Uhstring@5@@impl@winrt@@QEBA@AEBW4WallpaperAttribute@DesktopSpotlight@Shell@UI@WindowsUdk@3@@Z
 *     ?IsDesktopSpotlightDefaultImage@@YA_NPEBG@Z
 *     ?IsDesktopSpotlightEnabled@@YA_NXZ
 *     ?IsImageInDesktopSpotlightLocation@@YA_NPEBG@Z
 *     ?Lookup@?$consume_Windows_Foundation_Collections_IMapView@U?$IMapView@W4WallpaperAttribute@DesktopSpotlight@Shell@UI@WindowsUdk@winrt@@Uhstring@6@@Collections@Foundation@Windows@winrt@@W4WallpaperAttribute@DesktopSpotlight@Shell@UI@WindowsUdk@5@Uhstring@5@@impl@winrt@@QEBA@AEBW4WallpaperAttribute@DesktopSpotlight@Shell@UI@WindowsUdk@3@@Z
 *     ?parent_path@path@filesystem@std@@QEBA?AV123@XZ
 *     ?TraceLoggingInfo@DesktopWallpaperTelemetry@@SAXPEBDZZ
 *     __security_check_cookie
 *     IsImageInDesktopSpotlightLocationCommonCheck
 */

// Hidden C++ exception states: #wind=11
unsigned __int8 __fastcall IsDesktopSpotlightImage(unsigned __int16 *a1)
{
  unsigned __int16 *v1; // rdi
  int v2; // r14d
  unsigned __int8 v3; // bl
  const char *v4; // r9
  __int64 v5; // rcx
  unsigned __int16 **v6; // rax
  _WORD *v7; // r9
  unsigned __int16 *v8; // rdx
  unsigned int v9; // r15d
  unsigned int i; // esi
  const unsigned __int16 *v11; // rax
  const unsigned __int16 *v12; // rcx
  __int64 v13; // rax
  const unsigned __int16 *v14; // r8
  std::filesystem *v15; // rax
  const unsigned __int16 *v16; // r8
  __int64 v17; // rax
  unsigned __int16 **v18; // rax
  _WORD *v19; // r9
  unsigned __int16 *v20; // rdx
  __int64 v21; // rdx
  int v22; // eax
  char v24; // [rsp+30h] [rbp-118h]
  unsigned int v26; // [rsp+38h] [rbp-110h] BYREF
  __int64 *v27; // [rsp+40h] [rbp-108h] BYREF
  unsigned __int16 *v28; // [rsp+48h] [rbp-100h]
  _QWORD v29[2]; // [rsp+50h] [rbp-F8h] BYREF
  __int64 v30; // [rsp+60h] [rbp-E8h] BYREF
  __int64 v31; // [rsp+68h] [rbp-E0h] BYREF
  _BYTE v32[32]; // [rsp+70h] [rbp-D8h] BYREF
  _BYTE v33[32]; // [rsp+90h] [rbp-B8h] BYREF
  _BYTE v34[32]; // [rsp+B0h] [rbp-98h] BYREF
  volatile signed __int32 *v35; // [rsp+D0h] [rbp-78h] BYREF
  __int64 *v36; // [rsp+D8h] [rbp-70h] BYREF
  char *v37[4]; // [rsp+E0h] [rbp-68h] BYREF
  char *v38[4]; // [rsp+100h] [rbp-48h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+148h] [rbp+0h]

  try
  {
    v1 = a1;
    v28 = a1;
    v2 = 0;
    v26 = 0;
    v3 = 0;
    v24 = 0;
    if ( IsDesktopSpotlightDefaultImage(a1)
      || wil::details::FeatureImpl<__WilFeatureTraits_Feature_DesktopSpotlightLogCurrentWallpaperAndTheme>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_DesktopSpotlightLogCurrentWallpaperAndTheme>::GetImpl'::`2'::impl)
      && IsImageInDesktopSpotlightLocationCommonCheck(v1)
      || IsImageInDesktopSpotlightLocation(v1) )
    {
      v3 = 1;
      v24 = 1;
    }
    else if ( IsDesktopSpotlightEnabled(v5) )
    {
      std::wstring::wstring(v38, v1);
      v6 = (unsigned __int16 **)std::wstring::end(v38, &v27);
      v8 = (unsigned __int16 *)v38;
      if ( v38[3] > (char *)7 )
      {
        v8 = (unsigned __int16 *)v38[0];
      }
      std::transform<std::_String_iterator<std::_String_val<std::_Simple_types<unsigned short>>>,std::_String_iterator<std::_String_val<std::_Simple_types<unsigned short>>>,unsigned short (*)(unsigned short)>(
        &v35,
        v8,
        *v6,
        v7,
        *(__int64 (__fastcall **)(_QWORD))&_o_towlower);
      GetDesktopSpotlightExtension((void (__fastcall ****)(_QWORD, __int64 *, __int64 *))&v36);
      v9 = winrt::impl::consume_Windows_UI_Composition_IVisualCollection<winrt::Windows::UI::Composition::IVisualCollection>::Count((__int64 *)&v36);
      for ( i = 0; i < v9; ++i )
      {
        winrt::impl::consume_WindowsUdk_UI_Shell_DesktopSpotlight_IDesktopSpotlightExtension<winrt::WindowsUdk::UI::Shell::DesktopSpotlight::IDesktopSpotlightExtension>::GetWallpaperAttributes(
          &v36,
          &v27,
          i);
        v26 = 0;
        if ( winrt::impl::consume_Windows_Foundation_Collections_IMapView<winrt::Windows::Foundation::Collections::IMapView<enum winrt::WindowsUdk::UI::Shell::DesktopSpotlight::WallpaperAttribute,winrt::hstring>,enum winrt::WindowsUdk::UI::Shell::DesktopSpotlight::WallpaperAttribute,winrt::hstring>::HasKey(
               &v27,
               &v26) )
        {
          v26 = 0;
          winrt::impl::consume_Windows_Foundation_Collections_IMapView<winrt::Windows::Foundation::Collections::IMapView<enum winrt::WindowsUdk::UI::Shell::DesktopSpotlight::WallpaperAttribute,winrt::hstring>,enum winrt::WindowsUdk::UI::Shell::DesktopSpotlight::WallpaperAttribute,winrt::hstring>::Lookup(
            (__int64 *)&v27,
            &v35,
            &v26);
          v11 = winrt::hstring::c_str((winrt::hstring *)&v35);
          DesktopWallpaperTelemetry::TraceLoggingInfo("IsDesktopSpotlightImage Landscape=(%ws)", v11);
          v12 = winrt::hstring::c_str((winrt::hstring *)&v35);
          v29[0] = v12;
          v13 = -1LL;
          do
          {
            ++v13;
          }
          while ( v12[v13] );
          v29[1] = v13;
          std::filesystem::_Convert_stringoid_to_wide<std::filesystem::_Normal_conversion>((__int64)v32, (__int64)v29);
          v2 |= 1u;
          v15 = (std::filesystem *)std::filesystem::path::parent_path((std::filesystem *)v32, (__int64)v34, v14);
          v17 = std::filesystem::path::parent_path(v15, (__int64)v33, v16);
          if ( *(_QWORD *)(v17 + 24) > 7uLL )
          {
            v17 = *(_QWORD *)v17;
          }
          std::wstring::wstring(v37, (_WORD *)v17);
          std::wstring::_Tidy_deallocate((__int64)v33);
          std::wstring::_Tidy_deallocate((__int64)v34);
          std::wstring::_Tidy_deallocate((__int64)v32);
          v18 = (unsigned __int16 **)std::wstring::end(v37, &v30);
          v20 = (unsigned __int16 *)v37;
          if ( v37[3] > (char *)7 )
          {
            v20 = (unsigned __int16 *)v37[0];
          }
          std::transform<std::_String_iterator<std::_String_val<std::_Simple_types<unsigned short>>>,std::_String_iterator<std::_String_val<std::_Simple_types<unsigned short>>>,unsigned short (*)(unsigned short)>(
            &v31,
            v20,
            *v18,
            v19,
            *(__int64 (__fastcall **)(_QWORD))&_o_towlower);
          LOBYTE(v22) = std::wstring::compare((__int64)v38, v21, (unsigned __int64)v37[2], (unsigned __int16 *)v37);
          if ( !v22 )
          {
            v3 = 1;
            v24 = 1;
            std::wstring::_Tidy_deallocate((__int64)v37);
            winrt::handle_type<winrt::impl::hstring_traits>::close(&v35);
            winrt::Windows::UI::Composition::ICompositionEffectFactory::~ICompositionEffectFactory((winrt::Windows::UI::Composition::ICompositionEffectFactory *)&v27);
            break;
          }
          v3 = 0;
          v24 = 0;
          std::wstring::_Tidy_deallocate((__int64)v37);
          winrt::handle_type<winrt::impl::hstring_traits>::close(&v35);
        }
        winrt::Windows::UI::Composition::ICompositionEffectFactory::~ICompositionEffectFactory((winrt::Windows::UI::Composition::ICompositionEffectFactory *)&v27);
      }
      winrt::Windows::UI::Composition::ICompositionEffectFactory::~ICompositionEffectFactory((winrt::Windows::UI::Composition::ICompositionEffectFactory *)&v36);
      std::wstring::_Tidy_deallocate((__int64)v38);
    }
  }
  catch ( ... )
  {
    wil::details::in1diag3::Log_CaughtException(
      retaddr,
      (void *)0x4FB,
      (unsigned int)"shell\\shell32\\unicpp\\wallpaper2.cpp",
      v4);
    v3 = v24;
    v1 = v28;
  }
  DesktopWallpaperTelemetry::TraceLoggingInfo("IsDesktopSpotlightImage(%ws)=%d", v1, v3);
  return v3;
}
