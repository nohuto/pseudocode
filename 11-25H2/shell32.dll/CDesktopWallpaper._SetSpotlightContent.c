/*
 * XREFs of ?_SetSpotlightContent@CDesktopWallpaper@@AEAAJPEBG00@Z
 * Callers:
 *     ?SetSpotlightCollection@CDesktopWallpaper@@UEAAJPEBG00@Z
 * Callees:
 *     ??$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z
 *     ??$ExpandEnvironmentStringsW@V?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@wil@@$0BAA@@wil@@YAJPEBGAEAV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@0@@Z
 *     ??1?$unique_any_t@V?$unique_storage@U?$resource_policy@PEADP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEADPEAD$0A@$$T@details@wil@@@details@wil@@@wil@@QEAA@XZ
 *     ??1RelatedContentData@@QEAA@XZ
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_ResetImagePositionOnDesktopSpotlightDisableBugFix@@@details@wil@@QEAA_NXZ
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ
 *     ?_IsDefaultSpotlightImageCollection@CDesktopWallpaper@@AEAA_NPEBG@Z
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
 *     __security_check_cookie
 *     SaveAndEmitDesktopSpotlightIconShown
 *     SaveWallpaperPosition
 */

// Hidden C++ exception states: #wind=6
__int64 __fastcall CDesktopWallpaper::_SetSpotlightContent(
        CFileSource ***this,
        unsigned __int16 *a2,
        unsigned __int16 *a3,
        unsigned __int16 *a4)
{
  __int64 v7; // rcx
  __int64 v8; // r8
  char v9; // r13
  int v10; // eax
  __int64 v11; // r8
  unsigned int v12; // ebx
  int v13; // eax
  int v14; // eax
  int v15; // eax
  __int64 v16; // r8
  int v17; // eax
  CDesktopWallpaper *v18; // rbx
  int v19; // eax
  unsigned int v20; // edi
  int v21; // r14d
  RelatedContentData *v22; // rdi
  RelatedContentData *v23; // rsi
  char IsEnabled; // al
  __int64 v25; // rax
  bool IsDefaultSpotlightImageCollection; // al
  CFileSource ***v27; // rcx
  int refreshed; // edi
  __int64 v29; // rdx
  char v31; // r12
  unsigned int v32; // r14d
  int v33; // edi
  unsigned __int16 *v34; // r14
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
  unsigned __int16 *v48; // [rsp+C8h] [rbp-38h]
  CDesktopWallpaper *v49; // [rsp+D0h] [rbp-30h]
  RelatedContentData *v50[2]; // [rsp+D8h] [rbp-28h] BYREF
  __int64 v51; // [rsp+E8h] [rbp-18h]
  struct tagRECT v52; // [rsp+F0h] [rbp-10h] BYREF
  __int64 v53; // [rsp+100h] [rbp+0h]
  wil::details::in1diag3 *retaddr; // [rsp+148h] [rbp+48h]

  v48 = a4;
  v47 = a3;
  v49 = (CDesktopWallpaper *)this;
  v9 = 0;
  if ( !lstrcmpW(a4, L"1") )
  {
    v41 = 0LL;
    v42 = 0LL;
    v43 = 0LL;
    v10 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::Initialize(
            (__int64)&v41,
            g_hinst,
            0xCA31u);
    v12 = v10;
    if ( v10 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        3056LL,
        (__int64)"shell\\shell32\\unicpp\\desktopwallpaper.cpp",
        (const char *)(unsigned int)v10);
LABEL_24:
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((void **)&v41);
      return v12;
    }
    *(_QWORD *)v39 = 0LL;
    v13 = wil::ExpandEnvironmentStringsW<wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>,256>(
            (__int64)L"%SystemRoot%\\system32\\imageres.dll,-8205",
            (__int64)v39,
            v11);
    v12 = v13;
    if ( v13 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        3058LL,
        (__int64)"shell\\shell32\\unicpp\\desktopwallpaper.cpp",
        (const char *)(unsigned int)v13);
LABEL_6:
      wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<char *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,char *,char *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<char *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,char *,char *,0,std::nullptr_t>>>((void **)v39);
      goto LABEL_24;
    }
    SaveAndEmitDesktopSpotlightIconShown();
    *(_QWORD *)&v52.left = 0LL;
    *(_QWORD *)&v52.right = 0LL;
    v53 = 0LL;
    v14 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::Initialize(
            (__int64)&v52,
            g_hinst,
            0xCA34u);
    v12 = v14;
    if ( v14 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        3061LL,
        (__int64)"shell\\shell32\\unicpp\\desktopwallpaper.cpp",
        (const char *)(unsigned int)v14);
LABEL_9:
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((void **)&v52);
      goto LABEL_6;
    }
    *(_QWORD *)v44 = 0LL;
    v45 = 0LL;
    v46 = 0LL;
    v15 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::Initialize(
            (__int64)v44,
            g_hinst,
            0xCA50u);
    v12 = v15;
    if ( v15 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        3063LL,
        (__int64)"shell\\shell32\\unicpp\\desktopwallpaper.cpp",
        (const char *)(unsigned int)v15);
LABEL_12:
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((void **)v44);
      goto LABEL_9;
    }
    v40 = 0LL;
    v17 = wil::ExpandEnvironmentStringsW<wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>,256>(
            (__int64)L"%SystemRoot%\\web\\wallpaper\\windows\\img0.jpg",
            (__int64)&v40,
            v16);
    v12 = v17;
    if ( v17 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        3065LL,
        (__int64)"shell\\shell32\\unicpp\\desktopwallpaper.cpp",
        (const char *)(unsigned int)v17);
      wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<char *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,char *,char *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<char *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,char *,char *,0,std::nullptr_t>>>((void **)&v40);
      goto LABEL_12;
    }
    v18 = (CDesktopWallpaper *)(this + 4);
    v19 = CDesktopWallpaper::SetWallpaper(this + 4, 0LL, v40);
    v20 = v19;
    if ( v19 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        3066LL,
        (__int64)"shell\\shell32\\unicpp\\desktopwallpaper.cpp",
        (const char *)(unsigned int)v19);
      wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<char *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,char *,char *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<char *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,char *,char *,0,std::nullptr_t>>>((void **)&v40);
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((void **)v44);
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((void **)&v52);
      wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<char *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,char *,char *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<char *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,char *,char *,0,std::nullptr_t>>>((void **)v39);
      v12 = v20;
      goto LABEL_24;
    }
    *(_OWORD *)v50 = 0LL;
    v51 = 0LL;
    LOBYTE(v38) = 0;
    LOBYTE(v37) = 0;
    v21 = CDesktopWallpaper::_SetSpotlightHotspot(
            (__int64)v49,
            (BYTE *)v41,
            *(BYTE **)&v52.left,
            *(unsigned __int16 **)v39,
            *(unsigned __int16 **)v44,
            v37,
            v38,
            v48,
            0LL,
            0LL,
            0LL,
            0LL,
            0LL,
            (__int64)v50,
            0LL);
    v22 = v50[0];
    if ( v50[0] )
    {
      v23 = v50[1];
      if ( v50[0] != v50[1] )
      {
        do
        {
          RelatedContentData::~RelatedContentData(v22);
          v22 = (RelatedContentData *)((char *)v22 + 64);
        }
        while ( v22 != v23 );
        v22 = v50[0];
      }
      std::_Deallocate<16,0>(v22, (const struct std::nothrow_t *)((v51 - (_QWORD)v22) & 0xFFFFFFFFFFFFFFC0uLL));
    }
    if ( v21 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        3067LL,
        (__int64)"shell\\shell32\\unicpp\\desktopwallpaper.cpp",
        (const char *)(unsigned int)v21);
      wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<char *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,char *,char *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<char *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,char *,char *,0,std::nullptr_t>>>((void **)&v40);
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((void **)v44);
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((void **)&v52);
      wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<char *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,char *,char *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<char *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,char *,char *,0,std::nullptr_t>>>((void **)v39);
      v12 = v21;
      goto LABEL_24;
    }
    wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<char *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,char *,char *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<char *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,char *,char *,0,std::nullptr_t>>>((void **)&v40);
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((void **)v44);
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((void **)&v52);
    wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<char *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,char *,char *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<char *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,char *,char *,0,std::nullptr_t>>>((void **)v39);
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((void **)&v41);
    goto LABEL_26;
  }
  if ( !a2 )
  {
    goto LABEL_82;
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
    goto LABEL_82;
  }
  do
  {
    ++v25;
  }
  while ( a3[v25] );
  if ( !v25 )
  {
LABEL_82:
    DesktopWallpaperTelemetry::InvalidArguments_SetSpotlightContent(v7);
    v12 = -2147024809;
    wil::details::in1diag3::Return_Hr(
      retaddr,
      3074LL,
      (__int64)"shell\\shell32\\unicpp\\desktopwallpaper.cpp",
      (const char *)0x80070057LL);
    return v12;
  }
  v18 = (CDesktopWallpaper *)(this + 4);
  IsDefaultSpotlightImageCollection = CDesktopWallpaper::_IsDefaultSpotlightImageCollection(
                                        (CDesktopWallpaper *)v7,
                                        a2,
                                        v8);
  v27 = this + 4;
  if ( IsDefaultSpotlightImageCollection )
  {
    refreshed = CDesktopWallpaper::SetWallpaper(v27, 0LL, a2);
    if ( refreshed < 0 )
    {
      v29 = 3080LL;
      goto LABEL_46;
    }
LABEL_73:
    refreshed = CDesktopWallpaper::_RefreshCDMSpotlightHotspot(v49, v48);
    if ( refreshed >= 0 )
    {
LABEL_26:
      IsEnabled = wil::details::FeatureImpl<__WilFeatureTraits_Feature_ResetImagePositionOnDesktopSpotlightDisableBugFix>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_ResetImagePositionOnDesktopSpotlightDisableBugFix>::GetImpl'::`2'::impl);
      v39[0] = 0;
      if ( IsEnabled )
      {
        if ( (int)CDesktopWallpaper::GetPosition(v18, (enum DESKTOP_WALLPAPER_POSITION *)v39) >= 0 )
        {
          v41 = 0LL;
          v42 = 0LL;
          v43 = 0LL;
          if ( (int)Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::Initialize(
                      (void **)&v41,
                      HKEY_CURRENT_USER,
                      L"Control Panel\\Desktop",
                      L"Wallpaper") >= 0
            && v41
            && *v41
            && !IsDesktopSpotlightImage(v41) )
          {
            SaveWallpaperPosition(v39[0]);
          }
          if ( v39[0] != 4 )
          {
            CDesktopWallpaper::SetPosition((__int64)v18, 4u);
          }
          Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((void **)&v41);
        }
      }
      else if ( (int)CDesktopWallpaper::GetPosition(v18, (enum DESKTOP_WALLPAPER_POSITION *)v39) >= 0 && v39[0] != 4 )
      {
        CDesktopWallpaper::SetPosition((__int64)v18, 4u);
      }
      return 0LL;
    }
    v29 = 3144LL;
LABEL_46:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      v29,
      (__int64)"shell\\shell32\\unicpp\\desktopwallpaper.cpp",
      (const char *)(unsigned int)refreshed);
    return (unsigned int)refreshed;
  }
  v39[0] = 0;
  refreshed = CDesktopWallpaper::GetMonitorDevicePathCount((CDesktopWallpaper *)v27, v39);
  if ( refreshed < 0 )
  {
    v29 = 3085LL;
    goto LABEL_46;
  }
  v31 = 0;
  v32 = 0;
  if ( v39[0] )
  {
    do
    {
      v40 = 0LL;
      refreshed = CDesktopWallpaper::GetMonitorDevicePathAt(v18, v32, (char **)&v40);
      if ( refreshed < 0 )
      {
        v29 = 3091LL;
        goto LABEL_46;
      }
      v52 = 0LL;
      if ( !(unsigned int)CDesktopWallpaper::GetMonitorRECT(v18, (char *)v40, &v52) )
      {
        if ( v52.right - v52.left >= (unsigned int)(v52.bottom - v52.top) )
        {
          v9 = 1;
        }
        else
        {
          v31 = 1;
        }
      }
      ++v32;
    }
    while ( v32 < v39[0] );
    if ( v9 )
    {
      if ( v31 )
      {
        goto LABEL_64;
      }
      refreshed = CDesktopWallpaper::SetWallpaper((CFileSource ***)v18, 0LL, a2);
      if ( refreshed < 0 )
      {
        v29 = 3112LL;
        goto LABEL_46;
      }
    }
    else
    {
      if ( !v31 )
      {
        goto LABEL_64;
      }
      refreshed = CDesktopWallpaper::SetWallpaper((CFileSource ***)v18, 0LL, v47);
      if ( refreshed < 0 )
      {
        v29 = 3117LL;
        goto LABEL_46;
      }
    }
    goto LABEL_73;
  }
LABEL_64:
  refreshed = CDesktopWallpaper::SetWallpaper((CFileSource ***)v18, 0LL, a2);
  if ( refreshed < 0 )
  {
    v29 = 3122LL;
    goto LABEL_46;
  }
  v33 = 0;
  if ( !v39[0] )
  {
    goto LABEL_73;
  }
  v34 = v47;
  while ( 1 )
  {
    v40 = 0LL;
    MonitorDevicePathAt = CDesktopWallpaper::GetMonitorDevicePathAt(v18, v33, (char **)&v40);
    if ( MonitorDevicePathAt < 0 )
    {
      break;
    }
    v52 = 0LL;
    if ( !(unsigned int)CDesktopWallpaper::GetMonitorRECT(v18, (char *)v40, &v52)
      && v52.right - v52.left < (unsigned int)(v52.bottom - v52.top) )
    {
      MonitorDevicePathAt = CDesktopWallpaper::SetWallpaper((CFileSource ***)v18, (char *)v40, v34);
      if ( MonitorDevicePathAt < 0 )
      {
        v36 = 3137LL;
        goto LABEL_77;
      }
    }
    if ( ++v33 >= v39[0] )
    {
      goto LABEL_73;
    }
  }
  v36 = 3127LL;
LABEL_77:
  wil::details::in1diag3::Return_Hr(
    retaddr,
    v36,
    (__int64)"shell\\shell32\\unicpp\\desktopwallpaper.cpp",
    (const char *)(unsigned int)MonitorDevicePathAt);
  return (unsigned int)MonitorDevicePathAt;
}
