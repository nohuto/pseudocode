/*
 * XREFs of ?_SetSpotlightContent@CDesktopWallpaper@@AEAAJPEBG00@Z
 * Callers:
 *     ?SetSpotlightCollection@CDesktopWallpaper@@UEAAJPEBG00@Z
 * Callees:
 *     ??$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z
 *     ??$ExpandEnvironmentStringsW@V?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@wil@@$0BAA@@wil@@YAJPEBGAEAV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@0@@Z
 *     ??1?$unique_any_t@V?$unique_storage@U?$resource_policy@PEADP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEADPEAD$0A@$$T@details@wil@@@details@wil@@@wil@@QEAA@XZ
 *     ??1RelatedContentData@@QEAA@XZ
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_DesktopSpotlightIconVisibilityV2@@@details@wil@@QEAA_NXZ
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_ResetImagePositionOnDesktopSpotlightDisableBugFix@@@details@wil@@QEAA_NW4ReportingKind@3@@Z
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_ResetImagePositionOnDesktopSpotlightDisableBugFix@@@details@wil@@QEAA_NXZ
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ
 *     ?_IsDefaultSpotlightImageCollection@CDesktopWallpaper@@AEAA_NPEBG@Z
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?_RefreshCDMSpotlightHotspot@CDesktopWallpaper@@AEAAJPEBG@Z
 *     ?_SetSpotlightHotspot@CDesktopWallpaper@@AEAAJPEBG000_N1000000AEBV?$vector@URelatedContentData@@V?$allocator@URelatedContentData@@@std@@@std@@0@Z
 *     ?GetMonitorDevicePathAt@CDesktopWallpaper@@UEAAJIPEAPEAG@Z
 *     ?GetMonitorDevicePathCount@CDesktopWallpaper@@UEAAJPEAI@Z
 *     ?GetMonitorRECT@CDesktopWallpaper@@UEAAJPEBGPEAUtagRECT@@@Z
 *     ?GetPosition@CDesktopWallpaper@@UEAAJPEAW4DESKTOP_WALLPAPER_POSITION@@@Z
 *     ?Initialize@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAAJPEAUHINSTANCE__@@IG@Z
 *     ?Initialize@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAAJPEAUHKEY__@@PEBG1@Z
 *     ?InvalidArguments_SetSpotlightContent@DesktopWallpaperTelemetry@@SAXXZ
 *     ?IsDesktopSpotlightImage@@YA_NPEBG@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?SetPosition@CDesktopWallpaper@@UEAAJW4DESKTOP_WALLPAPER_POSITION@@@Z
 *     ?SetWallpaper@CDesktopWallpaper@@UEAAJPEBG0@Z
 *     ?SHRegSetDWORD@@YAJPEAUHKEY__@@PEBG1K@Z
 *     __security_check_cookie
 *     SaveAndEmitDesktopSpotlightIconShown
 */

// Hidden C++ exception states: #wind=6
__int64 __fastcall CDesktopWallpaper::_SetSpotlightContent(
        CDesktopWallpaper *this,
        const unsigned __int16 *a2,
        const unsigned __int16 *a3,
        unsigned __int16 *a4)
{
  __int64 v7; // rcx
  __int64 v8; // r8
  unsigned int v9; // r14d
  int v10; // eax
  unsigned int v11; // ebx
  __int64 v12; // r8
  wchar_t *v13; // rbx
  int v14; // edi
  __int64 v15; // rdx
  int v16; // eax
  int v17; // eax
  __int64 v18; // r8
  int v19; // eax
  CDesktopWallpaper *v20; // rsi
  CFileSource ***v21; // rbx
  int v22; // eax
  int v23; // r14d
  RelatedContentData *v24; // rdi
  RelatedContentData *v25; // rsi
  char IsEnabled; // al
  int v27; // eax
  __int64 v28; // rax
  int refreshed; // edi
  __int64 v30; // rdx
  char v32; // r12
  char v33; // r15
  unsigned int i; // edi
  int MonitorDevicePathAt; // esi
  __int64 v36; // rdx
  __int64 v37; // [rsp+28h] [rbp-D8h]
  __int64 v38; // [rsp+30h] [rbp-D0h]
  unsigned int v39[2]; // [rsp+80h] [rbp-80h] BYREF
  unsigned __int16 *v40; // [rsp+88h] [rbp-78h] BYREF
  unsigned __int16 *v41; // [rsp+90h] [rbp-70h] BYREF
  __int64 v42; // [rsp+98h] [rbp-68h]
  __int64 v43; // [rsp+A0h] [rbp-60h]
  int v44[2]; // [rsp+A8h] [rbp-58h] BYREF
  __int64 v45; // [rsp+B0h] [rbp-50h]
  __int64 v46; // [rsp+B8h] [rbp-48h]
  unsigned __int16 *v47; // [rsp+C0h] [rbp-40h]
  CDesktopWallpaper *v48; // [rsp+C8h] [rbp-38h]
  RelatedContentData *v49[2]; // [rsp+D0h] [rbp-30h] BYREF
  __int64 v50; // [rsp+E0h] [rbp-20h]
  struct tagRECT v51; // [rsp+E8h] [rbp-18h] BYREF
  __int64 v52; // [rsp+F8h] [rbp-8h]
  wil::details::in1diag3 *retaddr; // [rsp+158h] [rbp+58h]

  v47 = a4;
  v48 = this;
  v9 = 0;
  if ( lstrcmpW(a4, L"1") )
  {
    if ( !a2 )
    {
      goto LABEL_88;
    }
    v28 = -1LL;
    v7 = -1LL;
    do
    {
      ++v7;
    }
    while ( a2[v7] );
    if ( !v7 || !a3 )
    {
      goto LABEL_88;
    }
    do
    {
      ++v28;
    }
    while ( a3[v28] );
    if ( !v28 )
    {
LABEL_88:
      DesktopWallpaperTelemetry::InvalidArguments_SetSpotlightContent(v7);
      v11 = -2147024809;
      wil::details::in1diag3::Return_Hr(
        retaddr,
        2729LL,
        (__int64)"shell\\shell32\\unicpp\\desktopwallpaper.cpp",
        (const char *)0x80070057LL);
      return v11;
    }
    v21 = (CFileSource ***)((char *)this + 32);
    if ( CDesktopWallpaper::_IsDefaultSpotlightImageCollection((CDesktopWallpaper *)v7, a2, v8) )
    {
      refreshed = CDesktopWallpaper::SetWallpaper(v21, 0LL, a2);
      if ( refreshed < 0 )
      {
        v30 = 2735LL;
        goto LABEL_51;
      }
LABEL_82:
      refreshed = CDesktopWallpaper::_RefreshCDMSpotlightHotspot(v48, v47);
      if ( refreshed >= 0 )
      {
        goto LABEL_30;
      }
      v30 = 2799LL;
LABEL_51:
      wil::details::in1diag3::Return_Hr(
        retaddr,
        v30,
        (__int64)"shell\\shell32\\unicpp\\desktopwallpaper.cpp",
        (const char *)(unsigned int)refreshed);
      return (unsigned int)refreshed;
    }
    v39[0] = 0;
    refreshed = CDesktopWallpaper::GetMonitorDevicePathCount((CDesktopWallpaper *)v21, v39);
    if ( refreshed < 0 )
    {
      v30 = 2740LL;
      goto LABEL_51;
    }
    v32 = 0;
    v33 = 0;
    while ( v9 < v39[0] )
    {
      v40 = 0LL;
      refreshed = CDesktopWallpaper::GetMonitorDevicePathAt((CDesktopWallpaper *)v21, v9, (char **)&v40);
      if ( refreshed < 0 )
      {
        v30 = 2746LL;
        goto LABEL_51;
      }
      v51 = 0LL;
      if ( !(unsigned int)CDesktopWallpaper::GetMonitorRECT((CDesktopWallpaper *)v21, (char *)v40, &v51) )
      {
        if ( v51.right - v51.left >= (unsigned int)(v51.bottom - v51.top) )
        {
          v32 = 1;
        }
        else
        {
          v33 = 1;
        }
      }
      ++v9;
    }
    if ( v32 )
    {
      if ( !v33 )
      {
        refreshed = CDesktopWallpaper::SetWallpaper(v21, 0LL, a2);
        if ( refreshed < 0 )
        {
          v30 = 2767LL;
          goto LABEL_51;
        }
        goto LABEL_82;
      }
    }
    else if ( v33 )
    {
      refreshed = CDesktopWallpaper::SetWallpaper(v21, 0LL, a3);
      if ( refreshed < 0 )
      {
        v30 = 2772LL;
        goto LABEL_51;
      }
      goto LABEL_82;
    }
    refreshed = CDesktopWallpaper::SetWallpaper(v21, 0LL, a2);
    if ( refreshed >= 0 )
    {
      for ( i = 0; ; ++i )
      {
        if ( i >= v39[0] )
        {
          goto LABEL_82;
        }
        v40 = 0LL;
        MonitorDevicePathAt = CDesktopWallpaper::GetMonitorDevicePathAt((CDesktopWallpaper *)v21, i, (char **)&v40);
        if ( MonitorDevicePathAt < 0 )
        {
          break;
        }
        v51 = 0LL;
        if ( !(unsigned int)CDesktopWallpaper::GetMonitorRECT((CDesktopWallpaper *)v21, (char *)v40, &v51)
          && v51.right - v51.left < (unsigned int)(v51.bottom - v51.top) )
        {
          MonitorDevicePathAt = CDesktopWallpaper::SetWallpaper(v21, (char *)v40, a3);
          if ( MonitorDevicePathAt < 0 )
          {
            v36 = 2792LL;
LABEL_81:
            wil::details::in1diag3::Return_Hr(
              retaddr,
              v36,
              (__int64)"shell\\shell32\\unicpp\\desktopwallpaper.cpp",
              (const char *)(unsigned int)MonitorDevicePathAt);
            return (unsigned int)MonitorDevicePathAt;
          }
        }
      }
      v36 = 2782LL;
      goto LABEL_81;
    }
    v30 = 2777LL;
    goto LABEL_51;
  }
  v41 = 0LL;
  v42 = 0LL;
  v43 = 0LL;
  v10 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::Initialize(
          (__int64)&v41,
          g_hinst,
          0xCA31u);
  v11 = v10;
  if ( v10 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      2702LL,
      (__int64)"shell\\shell32\\unicpp\\desktopwallpaper.cpp",
      (const char *)(unsigned int)v10);
LABEL_28:
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((void **)&v41);
    return v11;
  }
  *(_QWORD *)v39 = 0LL;
  if ( wil::details::FeatureImpl<__WilFeatureTraits_Feature_DesktopSpotlightIconVisibilityV2>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_DesktopSpotlightIconVisibilityV2>::GetImpl'::`2'::impl) )
  {
    v13 = (wchar_t *)L"%SystemRoot%\\system32\\imageres.dll,-8205";
    v14 = wil::ExpandEnvironmentStringsW<wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>,256>(
            (__int64)L"%SystemRoot%\\system32\\imageres.dll,-8205",
            (__int64)v39,
            v12);
    if ( v14 < 0 )
    {
      v15 = 2707LL;
LABEL_7:
      wil::details::in1diag3::Return_Hr(
        retaddr,
        v15,
        (__int64)"shell\\shell32\\unicpp\\desktopwallpaper.cpp",
        (const char *)(unsigned int)v14);
LABEL_8:
      wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<char *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,char *,char *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<char *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,char *,char *,0,std::nullptr_t>>>((void **)v39);
      v11 = v14;
      goto LABEL_28;
    }
  }
  else
  {
    v13 = L"%SystemRoot%\\system32\\imageres.dll,-8201";
    v14 = wil::ExpandEnvironmentStringsW<wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>,256>(
            (__int64)L"%SystemRoot%\\system32\\imageres.dll,-8201",
            (__int64)v39,
            v12);
    if ( v14 < 0 )
    {
      v15 = 2712LL;
      goto LABEL_7;
    }
  }
  SaveAndEmitDesktopSpotlightIconShown((char *)v13);
  *(_QWORD *)&v51.left = 0LL;
  *(_QWORD *)&v51.right = 0LL;
  v52 = 0LL;
  v16 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::Initialize(
          (__int64)&v51,
          g_hinst,
          0xCA34u);
  v11 = v16;
  if ( v16 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      2716LL,
      (__int64)"shell\\shell32\\unicpp\\desktopwallpaper.cpp",
      (const char *)(unsigned int)v16);
LABEL_13:
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((void **)&v51);
    wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<char *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,char *,char *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<char *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,char *,char *,0,std::nullptr_t>>>((void **)v39);
    goto LABEL_28;
  }
  *(_QWORD *)v44 = 0LL;
  v45 = 0LL;
  v46 = 0LL;
  v17 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::Initialize(
          (__int64)v44,
          g_hinst,
          0xCA50u);
  v11 = v17;
  if ( v17 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      2718LL,
      (__int64)"shell\\shell32\\unicpp\\desktopwallpaper.cpp",
      (const char *)(unsigned int)v17);
LABEL_16:
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((void **)v44);
    goto LABEL_13;
  }
  v40 = 0LL;
  v19 = wil::ExpandEnvironmentStringsW<wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>,256>(
          (__int64)L"%SystemRoot%\\web\\wallpaper\\windows\\img0.jpg",
          (__int64)&v40,
          v18);
  v11 = v19;
  if ( v19 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      2720LL,
      (__int64)"shell\\shell32\\unicpp\\desktopwallpaper.cpp",
      (const char *)(unsigned int)v19);
    wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<char *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,char *,char *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<char *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,char *,char *,0,std::nullptr_t>>>((void **)&v40);
    goto LABEL_16;
  }
  v20 = v48;
  v21 = (CFileSource ***)((char *)v48 + 32);
  v22 = CDesktopWallpaper::SetWallpaper((CFileSource ***)v48 + 4, 0LL, v40);
  v14 = v22;
  if ( v22 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      2721LL,
      (__int64)"shell\\shell32\\unicpp\\desktopwallpaper.cpp",
      (const char *)(unsigned int)v22);
    wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<char *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,char *,char *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<char *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,char *,char *,0,std::nullptr_t>>>((void **)&v40);
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((void **)v44);
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((void **)&v51);
    goto LABEL_8;
  }
  *(_OWORD *)v49 = 0LL;
  v50 = 0LL;
  LOBYTE(v38) = 0;
  LOBYTE(v37) = 0;
  v23 = CDesktopWallpaper::_SetSpotlightHotspot(
          (__int64)v20,
          (BYTE *)v41,
          *(BYTE **)&v51.left,
          *(unsigned __int16 **)v39,
          *(unsigned __int16 **)v44,
          v37,
          v38,
          v47,
          0LL,
          0LL,
          0LL,
          0LL,
          0LL,
          (__int64)v49,
          0LL);
  v24 = v49[0];
  if ( v49[0] )
  {
    v25 = v49[1];
    if ( v49[0] != v49[1] )
    {
      do
      {
        RelatedContentData::~RelatedContentData(v24);
        v24 = (RelatedContentData *)((char *)v24 + 64);
      }
      while ( v24 != v25 );
      v24 = v49[0];
    }
    std::_Deallocate<16,0>((char *)v24, (const struct std::nothrow_t *)((v50 - (_QWORD)v24) & 0xFFFFFFFFFFFFFFC0uLL));
  }
  if ( v23 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      2722LL,
      (__int64)"shell\\shell32\\unicpp\\desktopwallpaper.cpp",
      (const char *)(unsigned int)v23);
    wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<char *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,char *,char *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<char *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,char *,char *,0,std::nullptr_t>>>((void **)&v40);
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((void **)v44);
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((void **)&v51);
    wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<char *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,char *,char *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<char *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,char *,char *,0,std::nullptr_t>>>((void **)v39);
    v11 = v23;
    goto LABEL_28;
  }
  wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<char *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,char *,char *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<char *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,char *,char *,0,std::nullptr_t>>>((void **)&v40);
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((void **)v44);
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((void **)&v51);
  wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<char *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,char *,char *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<char *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,char *,char *,0,std::nullptr_t>>>((void **)v39);
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((void **)&v41);
LABEL_30:
  IsEnabled = wil::details::FeatureImpl<__WilFeatureTraits_Feature_ResetImagePositionOnDesktopSpotlightDisableBugFix>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_ResetImagePositionOnDesktopSpotlightDisableBugFix>::GetImpl'::`2'::impl);
  v39[0] = 0;
  if ( IsEnabled )
  {
    if ( (int)CDesktopWallpaper::GetPosition((CDesktopWallpaper *)v21, (enum DESKTOP_WALLPAPER_POSITION *)v39) >= 0 )
    {
      v41 = 0LL;
      v42 = 0LL;
      v43 = 0LL;
      if ( (int)Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::Initialize(
                  (void **)&v41,
                  HKEY_CURRENT_USER,
                  L"Control Panel\\Desktop",
                  L"Wallpaper") >= 0 )
      {
        if ( v41 )
        {
          if ( *v41 )
          {
            if ( !IsDesktopSpotlightImage(v41) )
            {
              wil::details::FeatureImpl<__WilFeatureTraits_Feature_ResetImagePositionOnDesktopSpotlightDisableBugFix>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_ResetImagePositionOnDesktopSpotlightDisableBugFix>::GetImpl'::`2'::impl);
              v27 = SHRegSetDWORD(
                      HKEY_CURRENT_USER,
                      L"SOFTWARE\\Microsoft\\Windows\\CurrentVersion\\DesktopSpotlight\\Settings",
                      L"WallpaperPositionPreSpotlight",
                      v39[0]);
              if ( v27 < 0 )
              {
                wil::details::in1diag3::_Log_Hr(
                  retaddr,
                  163LL,
                  (__int64)"shell\\inc\\DesktopSpotlightCommon.h",
                  (const char *)(unsigned int)v27);
              }
            }
          }
        }
      }
      if ( v39[0] != 4 )
      {
        CDesktopWallpaper::SetPosition((__int64)v21, 4u);
      }
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((void **)&v41);
    }
  }
  else if ( (int)CDesktopWallpaper::GetPosition((CDesktopWallpaper *)v21, (enum DESKTOP_WALLPAPER_POSITION *)v39) >= 0
         && v39[0] != 4 )
  {
    CDesktopWallpaper::SetPosition((__int64)v21, 4u);
  }
  return 0LL;
}
