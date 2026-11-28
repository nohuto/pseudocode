/*
 * XREFs of ?GetSpotlightHotspotAttributes@@YA?AUSpotlightHotspotAttributes@@XZ @ 0x1804EEB20
 * Callers:
 *     ?_RefreshCDMSpotlightHotspot@CDesktopWallpaper@@AEAAJPEBG@Z @ 0x180501974 (-_RefreshCDMSpotlightHotspot@CDesktopWallpaper@@AEAAJPEBG@Z.c)
 * Callees:
 *     ??1ICompositionEffectFactory@Composition@UI@Windows@winrt@@QEAA@XZ @ 0x18003D084 (--1ICompositionEffectFactory@Composition@UI@Windows@winrt@@QEAA@XZ.c)
 *     ?TraceLoggingInfo@DesktopWallpaperTelemetry@@SAXPEBDZZ @ 0x1800E299C (-TraceLoggingInfo@DesktopWallpaperTelemetry@@SAXPEBDZZ.c)
 *     ?close@?$handle_type@Uhstring_traits@impl@winrt@@@winrt@@QEAAXXZ @ 0x1800E515C (-close@-$handle_type@Uhstring_traits@impl@winrt@@@winrt@@QEAAXXZ.c)
 *     ?c_str@hstring@winrt@@QEBAPEBGXZ @ 0x180232DF4 (-c_str@hstring@winrt@@QEBAPEBGXZ.c)
 *     __security_check_cookie @ 0x180236460 (__security_check_cookie.c)
 *     ?attach@?$handle_type@Uhstring_traits@impl@winrt@@@winrt@@QEAAXPEAUhstring_header@impl@2@@Z @ 0x18029CA14 (-attach@-$handle_type@Uhstring_traits@impl@winrt@@@winrt@@QEAAXPEAUhstring_header@impl@2@@Z.c)
 *     ??1SpotlightHotspotAttributes@@QEAA@XZ @ 0x1804ECD80 (--1SpotlightHotspotAttributes@@QEAA@XZ.c)
 *     ?GetWallpaperAttributes@@YA?AU?$IMapView@W4WallpaperAttribute@DesktopSpotlight@Shell@UI@WindowsUdk@winrt@@Uhstring@6@@Collections@Foundation@Windows@winrt@@XZ @ 0x1804EF390 (-GetWallpaperAttributes@@YA-AU-$IMapView@W4WallpaperAttribute@DesktopSpotlight@Shell@UI@WindowsU.c)
 *     ?HasKey@?$consume_Windows_Foundation_Collections_IMapView@U?$IMapView@W4WallpaperAttribute@DesktopSpotlight@Shell@UI@WindowsUdk@winrt@@Uhstring@6@@Collections@Foundation@Windows@winrt@@W4WallpaperAttribute@DesktopSpotlight@Shell@UI@WindowsUdk@5@Uhstring@5@@impl@winrt@@QEBA@AEBW4WallpaperAttribute@DesktopSpotlight@Shell@UI@WindowsUdk@3@@Z @ 0x1804EF554 (-HasKey@-$consume_Windows_Foundation_Collections_IMapView@U-$IMapView@W4WallpaperAttribute@Deskt.c)
 *     ?Lookup@?$consume_Windows_Foundation_Collections_IMapView@U?$IMapView@W4WallpaperAttribute@DesktopSpotlight@Shell@UI@WindowsUdk@winrt@@Uhstring@6@@Collections@Foundation@Windows@winrt@@W4WallpaperAttribute@DesktopSpotlight@Shell@UI@WindowsUdk@5@Uhstring@5@@impl@winrt@@QEBA@AEBW4WallpaperAttribute@DesktopSpotlight@Shell@UI@WindowsUdk@3@@Z @ 0x1804EF8D8 (-Lookup@-$consume_Windows_Foundation_Collections_IMapView@U-$IMapView@W4WallpaperAttribute@Deskt.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall GetSpotlightHotspotAttributes(__int64 a1)
{
  __int64 v1; // r12
  void **v2; // rax
  void *v3; // rdx
  void **v4; // rax
  void *v5; // rdx
  void **v6; // rax
  void *v7; // rdx
  void **v8; // rax
  void *v9; // rdx
  void **v10; // rax
  void *v11; // rdx
  void **v12; // rax
  void *v13; // rdx
  void **v14; // rax
  void *v15; // rdx
  void **v16; // rax
  void *v17; // rdx
  const WCHAR *v18; // rax
  const WCHAR *v19; // rax
  char v20; // r13
  const unsigned __int16 *v21; // rax
  const char *v22; // r9
  void *v23; // rax
  void *v24; // rax
  void *v25; // rax
  void *v26; // rax
  void *v27; // rax
  void *v28; // rax
  __int64 v29; // rax
  void *v30; // rax
  void *v31; // rax
  __int64 v32; // r8
  __int64 v33; // rdx
  __int64 v34; // rcx
  __int64 v35; // rcx
  int v37; // [rsp+60h] [rbp-E8h] BYREF
  _BYTE v38[24]; // [rsp+68h] [rbp-E0h] BYREF
  __int64 v39; // [rsp+80h] [rbp-C8h]
  void *v40[2]; // [rsp+90h] [rbp-B8h] BYREF
  void *v41; // [rsp+A0h] [rbp-A8h] BYREF
  void *v42; // [rsp+A8h] [rbp-A0h] BYREF
  void *v43; // [rsp+B0h] [rbp-98h] BYREF
  void *v44; // [rsp+B8h] [rbp-90h] BYREF
  void *v45; // [rsp+C0h] [rbp-88h] BYREF
  void *v46; // [rsp+C8h] [rbp-80h] BYREF
  __int64 v47; // [rsp+D0h] [rbp-78h] BYREF
  void *v48; // [rsp+D8h] [rbp-70h] BYREF
  void *v49; // [rsp+E0h] [rbp-68h] BYREF
  __int64 v50; // [rsp+E8h] [rbp-60h]
  __int128 v51; // [rsp+F0h] [rbp-58h]
  __int64 v52; // [rsp+100h] [rbp-48h]
  __int64 v53; // [rsp+108h] [rbp-40h]
  wil::details::in1diag3 *retaddr; // [rsp+148h] [rbp+0h]

  try
  {
    v1 = a1;
    v39 = a1;
    v41 = 0LL;
    v42 = 0LL;
    v43 = 0LL;
    v44 = 0LL;
    v45 = 0LL;
    v46 = 0LL;
    v47 = 0LL;
    v48 = 0LL;
    v49 = 0LL;
    v50 = 0LL;
    v51 = 0LL;
    v52 = 0LL;
    v53 = 0LL;
    GetWallpaperAttributes(v38);
    v37 = 9;
    if ( (unsigned __int8)winrt::impl::consume_Windows_Foundation_Collections_IMapView<winrt::Windows::Foundation::Collections::IMapView<enum winrt::WindowsUdk::UI::Shell::DesktopSpotlight::WallpaperAttribute,winrt::hstring>,enum winrt::WindowsUdk::UI::Shell::DesktopSpotlight::WallpaperAttribute,winrt::hstring>::HasKey(
                            v38,
                            &v37) )
    {
      v37 = 9;
      v2 = (void **)winrt::impl::consume_Windows_Foundation_Collections_IMapView<winrt::Windows::Foundation::Collections::IMapView<enum winrt::WindowsUdk::UI::Shell::DesktopSpotlight::WallpaperAttribute,winrt::hstring>,enum winrt::WindowsUdk::UI::Shell::DesktopSpotlight::WallpaperAttribute,winrt::hstring>::Lookup(
                      v38,
                      v40,
                      &v37);
      if ( &v41 != v2 )
      {
        v3 = *v2;
        *v2 = 0LL;
        winrt::handle_type<winrt::impl::hstring_traits>::attach(&v41, v3);
      }
      winrt::handle_type<winrt::impl::hstring_traits>::close(v40);
    }
    v37 = 2;
    if ( (unsigned __int8)winrt::impl::consume_Windows_Foundation_Collections_IMapView<winrt::Windows::Foundation::Collections::IMapView<enum winrt::WindowsUdk::UI::Shell::DesktopSpotlight::WallpaperAttribute,winrt::hstring>,enum winrt::WindowsUdk::UI::Shell::DesktopSpotlight::WallpaperAttribute,winrt::hstring>::HasKey(
                            v38,
                            &v37) )
    {
      v37 = 2;
      v4 = (void **)winrt::impl::consume_Windows_Foundation_Collections_IMapView<winrt::Windows::Foundation::Collections::IMapView<enum winrt::WindowsUdk::UI::Shell::DesktopSpotlight::WallpaperAttribute,winrt::hstring>,enum winrt::WindowsUdk::UI::Shell::DesktopSpotlight::WallpaperAttribute,winrt::hstring>::Lookup(
                      v38,
                      v40,
                      &v37);
      if ( &v42 != v4 )
      {
        v5 = *v4;
        *v4 = 0LL;
        winrt::handle_type<winrt::impl::hstring_traits>::attach(&v42, v5);
      }
      winrt::handle_type<winrt::impl::hstring_traits>::close(v40);
    }
    v37 = 5;
    if ( (unsigned __int8)winrt::impl::consume_Windows_Foundation_Collections_IMapView<winrt::Windows::Foundation::Collections::IMapView<enum winrt::WindowsUdk::UI::Shell::DesktopSpotlight::WallpaperAttribute,winrt::hstring>,enum winrt::WindowsUdk::UI::Shell::DesktopSpotlight::WallpaperAttribute,winrt::hstring>::HasKey(
                            v38,
                            &v37) )
    {
      v37 = 5;
      v6 = (void **)winrt::impl::consume_Windows_Foundation_Collections_IMapView<winrt::Windows::Foundation::Collections::IMapView<enum winrt::WindowsUdk::UI::Shell::DesktopSpotlight::WallpaperAttribute,winrt::hstring>,enum winrt::WindowsUdk::UI::Shell::DesktopSpotlight::WallpaperAttribute,winrt::hstring>::Lookup(
                      v38,
                      v40,
                      &v37);
      if ( &v43 != v6 )
      {
        v7 = *v6;
        *v6 = 0LL;
        winrt::handle_type<winrt::impl::hstring_traits>::attach(&v43, v7);
      }
      winrt::handle_type<winrt::impl::hstring_traits>::close(v40);
    }
    v37 = 8;
    if ( (unsigned __int8)winrt::impl::consume_Windows_Foundation_Collections_IMapView<winrt::Windows::Foundation::Collections::IMapView<enum winrt::WindowsUdk::UI::Shell::DesktopSpotlight::WallpaperAttribute,winrt::hstring>,enum winrt::WindowsUdk::UI::Shell::DesktopSpotlight::WallpaperAttribute,winrt::hstring>::HasKey(
                            v38,
                            &v37) )
    {
      v37 = 8;
      v8 = (void **)winrt::impl::consume_Windows_Foundation_Collections_IMapView<winrt::Windows::Foundation::Collections::IMapView<enum winrt::WindowsUdk::UI::Shell::DesktopSpotlight::WallpaperAttribute,winrt::hstring>,enum winrt::WindowsUdk::UI::Shell::DesktopSpotlight::WallpaperAttribute,winrt::hstring>::Lookup(
                      v38,
                      v40,
                      &v37);
      if ( &v44 != v8 )
      {
        v9 = *v8;
        *v8 = 0LL;
        winrt::handle_type<winrt::impl::hstring_traits>::attach(&v44, v9);
      }
      winrt::handle_type<winrt::impl::hstring_traits>::close(v40);
    }
    v37 = 3;
    if ( (unsigned __int8)winrt::impl::consume_Windows_Foundation_Collections_IMapView<winrt::Windows::Foundation::Collections::IMapView<enum winrt::WindowsUdk::UI::Shell::DesktopSpotlight::WallpaperAttribute,winrt::hstring>,enum winrt::WindowsUdk::UI::Shell::DesktopSpotlight::WallpaperAttribute,winrt::hstring>::HasKey(
                            v38,
                            &v37) )
    {
      v37 = 3;
      v10 = (void **)winrt::impl::consume_Windows_Foundation_Collections_IMapView<winrt::Windows::Foundation::Collections::IMapView<enum winrt::WindowsUdk::UI::Shell::DesktopSpotlight::WallpaperAttribute,winrt::hstring>,enum winrt::WindowsUdk::UI::Shell::DesktopSpotlight::WallpaperAttribute,winrt::hstring>::Lookup(
                       v38,
                       v40,
                       &v37);
      if ( &v45 != v10 )
      {
        v11 = *v10;
        *v10 = 0LL;
        winrt::handle_type<winrt::impl::hstring_traits>::attach(&v45, v11);
      }
      winrt::handle_type<winrt::impl::hstring_traits>::close(v40);
    }
    v37 = 10;
    if ( (unsigned __int8)winrt::impl::consume_Windows_Foundation_Collections_IMapView<winrt::Windows::Foundation::Collections::IMapView<enum winrt::WindowsUdk::UI::Shell::DesktopSpotlight::WallpaperAttribute,winrt::hstring>,enum winrt::WindowsUdk::UI::Shell::DesktopSpotlight::WallpaperAttribute,winrt::hstring>::HasKey(
                            v38,
                            &v37) )
    {
      v37 = 10;
      v12 = (void **)winrt::impl::consume_Windows_Foundation_Collections_IMapView<winrt::Windows::Foundation::Collections::IMapView<enum winrt::WindowsUdk::UI::Shell::DesktopSpotlight::WallpaperAttribute,winrt::hstring>,enum winrt::WindowsUdk::UI::Shell::DesktopSpotlight::WallpaperAttribute,winrt::hstring>::Lookup(
                       v38,
                       v40,
                       &v37);
      if ( &v46 != v12 )
      {
        v13 = *v12;
        *v12 = 0LL;
        winrt::handle_type<winrt::impl::hstring_traits>::attach(&v46, v13);
      }
      winrt::handle_type<winrt::impl::hstring_traits>::close(v40);
    }
    v37 = 12;
    if ( (unsigned __int8)winrt::impl::consume_Windows_Foundation_Collections_IMapView<winrt::Windows::Foundation::Collections::IMapView<enum winrt::WindowsUdk::UI::Shell::DesktopSpotlight::WallpaperAttribute,winrt::hstring>,enum winrt::WindowsUdk::UI::Shell::DesktopSpotlight::WallpaperAttribute,winrt::hstring>::HasKey(
                            v38,
                            &v37) )
    {
      v37 = 12;
      v14 = (void **)winrt::impl::consume_Windows_Foundation_Collections_IMapView<winrt::Windows::Foundation::Collections::IMapView<enum winrt::WindowsUdk::UI::Shell::DesktopSpotlight::WallpaperAttribute,winrt::hstring>,enum winrt::WindowsUdk::UI::Shell::DesktopSpotlight::WallpaperAttribute,winrt::hstring>::Lookup(
                       v38,
                       v40,
                       &v37);
      if ( &v48 != v14 )
      {
        v15 = *v14;
        *v14 = 0LL;
        winrt::handle_type<winrt::impl::hstring_traits>::attach(&v48, v15);
      }
      winrt::handle_type<winrt::impl::hstring_traits>::close(v40);
    }
    v37 = 13;
    if ( (unsigned __int8)winrt::impl::consume_Windows_Foundation_Collections_IMapView<winrt::Windows::Foundation::Collections::IMapView<enum winrt::WindowsUdk::UI::Shell::DesktopSpotlight::WallpaperAttribute,winrt::hstring>,enum winrt::WindowsUdk::UI::Shell::DesktopSpotlight::WallpaperAttribute,winrt::hstring>::HasKey(
                            v38,
                            &v37) )
    {
      v37 = 13;
      v16 = (void **)winrt::impl::consume_Windows_Foundation_Collections_IMapView<winrt::Windows::Foundation::Collections::IMapView<enum winrt::WindowsUdk::UI::Shell::DesktopSpotlight::WallpaperAttribute,winrt::hstring>,enum winrt::WindowsUdk::UI::Shell::DesktopSpotlight::WallpaperAttribute,winrt::hstring>::Lookup(
                       v38,
                       v40,
                       &v37);
      if ( &v49 != v16 )
      {
        v17 = *v16;
        *v16 = 0LL;
        winrt::handle_type<winrt::impl::hstring_traits>::attach(&v49, v17);
      }
      winrt::handle_type<winrt::impl::hstring_traits>::close(v40);
    }
    v37 = 6;
    if ( (unsigned __int8)winrt::impl::consume_Windows_Foundation_Collections_IMapView<winrt::Windows::Foundation::Collections::IMapView<enum winrt::WindowsUdk::UI::Shell::DesktopSpotlight::WallpaperAttribute,winrt::hstring>,enum winrt::WindowsUdk::UI::Shell::DesktopSpotlight::WallpaperAttribute,winrt::hstring>::HasKey(
                            v38,
                            &v37) )
    {
      v37 = 6;
      winrt::impl::consume_Windows_Foundation_Collections_IMapView<winrt::Windows::Foundation::Collections::IMapView<enum winrt::WindowsUdk::UI::Shell::DesktopSpotlight::WallpaperAttribute,winrt::hstring>,enum winrt::WindowsUdk::UI::Shell::DesktopSpotlight::WallpaperAttribute,winrt::hstring>::Lookup(
        v38,
        v40,
        &v37);
      v18 = winrt::hstring::c_str((winrt::hstring *)v40);
      LOBYTE(v50) = CompareStringOrdinal(v18, -1, L"false", -1, 1) != 2;
      winrt::handle_type<winrt::impl::hstring_traits>::close(v40);
    }
    v37 = 7;
    if ( (unsigned __int8)winrt::impl::consume_Windows_Foundation_Collections_IMapView<winrt::Windows::Foundation::Collections::IMapView<enum winrt::WindowsUdk::UI::Shell::DesktopSpotlight::WallpaperAttribute,winrt::hstring>,enum winrt::WindowsUdk::UI::Shell::DesktopSpotlight::WallpaperAttribute,winrt::hstring>::HasKey(
                            v38,
                            &v37) )
    {
      v37 = 7;
      winrt::impl::consume_Windows_Foundation_Collections_IMapView<winrt::Windows::Foundation::Collections::IMapView<enum winrt::WindowsUdk::UI::Shell::DesktopSpotlight::WallpaperAttribute,winrt::hstring>,enum winrt::WindowsUdk::UI::Shell::DesktopSpotlight::WallpaperAttribute,winrt::hstring>::Lookup(
        v38,
        v40,
        &v37);
      v19 = winrt::hstring::c_str((winrt::hstring *)v40);
      v20 = CompareStringOrdinal(v19, -1, L"false", -1, 1) != 2;
      BYTE1(v50) = v20;
      winrt::handle_type<winrt::impl::hstring_traits>::close(v40);
    }
    else
    {
      v20 = BYTE1(v50);
    }
    winrt::hstring::c_str((winrt::hstring *)&v49);
    winrt::hstring::c_str((winrt::hstring *)&v48);
    winrt::hstring::c_str((winrt::hstring *)&v47);
    winrt::hstring::c_str((winrt::hstring *)&v46);
    winrt::hstring::c_str((winrt::hstring *)&v45);
    winrt::hstring::c_str((winrt::hstring *)&v44);
    winrt::hstring::c_str((winrt::hstring *)&v43);
    winrt::hstring::c_str((winrt::hstring *)&v42);
    v21 = winrt::hstring::c_str((winrt::hstring *)&v41);
    DesktopWallpaperTelemetry::TraceLoggingInfo(
      "GetSpotlightHotspotAttributes path=%ws label=%ws uriLink=%ws contentId=%ws hover=%ws open=%ws next=%ws like=%ws di"
      "slike=%ws showFeedback=%d showNext=%d",
      v21);
    winrt::Windows::UI::Composition::ICompositionEffectFactory::~ICompositionEffectFactory((winrt::Windows::UI::Composition::ICompositionEffectFactory *)v38);
  }
  catch ( ... )
  {
    wil::details::in1diag3::Log_CaughtException(
      retaddr,
      (void *)0x567,
      (int)"shell\\shell32\\unicpp\\wallpaper2.cpp",
      v22);
    v20 = BYTE1(v50);
    v1 = v39;
  }
  v23 = v41;
  v41 = 0LL;
  *(_QWORD *)v1 = v23;
  v24 = v42;
  v42 = 0LL;
  *(_QWORD *)(v1 + 8) = v24;
  v25 = v43;
  v43 = 0LL;
  *(_QWORD *)(v1 + 16) = v25;
  v26 = v44;
  v44 = 0LL;
  *(_QWORD *)(v1 + 24) = v26;
  v27 = v45;
  v45 = 0LL;
  *(_QWORD *)(v1 + 32) = v27;
  v28 = v46;
  v46 = 0LL;
  *(_QWORD *)(v1 + 40) = v28;
  v29 = v47;
  v47 = 0LL;
  *(_QWORD *)(v1 + 48) = v29;
  v30 = v48;
  v48 = 0LL;
  *(_QWORD *)(v1 + 56) = v30;
  v31 = v49;
  v49 = 0LL;
  *(_QWORD *)(v1 + 64) = v31;
  *(_BYTE *)(v1 + 72) = v50;
  *(_BYTE *)(v1 + 73) = v20;
  v32 = v52;
  v52 = 0LL;
  v33 = *((_QWORD *)&v51 + 1);
  v34 = v51;
  v51 = 0uLL;
  *(_QWORD *)(v1 + 80) = v34;
  *(_QWORD *)(v1 + 88) = v33;
  *(_QWORD *)(v1 + 96) = v32;
  v35 = v53;
  v53 = 0LL;
  *(_QWORD *)(v1 + 104) = v35;
  SpotlightHotspotAttributes::~SpotlightHotspotAttributes((SpotlightHotspotAttributes *)&v41);
  return v1;
}
