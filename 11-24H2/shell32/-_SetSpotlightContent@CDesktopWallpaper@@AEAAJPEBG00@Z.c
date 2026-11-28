/*
 * XREFs of ?_SetSpotlightContent@CDesktopWallpaper@@AEAAJPEBG00@Z @ 0x180502004
 * Callers:
 *     ?SetSpotlightCollection@CDesktopWallpaper@@UEAAJPEBG00@Z @ 0x1804FF490 (-SetSpotlightCollection@CDesktopWallpaper@@UEAAJPEBG00@Z.c)
 * Callees:
 *     ?SHRegSetDWORD@@YAJPEAUHKEY__@@PEBG1K@Z @ 0x18001C014 (-SHRegSetDWORD@@YAJPEAUHKEY__@@PEBG1K@Z.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800557C4 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??1?$unique_any_t@V?$unique_storage@U?$resource_policy@PEADP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEADPEAD$0A@$$T@details@wil@@@details@wil@@@wil@@QEAA@XZ @ 0x180055E20 (--1-$unique_any_t@V-$unique_storage@U-$resource_policy@PEADP6AXPEAX@Z$1-CoTaskMemFree@@YAX0@ZU-$.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180057E3C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z @ 0x1800E06E8 (--$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z.c)
 *     ?GetMonitorDevicePathAt@CDesktopWallpaper@@UEAAJIPEAPEAG@Z @ 0x1800E3690 (-GetMonitorDevicePathAt@CDesktopWallpaper@@UEAAJIPEAPEAG@Z.c)
 *     ??$ExpandEnvironmentStringsW@V?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@wil@@$0BAA@@wil@@YAJPEBGAEAV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@0@@Z @ 0x1800F8404 (--$ExpandEnvironmentStringsW@V-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAGP6AXPEAX@Z.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x180116E30 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ?Initialize@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAAJPEAUHKEY__@@PEBG1@Z @ 0x180164FE8 (-Initialize@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAAJPEAUHK.c)
 *     ??1RelatedContentData@@QEAA@XZ @ 0x1801B5384 (--1RelatedContentData@@QEAA@XZ.c)
 *     ?GetMonitorDevicePathCount@CDesktopWallpaper@@UEAAJPEAI@Z @ 0x1801C7E40 (-GetMonitorDevicePathCount@CDesktopWallpaper@@UEAAJPEAI@Z.c)
 *     ?IsDesktopSpotlightImage@@YA_NPEBG@Z @ 0x1801DF718 (-IsDesktopSpotlightImage@@YA_NPEBG@Z.c)
 *     ?_SetSpotlightHotspot@CDesktopWallpaper@@AEAAJPEBG000_N1000000AEBV?$vector@URelatedContentData@@V?$allocator@URelatedContentData@@@std@@@std@@0@Z @ 0x180203FE8 (-_SetSpotlightHotspot@CDesktopWallpaper@@AEAAJPEBG000_N1000000AEBV-$vector@URelatedContentData@@.c)
 *     ?Initialize@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAAJPEAUHINSTANCE__@@IG@Z @ 0x1802047A0 (-Initialize@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAAJPEAUHI.c)
 *     ?GetPosition@CDesktopWallpaper@@UEAAJPEAW4DESKTOP_WALLPAPER_POSITION@@@Z @ 0x18022E810 (-GetPosition@CDesktopWallpaper@@UEAAJPEAW4DESKTOP_WALLPAPER_POSITION@@@Z.c)
 *     __security_check_cookie @ 0x180236460 (__security_check_cookie.c)
 *     ?GetMonitorRECT@CDesktopWallpaper@@UEAAJPEBGPEAUtagRECT@@@Z @ 0x1804FD580 (-GetMonitorRECT@CDesktopWallpaper@@UEAAJPEBGPEAUtagRECT@@@Z.c)
 *     ?InvalidArguments_SetSpotlightContent@DesktopWallpaperTelemetry@@SAXXZ @ 0x1804FDAC4 (-InvalidArguments_SetSpotlightContent@DesktopWallpaperTelemetry@@SAXXZ.c)
 *     SaveAndEmitDesktopSpotlightIconShown @ 0x1804FEEE4 (SaveAndEmitDesktopSpotlightIconShown.c)
 *     ?SetPosition@CDesktopWallpaper@@UEAAJW4DESKTOP_WALLPAPER_POSITION@@@Z @ 0x1804FF2E0 (-SetPosition@CDesktopWallpaper@@UEAAJW4DESKTOP_WALLPAPER_POSITION@@@Z.c)
 *     ?SetWallpaper@CDesktopWallpaper@@UEAAJPEBG0@Z @ 0x1804FF7F0 (-SetWallpaper@CDesktopWallpaper@@UEAAJPEBG0@Z.c)
 *     ?_IsDefaultSpotlightImageCollection@CDesktopWallpaper@@AEAA_NPEBG@Z @ 0x18050129C (-_IsDefaultSpotlightImageCollection@CDesktopWallpaper@@AEAA_NPEBG@Z.c)
 *     ?_RefreshCDMSpotlightHotspot@CDesktopWallpaper@@AEAAJPEBG@Z @ 0x180501974 (-_RefreshCDMSpotlightHotspot@CDesktopWallpaper@@AEAAJPEBG@Z.c)
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_DesktopSpotlightIconVisibilityV2@@@details@wil@@QEAA_NXZ @ 0x180502F80 (-__private_IsEnabled@-$FeatureImpl@U__WilFeatureTraits_Feature_DesktopSpotlightIconVisibilityV2@.c)
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_ResetImagePositionOnDesktopSpotlightDisableBugFix@@@details@wil@@QEAA_NW4ReportingKind@3@@Z @ 0x180502FE0 (-__private_IsEnabled@-$FeatureImpl@U__WilFeatureTraits_Feature_ResetImagePositionOnDesktopSpotli.c)
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_ResetImagePositionOnDesktopSpotlightDisableBugFix@@@details@wil@@QEAA_NXZ @ 0x180503044 (-__private_IsEnabled@-$FeatureImpl@U__WilFeatureTraits_Feature_ResetImagePositionOn_ea_180503044.c)
 */

// Hidden C++ exception states: #wind=6
__int64 __fastcall CDesktopWallpaper::_SetSpotlightContent(
        CDesktopWallpaper *this,
        const unsigned __int16 *a2,
        const unsigned __int16 *a3,
        unsigned __int16 *a4)
{
  __int64 v7; // rcx
  unsigned int v8; // r14d
  int v9; // eax
  unsigned int v10; // ebx
  wchar_t *v11; // rbx
  int v12; // edi
  __int64 v13; // rdx
  int v14; // eax
  int v15; // eax
  int v16; // eax
  CDesktopWallpaper *v17; // rsi
  CDesktopWallpaper *v18; // rbx
  int v19; // eax
  int v20; // r14d
  RelatedContentData *v21; // rdi
  RelatedContentData *v22; // rsi
  char IsEnabled; // al
  int v24; // eax
  __int64 v25; // rax
  int refreshed; // edi
  __int64 v27; // rdx
  unsigned int v29; // r9d
  char v30; // r12
  char v31; // r15
  unsigned int v32; // r9d
  unsigned int i; // edi
  int MonitorDevicePathAt; // esi
  __int64 v35; // rdx
  __int64 v36; // [rsp+28h] [rbp-D8h]
  __int64 v37; // [rsp+30h] [rbp-D0h]
  unsigned int v38[2]; // [rsp+80h] [rbp-80h] BYREF
  unsigned __int16 *v39; // [rsp+88h] [rbp-78h] BYREF
  unsigned __int16 *v40; // [rsp+90h] [rbp-70h] BYREF
  __int64 v41; // [rsp+98h] [rbp-68h]
  __int64 v42; // [rsp+A0h] [rbp-60h]
  int v43[2]; // [rsp+A8h] [rbp-58h] BYREF
  __int64 v44; // [rsp+B0h] [rbp-50h]
  __int64 v45; // [rsp+B8h] [rbp-48h]
  unsigned __int16 *v46; // [rsp+C0h] [rbp-40h]
  CDesktopWallpaper *v47; // [rsp+C8h] [rbp-38h]
  RelatedContentData *v48[2]; // [rsp+D0h] [rbp-30h]
  __int64 v49; // [rsp+E0h] [rbp-20h]
  struct tagRECT v50; // [rsp+E8h] [rbp-18h] BYREF
  __int64 v51; // [rsp+F8h] [rbp-8h]
  wil::details::in1diag3 *retaddr; // [rsp+158h] [rbp+58h]

  v46 = a4;
  v47 = this;
  v8 = 0;
  if ( lstrcmpW(a4, L"1") )
  {
    if ( !a2 )
      goto LABEL_88;
    v25 = -1LL;
    v7 = -1LL;
    do
      ++v7;
    while ( a2[v7] );
    if ( !v7 || !a3 )
      goto LABEL_88;
    do
      ++v25;
    while ( a3[v25] );
    if ( !v25 )
    {
LABEL_88:
      DesktopWallpaperTelemetry::InvalidArguments_SetSpotlightContent(v7);
      v10 = -2147024809;
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0xAA9,
        (int)"shell\\shell32\\unicpp\\desktopwallpaper.cpp",
        (const char *)0x80070057LL);
      return v10;
    }
    v18 = (CDesktopWallpaper *)((char *)this + 32);
    if ( CDesktopWallpaper::_IsDefaultSpotlightImageCollection((CDesktopWallpaper *)v7, a2) )
    {
      refreshed = CDesktopWallpaper::SetWallpaper(v18, 0LL, a2);
      if ( refreshed < 0 )
      {
        v27 = 2735LL;
        goto LABEL_51;
      }
LABEL_82:
      refreshed = CDesktopWallpaper::_RefreshCDMSpotlightHotspot(v47, v46);
      if ( refreshed >= 0 )
        goto LABEL_30;
      v27 = 2799LL;
LABEL_51:
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)v27,
        (int)"shell\\shell32\\unicpp\\desktopwallpaper.cpp",
        (const char *)(unsigned int)refreshed);
      return (unsigned int)refreshed;
    }
    v38[0] = 0;
    refreshed = CDesktopWallpaper::GetMonitorDevicePathCount(v18, v38);
    if ( refreshed < 0 )
    {
      v27 = 2740LL;
      goto LABEL_51;
    }
    v30 = 0;
    v31 = 0;
    while ( v8 < v38[0] )
    {
      v39 = 0LL;
      refreshed = CDesktopWallpaper::GetMonitorDevicePathAt(v18, v8, (char **)&v39, v29);
      if ( refreshed < 0 )
      {
        v27 = 2746LL;
        goto LABEL_51;
      }
      v50 = 0LL;
      if ( !(unsigned int)CDesktopWallpaper::GetMonitorRECT(v18, (char *)v39, &v50) )
      {
        if ( v50.right - v50.left >= (unsigned int)(v50.bottom - v50.top) )
          v30 = 1;
        else
          v31 = 1;
      }
      ++v8;
    }
    if ( v30 )
    {
      if ( !v31 )
      {
        refreshed = CDesktopWallpaper::SetWallpaper(v18, 0LL, a2);
        if ( refreshed < 0 )
        {
          v27 = 2767LL;
          goto LABEL_51;
        }
        goto LABEL_82;
      }
    }
    else if ( v31 )
    {
      refreshed = CDesktopWallpaper::SetWallpaper(v18, 0LL, a3);
      if ( refreshed < 0 )
      {
        v27 = 2772LL;
        goto LABEL_51;
      }
      goto LABEL_82;
    }
    refreshed = CDesktopWallpaper::SetWallpaper(v18, 0LL, a2);
    if ( refreshed >= 0 )
    {
      for ( i = 0; ; ++i )
      {
        if ( i >= v38[0] )
          goto LABEL_82;
        v39 = 0LL;
        MonitorDevicePathAt = CDesktopWallpaper::GetMonitorDevicePathAt(v18, i, (char **)&v39, v32);
        if ( MonitorDevicePathAt < 0 )
          break;
        v50 = 0LL;
        if ( !(unsigned int)CDesktopWallpaper::GetMonitorRECT(v18, (char *)v39, &v50)
          && v50.right - v50.left < (unsigned int)(v50.bottom - v50.top) )
        {
          MonitorDevicePathAt = CDesktopWallpaper::SetWallpaper(v18, v39, a3);
          if ( MonitorDevicePathAt < 0 )
          {
            v35 = 2792LL;
LABEL_81:
            wil::details::in1diag3::Return_Hr(
              retaddr,
              (void *)v35,
              (int)"shell\\shell32\\unicpp\\desktopwallpaper.cpp",
              (const char *)(unsigned int)MonitorDevicePathAt);
            return (unsigned int)MonitorDevicePathAt;
          }
        }
      }
      v35 = 2782LL;
      goto LABEL_81;
    }
    v27 = 2777LL;
    goto LABEL_51;
  }
  v40 = 0LL;
  v41 = 0LL;
  v42 = 0LL;
  v9 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::Initialize(
         (LPVOID *)&v40,
         g_hinst,
         0xCA31u);
  v10 = v9;
  if ( v9 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0xA8E,
      (int)"shell\\shell32\\unicpp\\desktopwallpaper.cpp",
      (const char *)(unsigned int)v9);
LABEL_28:
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((void **)&v40);
    return v10;
  }
  *(_QWORD *)v38 = 0LL;
  if ( (unsigned __int8)wil::details::FeatureImpl<__WilFeatureTraits_Feature_DesktopSpotlightIconVisibilityV2>::__private_IsEnabled(&`wil::Feature<__WilFeatureTraits_Feature_DesktopSpotlightIconVisibilityV2>::GetImpl'::`2'::impl) )
  {
    v11 = (wchar_t *)L"%SystemRoot%\\system32\\imageres.dll,-8205";
    v12 = wil::ExpandEnvironmentStringsW<wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>,256>((__int64)L"%SystemRoot%\\system32\\imageres.dll,-8205");
    if ( v12 < 0 )
    {
      v13 = 2707LL;
LABEL_7:
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)v13,
        (int)"shell\\shell32\\unicpp\\desktopwallpaper.cpp",
        (const char *)(unsigned int)v12);
LABEL_8:
      wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<char *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,char *,char *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<char *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,char *,char *,0,std::nullptr_t>>>((void **)v38);
      v10 = v12;
      goto LABEL_28;
    }
  }
  else
  {
    v11 = L"%SystemRoot%\\system32\\imageres.dll,-8201";
    v12 = wil::ExpandEnvironmentStringsW<wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>,256>((__int64)L"%SystemRoot%\\system32\\imageres.dll,-8201");
    if ( v12 < 0 )
    {
      v13 = 2712LL;
      goto LABEL_7;
    }
  }
  SaveAndEmitDesktopSpotlightIconShown((char *)v11);
  *(_QWORD *)&v50.left = 0LL;
  *(_QWORD *)&v50.right = 0LL;
  v51 = 0LL;
  v14 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::Initialize(
          (LPVOID *)&v50,
          g_hinst,
          0xCA34u);
  v10 = v14;
  if ( v14 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0xA9C,
      (int)"shell\\shell32\\unicpp\\desktopwallpaper.cpp",
      (const char *)(unsigned int)v14);
LABEL_13:
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((void **)&v50);
    wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<char *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,char *,char *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<char *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,char *,char *,0,std::nullptr_t>>>((void **)v38);
    goto LABEL_28;
  }
  *(_QWORD *)v43 = 0LL;
  v44 = 0LL;
  v45 = 0LL;
  v15 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::Initialize(
          (LPVOID *)v43,
          g_hinst,
          0xCA50u);
  v10 = v15;
  if ( v15 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0xA9E,
      (int)"shell\\shell32\\unicpp\\desktopwallpaper.cpp",
      (const char *)(unsigned int)v15);
LABEL_16:
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((void **)v43);
    goto LABEL_13;
  }
  v39 = 0LL;
  v16 = wil::ExpandEnvironmentStringsW<wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>,256>((__int64)L"%SystemRoot%\\web\\wallpaper\\windows\\img0.jpg");
  v10 = v16;
  if ( v16 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0xAA0,
      (int)"shell\\shell32\\unicpp\\desktopwallpaper.cpp",
      (const char *)(unsigned int)v16);
    wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<char *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,char *,char *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<char *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,char *,char *,0,std::nullptr_t>>>((void **)&v39);
    goto LABEL_16;
  }
  v17 = v47;
  v18 = (CDesktopWallpaper *)((char *)v47 + 32);
  v19 = CDesktopWallpaper::SetWallpaper((CDesktopWallpaper *)((char *)v47 + 32), 0LL, v39);
  v12 = v19;
  if ( v19 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0xAA1,
      (int)"shell\\shell32\\unicpp\\desktopwallpaper.cpp",
      (const char *)(unsigned int)v19);
    wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<char *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,char *,char *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<char *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,char *,char *,0,std::nullptr_t>>>((void **)&v39);
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((void **)v43);
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((void **)&v50);
    goto LABEL_8;
  }
  *(_OWORD *)v48 = 0LL;
  v49 = 0LL;
  LOBYTE(v37) = 0;
  LOBYTE(v36) = 0;
  v20 = CDesktopWallpaper::_SetSpotlightHotspot(
          (__int64)v17,
          v40,
          *(const unsigned __int16 **)&v50.left,
          *(unsigned __int16 **)v38,
          *(unsigned __int16 **)v43,
          v36,
          v37,
          v46,
          0LL,
          0LL);
  v21 = v48[0];
  if ( v48[0] )
  {
    v22 = v48[1];
    if ( v48[0] != v48[1] )
    {
      do
      {
        RelatedContentData::~RelatedContentData(v21);
        v21 = (RelatedContentData *)((char *)v21 + 64);
      }
      while ( v21 != v22 );
      v21 = v48[0];
    }
    std::_Deallocate<16,0>((char *)v21, (const struct std::nothrow_t *)((v49 - (_QWORD)v21) & 0xFFFFFFFFFFFFFFC0uLL));
  }
  if ( v20 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0xAA2,
      (int)"shell\\shell32\\unicpp\\desktopwallpaper.cpp",
      (const char *)(unsigned int)v20);
    wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<char *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,char *,char *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<char *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,char *,char *,0,std::nullptr_t>>>((void **)&v39);
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((void **)v43);
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((void **)&v50);
    wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<char *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,char *,char *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<char *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,char *,char *,0,std::nullptr_t>>>((void **)v38);
    v10 = v20;
    goto LABEL_28;
  }
  wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<char *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,char *,char *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<char *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,char *,char *,0,std::nullptr_t>>>((void **)&v39);
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((void **)v43);
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((void **)&v50);
  wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<char *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,char *,char *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<char *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,char *,char *,0,std::nullptr_t>>>((void **)v38);
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((void **)&v40);
LABEL_30:
  IsEnabled = wil::details::FeatureImpl<__WilFeatureTraits_Feature_ResetImagePositionOnDesktopSpotlightDisableBugFix>::__private_IsEnabled(&`wil::Feature<__WilFeatureTraits_Feature_ResetImagePositionOnDesktopSpotlightDisableBugFix>::GetImpl'::`2'::impl);
  v38[0] = 0;
  if ( IsEnabled )
  {
    if ( (int)CDesktopWallpaper::GetPosition(v18, (enum DESKTOP_WALLPAPER_POSITION *)v38) >= 0 )
    {
      v40 = 0LL;
      v41 = 0LL;
      v42 = 0LL;
      if ( (int)Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::Initialize(
                  &v40,
                  HKEY_CURRENT_USER,
                  L"Control Panel\\Desktop",
                  L"Wallpaper") >= 0 )
      {
        if ( v40 )
        {
          if ( *v40 )
          {
            if ( !IsDesktopSpotlightImage(v40) )
            {
              wil::details::FeatureImpl<__WilFeatureTraits_Feature_ResetImagePositionOnDesktopSpotlightDisableBugFix>::__private_IsEnabled(&`wil::Feature<__WilFeatureTraits_Feature_ResetImagePositionOnDesktopSpotlightDisableBugFix>::GetImpl'::`2'::impl);
              v24 = SHRegSetDWORD(
                      HKEY_CURRENT_USER,
                      L"SOFTWARE\\Microsoft\\Windows\\CurrentVersion\\DesktopSpotlight\\Settings",
                      L"WallpaperPositionPreSpotlight",
                      v38[0]);
              if ( v24 < 0 )
                wil::details::in1diag3::_Log_Hr(
                  retaddr,
                  (void *)0xA3,
                  (int)"shell\\inc\\DesktopSpotlightCommon.h",
                  (const char *)(unsigned int)v24);
            }
          }
        }
      }
      if ( v38[0] != 4 )
        CDesktopWallpaper::SetPosition((__int64)v18, 4u);
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((void **)&v40);
    }
  }
  else if ( (int)CDesktopWallpaper::GetPosition(v18, (enum DESKTOP_WALLPAPER_POSITION *)v38) >= 0 && v38[0] != 4 )
  {
    CDesktopWallpaper::SetPosition((__int64)v18, 4u);
  }
  return 0LL;
}
