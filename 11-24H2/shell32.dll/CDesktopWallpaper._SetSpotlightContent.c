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
  CFileSource ***v18; // rbx
  int v19; // eax
  int v20; // r14d
  RelatedContentData *v21; // rdi
  RelatedContentData *v22; // rsi
  char IsEnabled; // al
  int v24; // eax
  __int64 v25; // rax
  int refreshed; // edi
  __int64 v27; // rdx
  char v29; // r12
  char v30; // r15
  unsigned int i; // edi
  int MonitorDevicePathAt; // esi
  __int64 v33; // rdx
  __int64 v34; // [rsp+28h] [rbp-D8h]
  __int64 v35; // [rsp+30h] [rbp-D0h]
  unsigned int v36[2]; // [rsp+80h] [rbp-80h] BYREF
  unsigned __int16 *v37; // [rsp+88h] [rbp-78h] BYREF
  unsigned __int16 *v38; // [rsp+90h] [rbp-70h] BYREF
  __int64 v39; // [rsp+98h] [rbp-68h]
  __int64 v40; // [rsp+A0h] [rbp-60h]
  int v41[2]; // [rsp+A8h] [rbp-58h] BYREF
  __int64 v42; // [rsp+B0h] [rbp-50h]
  __int64 v43; // [rsp+B8h] [rbp-48h]
  unsigned __int16 *v44; // [rsp+C0h] [rbp-40h]
  CDesktopWallpaper *v45; // [rsp+C8h] [rbp-38h]
  RelatedContentData *v46[2]; // [rsp+D0h] [rbp-30h] BYREF
  __int64 v47; // [rsp+E0h] [rbp-20h]
  struct tagRECT v48; // [rsp+E8h] [rbp-18h] BYREF
  __int64 v49; // [rsp+F8h] [rbp-8h]
  wil::details::in1diag3 *retaddr; // [rsp+158h] [rbp+58h]

  v44 = a4;
  v45 = this;
  v8 = 0;
  if ( lstrcmpW(a4, L"1") )
  {
    if ( !a2 )
    {
      goto LABEL_88;
    }
    v25 = -1LL;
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
      ++v25;
    }
    while ( a3[v25] );
    if ( !v25 )
    {
LABEL_88:
      DesktopWallpaperTelemetry::InvalidArguments_SetSpotlightContent(v7);
      v10 = -2147024809;
      wil::details::in1diag3::Return_Hr(
        retaddr,
        2729LL,
        (__int64)"shell\\shell32\\unicpp\\desktopwallpaper.cpp",
        (const char *)0x80070057LL);
      return v10;
    }
    v18 = (CFileSource ***)((char *)this + 32);
    if ( CDesktopWallpaper::_IsDefaultSpotlightImageCollection((CDesktopWallpaper *)v7, a2) )
    {
      refreshed = CDesktopWallpaper::SetWallpaper(v18, 0LL, a2);
      if ( refreshed < 0 )
      {
        v27 = 2735LL;
        goto LABEL_51;
      }
LABEL_82:
      refreshed = CDesktopWallpaper::_RefreshCDMSpotlightHotspot(v45, v44);
      if ( refreshed >= 0 )
      {
        goto LABEL_30;
      }
      v27 = 2799LL;
LABEL_51:
      wil::details::in1diag3::Return_Hr(
        retaddr,
        v27,
        (__int64)"shell\\shell32\\unicpp\\desktopwallpaper.cpp",
        (const char *)(unsigned int)refreshed);
      return (unsigned int)refreshed;
    }
    v36[0] = 0;
    refreshed = CDesktopWallpaper::GetMonitorDevicePathCount((CDesktopWallpaper *)v18, v36);
    if ( refreshed < 0 )
    {
      v27 = 2740LL;
      goto LABEL_51;
    }
    v29 = 0;
    v30 = 0;
    while ( v8 < v36[0] )
    {
      v37 = 0LL;
      refreshed = CDesktopWallpaper::GetMonitorDevicePathAt((CDesktopWallpaper *)v18, v8, (char **)&v37);
      if ( refreshed < 0 )
      {
        v27 = 2746LL;
        goto LABEL_51;
      }
      v48 = 0LL;
      if ( !(unsigned int)CDesktopWallpaper::GetMonitorRECT((CDesktopWallpaper *)v18, (char *)v37, &v48) )
      {
        if ( v48.right - v48.left >= (unsigned int)(v48.bottom - v48.top) )
        {
          v29 = 1;
        }
        else
        {
          v30 = 1;
        }
      }
      ++v8;
    }
    if ( v29 )
    {
      if ( !v30 )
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
    else if ( v30 )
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
        if ( i >= v36[0] )
        {
          goto LABEL_82;
        }
        v37 = 0LL;
        MonitorDevicePathAt = CDesktopWallpaper::GetMonitorDevicePathAt((CDesktopWallpaper *)v18, i, (char **)&v37);
        if ( MonitorDevicePathAt < 0 )
        {
          break;
        }
        v48 = 0LL;
        if ( !(unsigned int)CDesktopWallpaper::GetMonitorRECT((CDesktopWallpaper *)v18, (char *)v37, &v48)
          && v48.right - v48.left < (unsigned int)(v48.bottom - v48.top) )
        {
          MonitorDevicePathAt = CDesktopWallpaper::SetWallpaper(v18, (char *)v37, a3);
          if ( MonitorDevicePathAt < 0 )
          {
            v33 = 2792LL;
LABEL_81:
            wil::details::in1diag3::Return_Hr(
              retaddr,
              v33,
              (__int64)"shell\\shell32\\unicpp\\desktopwallpaper.cpp",
              (const char *)(unsigned int)MonitorDevicePathAt);
            return (unsigned int)MonitorDevicePathAt;
          }
        }
      }
      v33 = 2782LL;
      goto LABEL_81;
    }
    v27 = 2777LL;
    goto LABEL_51;
  }
  v38 = 0LL;
  v39 = 0LL;
  v40 = 0LL;
  v9 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::Initialize(
         (__int64)&v38,
         g_hinst,
         0xCA31u);
  v10 = v9;
  if ( v9 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      2702LL,
      (__int64)"shell\\shell32\\unicpp\\desktopwallpaper.cpp",
      (const char *)(unsigned int)v9);
LABEL_28:
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((void **)&v38);
    return v10;
  }
  *(_QWORD *)v36 = 0LL;
  if ( wil::details::FeatureImpl<__WilFeatureTraits_Feature_DesktopSpotlightIconVisibilityV2>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_DesktopSpotlightIconVisibilityV2>::GetImpl'::`2'::impl) )
  {
    v11 = (wchar_t *)L"%SystemRoot%\\system32\\imageres.dll,-8205";
    v12 = wil::ExpandEnvironmentStringsW<wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>,256>(
            (__int64)L"%SystemRoot%\\system32\\imageres.dll,-8205",
            (__int64)v36);
    if ( v12 < 0 )
    {
      v13 = 2707LL;
LABEL_7:
      wil::details::in1diag3::Return_Hr(
        retaddr,
        v13,
        (__int64)"shell\\shell32\\unicpp\\desktopwallpaper.cpp",
        (const char *)(unsigned int)v12);
LABEL_8:
      wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<char *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,char *,char *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<char *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,char *,char *,0,std::nullptr_t>>>((void **)v36);
      v10 = v12;
      goto LABEL_28;
    }
  }
  else
  {
    v11 = L"%SystemRoot%\\system32\\imageres.dll,-8201";
    v12 = wil::ExpandEnvironmentStringsW<wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>,256>(
            (__int64)L"%SystemRoot%\\system32\\imageres.dll,-8201",
            (__int64)v36);
    if ( v12 < 0 )
    {
      v13 = 2712LL;
      goto LABEL_7;
    }
  }
  SaveAndEmitDesktopSpotlightIconShown((char *)v11);
  *(_QWORD *)&v48.left = 0LL;
  *(_QWORD *)&v48.right = 0LL;
  v49 = 0LL;
  v14 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::Initialize(
          (__int64)&v48,
          g_hinst,
          0xCA34u);
  v10 = v14;
  if ( v14 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      2716LL,
      (__int64)"shell\\shell32\\unicpp\\desktopwallpaper.cpp",
      (const char *)(unsigned int)v14);
LABEL_13:
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((void **)&v48);
    wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<char *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,char *,char *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<char *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,char *,char *,0,std::nullptr_t>>>((void **)v36);
    goto LABEL_28;
  }
  *(_QWORD *)v41 = 0LL;
  v42 = 0LL;
  v43 = 0LL;
  v15 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::Initialize(
          (__int64)v41,
          g_hinst,
          0xCA50u);
  v10 = v15;
  if ( v15 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      2718LL,
      (__int64)"shell\\shell32\\unicpp\\desktopwallpaper.cpp",
      (const char *)(unsigned int)v15);
LABEL_16:
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((void **)v41);
    goto LABEL_13;
  }
  v37 = 0LL;
  v16 = wil::ExpandEnvironmentStringsW<wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>,256>(
          (__int64)L"%SystemRoot%\\web\\wallpaper\\windows\\img0.jpg",
          (__int64)&v37);
  v10 = v16;
  if ( v16 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      2720LL,
      (__int64)"shell\\shell32\\unicpp\\desktopwallpaper.cpp",
      (const char *)(unsigned int)v16);
    wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<char *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,char *,char *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<char *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,char *,char *,0,std::nullptr_t>>>((void **)&v37);
    goto LABEL_16;
  }
  v17 = v45;
  v18 = (CFileSource ***)((char *)v45 + 32);
  v19 = CDesktopWallpaper::SetWallpaper((CFileSource ***)v45 + 4, 0LL, v37);
  v12 = v19;
  if ( v19 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      2721LL,
      (__int64)"shell\\shell32\\unicpp\\desktopwallpaper.cpp",
      (const char *)(unsigned int)v19);
    wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<char *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,char *,char *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<char *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,char *,char *,0,std::nullptr_t>>>((void **)&v37);
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((void **)v41);
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((void **)&v48);
    goto LABEL_8;
  }
  *(_OWORD *)v46 = 0LL;
  v47 = 0LL;
  LOBYTE(v35) = 0;
  LOBYTE(v34) = 0;
  v20 = CDesktopWallpaper::_SetSpotlightHotspot(
          (__int64)v17,
          (BYTE *)v38,
          *(BYTE **)&v48.left,
          *(unsigned __int16 **)v36,
          *(unsigned __int16 **)v41,
          v34,
          v35,
          v44,
          0LL,
          0LL,
          0LL,
          0LL,
          0LL,
          (__int64)v46,
          0LL);
  v21 = v46[0];
  if ( v46[0] )
  {
    v22 = v46[1];
    if ( v46[0] != v46[1] )
    {
      do
      {
        RelatedContentData::~RelatedContentData(v21);
        v21 = (RelatedContentData *)((char *)v21 + 64);
      }
      while ( v21 != v22 );
      v21 = v46[0];
    }
    std::_Deallocate<16,0>((char *)v21, (const struct std::nothrow_t *)((v47 - (_QWORD)v21) & 0xFFFFFFFFFFFFFFC0uLL));
  }
  if ( v20 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      2722LL,
      (__int64)"shell\\shell32\\unicpp\\desktopwallpaper.cpp",
      (const char *)(unsigned int)v20);
    wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<char *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,char *,char *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<char *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,char *,char *,0,std::nullptr_t>>>((void **)&v37);
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((void **)v41);
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((void **)&v48);
    wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<char *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,char *,char *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<char *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,char *,char *,0,std::nullptr_t>>>((void **)v36);
    v10 = v20;
    goto LABEL_28;
  }
  wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<char *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,char *,char *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<char *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,char *,char *,0,std::nullptr_t>>>((void **)&v37);
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((void **)v41);
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((void **)&v48);
  wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<char *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,char *,char *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<char *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,char *,char *,0,std::nullptr_t>>>((void **)v36);
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((void **)&v38);
LABEL_30:
  IsEnabled = wil::details::FeatureImpl<__WilFeatureTraits_Feature_ResetImagePositionOnDesktopSpotlightDisableBugFix>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_ResetImagePositionOnDesktopSpotlightDisableBugFix>::GetImpl'::`2'::impl);
  v36[0] = 0;
  if ( IsEnabled )
  {
    if ( (int)CDesktopWallpaper::GetPosition((CDesktopWallpaper *)v18, (enum DESKTOP_WALLPAPER_POSITION *)v36) >= 0 )
    {
      v38 = 0LL;
      v39 = 0LL;
      v40 = 0LL;
      if ( (int)Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::Initialize(
                  (void **)&v38,
                  HKEY_CURRENT_USER,
                  L"Control Panel\\Desktop",
                  L"Wallpaper") >= 0 )
      {
        if ( v38 )
        {
          if ( *v38 )
          {
            if ( !IsDesktopSpotlightImage(v38) )
            {
              wil::details::FeatureImpl<__WilFeatureTraits_Feature_ResetImagePositionOnDesktopSpotlightDisableBugFix>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_ResetImagePositionOnDesktopSpotlightDisableBugFix>::GetImpl'::`2'::impl);
              v24 = SHRegSetDWORD(
                      HKEY_CURRENT_USER,
                      L"SOFTWARE\\Microsoft\\Windows\\CurrentVersion\\DesktopSpotlight\\Settings",
                      L"WallpaperPositionPreSpotlight",
                      v36[0]);
              if ( v24 < 0 )
              {
                wil::details::in1diag3::_Log_Hr(
                  retaddr,
                  163LL,
                  (__int64)"shell\\inc\\DesktopSpotlightCommon.h",
                  (const char *)(unsigned int)v24);
              }
            }
          }
        }
      }
      if ( v36[0] != 4 )
      {
        CDesktopWallpaper::SetPosition((__int64)v18, 4u);
      }
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((void **)&v38);
    }
  }
  else if ( (int)CDesktopWallpaper::GetPosition((CDesktopWallpaper *)v18, (enum DESKTOP_WALLPAPER_POSITION *)v36) >= 0
         && v36[0] != 4 )
  {
    CDesktopWallpaper::SetPosition((__int64)v18, 4u);
  }
  return 0LL;
}
