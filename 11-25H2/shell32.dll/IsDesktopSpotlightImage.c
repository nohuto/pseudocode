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
  __int64 v6; // r8
  char **v7; // r9
  unsigned __int16 **v8; // rax
  _WORD *v9; // r9
  unsigned __int16 *v10; // rdx
  unsigned int v11; // r15d
  unsigned int i; // esi
  const unsigned __int16 *v13; // rax
  const unsigned __int16 *v14; // rcx
  __int64 v15; // rax
  const unsigned __int16 *v16; // r8
  std::filesystem *v17; // rax
  const unsigned __int16 *v18; // r8
  __int64 v19; // rax
  __int64 v20; // r8
  char **v21; // r9
  unsigned __int16 **v22; // rax
  _WORD *v23; // r9
  unsigned __int16 *v24; // rdx
  __int64 v25; // rdx
  int v26; // eax
  char v28; // [rsp+30h] [rbp-118h]
  unsigned int v30; // [rsp+38h] [rbp-110h] BYREF
  __int64 *v31; // [rsp+40h] [rbp-108h] BYREF
  unsigned __int16 *v32; // [rsp+48h] [rbp-100h]
  _QWORD v33[2]; // [rsp+50h] [rbp-F8h] BYREF
  __int64 v34; // [rsp+60h] [rbp-E8h] BYREF
  __int64 v35; // [rsp+68h] [rbp-E0h] BYREF
  _BYTE v36[32]; // [rsp+70h] [rbp-D8h] BYREF
  _BYTE v37[32]; // [rsp+90h] [rbp-B8h] BYREF
  _BYTE v38[32]; // [rsp+B0h] [rbp-98h] BYREF
  volatile signed __int32 *v39; // [rsp+D0h] [rbp-78h] BYREF
  __int64 *v40; // [rsp+D8h] [rbp-70h] BYREF
  char *v41[3]; // [rsp+E0h] [rbp-68h] BYREF
  unsigned __int64 v42; // [rsp+F8h] [rbp-50h]
  char *v43[3]; // [rsp+100h] [rbp-48h] BYREF
  unsigned __int64 v44; // [rsp+118h] [rbp-30h]
  wil::details::in1diag3 *retaddr; // [rsp+148h] [rbp+0h]

  try
  {
    v1 = a1;
    v32 = a1;
    v2 = 0;
    v30 = 0;
    v3 = 0;
    v28 = 0;
    if ( IsDesktopSpotlightDefaultImage(a1)
      || wil::details::FeatureImpl<__WilFeatureTraits_Feature_DesktopSpotlightLogCurrentWallpaperAndTheme>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_DesktopSpotlightLogCurrentWallpaperAndTheme>::GetImpl'::`2'::impl)
      && IsImageInDesktopSpotlightLocationCommonCheck(v1)
      || IsImageInDesktopSpotlightLocation(v1) )
    {
      v3 = 1;
      v28 = 1;
    }
    else if ( IsDesktopSpotlightEnabled(v5) )
    {
      std::wstring::wstring(v43, v1);
      v7 = v43;
      if ( v44 > 7 )
      {
        v7 = (char **)v43[0];
      }
      v8 = (unsigned __int16 **)std::wstring::end(v43, &v31, v6, (__int64)v7);
      v10 = (unsigned __int16 *)v43;
      if ( v44 > 7 )
      {
        v10 = (unsigned __int16 *)v43[0];
      }
      std::transform<std::_String_iterator<std::_String_val<std::_Simple_types<unsigned short>>>,std::_String_iterator<std::_String_val<std::_Simple_types<unsigned short>>>,unsigned short (*)(unsigned short)>(
        &v39,
        v10,
        *v8,
        v9,
        *(__int64 (__fastcall **)(_QWORD))&_o_towlower);
      GetDesktopSpotlightExtension((void (__fastcall ****)(_QWORD, __int64 *, __int64 *))&v40);
      v11 = winrt::impl::consume_Windows_UI_Composition_IVisualCollection<winrt::Windows::UI::Composition::IVisualCollection>::Count((__int64 *)&v40);
      for ( i = 0; i < v11; ++i )
      {
        winrt::impl::consume_WindowsUdk_UI_Shell_DesktopSpotlight_IDesktopSpotlightExtension<winrt::WindowsUdk::UI::Shell::DesktopSpotlight::IDesktopSpotlightExtension>::GetWallpaperAttributes(
          &v40,
          &v31,
          i);
        v30 = 0;
        if ( winrt::impl::consume_Windows_Foundation_Collections_IMapView<winrt::Windows::Foundation::Collections::IMapView<enum winrt::WindowsUdk::UI::Shell::DesktopSpotlight::WallpaperAttribute,winrt::hstring>,enum winrt::WindowsUdk::UI::Shell::DesktopSpotlight::WallpaperAttribute,winrt::hstring>::HasKey(
               &v31,
               &v30) )
        {
          v30 = 0;
          winrt::impl::consume_Windows_Foundation_Collections_IMapView<winrt::Windows::Foundation::Collections::IMapView<enum winrt::WindowsUdk::UI::Shell::DesktopSpotlight::WallpaperAttribute,winrt::hstring>,enum winrt::WindowsUdk::UI::Shell::DesktopSpotlight::WallpaperAttribute,winrt::hstring>::Lookup(
            (__int64 *)&v31,
            &v39,
            &v30);
          v13 = winrt::hstring::c_str((winrt::hstring *)&v39);
          DesktopWallpaperTelemetry::TraceLoggingInfo("IsDesktopSpotlightImage Landscape=(%ws)", v13);
          v14 = winrt::hstring::c_str((winrt::hstring *)&v39);
          v33[0] = v14;
          v15 = -1LL;
          do
          {
            ++v15;
          }
          while ( v14[v15] );
          v33[1] = v15;
          std::filesystem::_Convert_stringoid_to_wide<std::filesystem::_Normal_conversion>((__int64)v36, (__int64)v33);
          v2 |= 1u;
          v17 = (std::filesystem *)std::filesystem::path::parent_path((std::filesystem *)v36, (__int64)v38, v16);
          v19 = std::filesystem::path::parent_path(v17, (__int64)v37, v18);
          if ( *(_QWORD *)(v19 + 24) > 7uLL )
          {
            v19 = *(_QWORD *)v19;
          }
          std::wstring::wstring(v41, (_WORD *)v19);
          std::wstring::_Tidy_deallocate((__int64)v37);
          std::wstring::_Tidy_deallocate((__int64)v38);
          std::wstring::_Tidy_deallocate((__int64)v36);
          v21 = v41;
          if ( v42 > 7 )
          {
            v21 = (char **)v41[0];
          }
          v22 = (unsigned __int16 **)std::wstring::end(v41, &v34, v20, (__int64)v21);
          v24 = (unsigned __int16 *)v41;
          if ( v42 > 7 )
          {
            v24 = (unsigned __int16 *)v41[0];
          }
          std::transform<std::_String_iterator<std::_String_val<std::_Simple_types<unsigned short>>>,std::_String_iterator<std::_String_val<std::_Simple_types<unsigned short>>>,unsigned short (*)(unsigned short)>(
            &v35,
            v24,
            *v22,
            v23,
            *(__int64 (__fastcall **)(_QWORD))&_o_towlower);
          LOBYTE(v26) = std::wstring::compare((__int64)v43, v25, (unsigned __int64)v41[2], (unsigned __int16 *)v41);
          if ( !v26 )
          {
            v3 = 1;
            v28 = 1;
            std::wstring::_Tidy_deallocate((__int64)v41);
            winrt::handle_type<winrt::impl::hstring_traits>::close(&v39);
            winrt::Windows::UI::Composition::ICompositionEffectFactory::~ICompositionEffectFactory((winrt::Windows::UI::Composition::ICompositionEffectFactory *)&v31);
            break;
          }
          v3 = 0;
          v28 = 0;
          std::wstring::_Tidy_deallocate((__int64)v41);
          winrt::handle_type<winrt::impl::hstring_traits>::close(&v39);
        }
        winrt::Windows::UI::Composition::ICompositionEffectFactory::~ICompositionEffectFactory((winrt::Windows::UI::Composition::ICompositionEffectFactory *)&v31);
      }
      winrt::Windows::UI::Composition::ICompositionEffectFactory::~ICompositionEffectFactory((winrt::Windows::UI::Composition::ICompositionEffectFactory *)&v40);
      std::wstring::_Tidy_deallocate((__int64)v43);
    }
  }
  catch ( ... )
  {
    wil::details::in1diag3::Log_CaughtException(
      retaddr,
      (void *)0x4FB,
      (unsigned int)"shell\\shell32\\unicpp\\wallpaper2.cpp",
      v4);
    v3 = v28;
    v1 = v32;
  }
  DesktopWallpaperTelemetry::TraceLoggingInfo("IsDesktopSpotlightImage(%ws)=%d", v1, v3);
  return v3;
}
