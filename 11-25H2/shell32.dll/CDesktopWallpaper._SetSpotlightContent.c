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
  char v8; // r13
  int v9; // eax
  unsigned int v10; // ebx
  int v11; // eax
  int v12; // eax
  int v13; // eax
  int v14; // eax
  CDesktopWallpaper *v15; // rbx
  int v16; // eax
  unsigned int v17; // edi
  int v18; // r14d
  RelatedContentData *v19; // rdi
  RelatedContentData *v20; // rsi
  char IsEnabled; // al
  __int64 v22; // rax
  bool IsDefaultSpotlightImageCollection; // al
  CFileSource ***v24; // rcx
  int refreshed; // edi
  __int64 v26; // rdx
  char v28; // r12
  unsigned int v29; // r14d
  int v30; // edi
  unsigned __int16 *v31; // r14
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
  unsigned __int16 *v45; // [rsp+C8h] [rbp-38h]
  CDesktopWallpaper *v46; // [rsp+D0h] [rbp-30h]
  RelatedContentData *v47[2]; // [rsp+D8h] [rbp-28h] BYREF
  __int64 v48; // [rsp+E8h] [rbp-18h]
  struct tagRECT v49; // [rsp+F0h] [rbp-10h] BYREF
  __int64 v50; // [rsp+100h] [rbp+0h]
  wil::details::in1diag3 *retaddr; // [rsp+148h] [rbp+48h]

  v45 = a4;
  v44 = a3;
  v46 = (CDesktopWallpaper *)this;
  v8 = 0;
  if ( !lstrcmpW(a4, L"1") )
  {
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
        3056LL,
        (__int64)"shell\\shell32\\unicpp\\desktopwallpaper.cpp",
        (const char *)(unsigned int)v9);
LABEL_24:
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((void **)&v38);
      return v10;
    }
    *(_QWORD *)v36 = 0LL;
    v11 = wil::ExpandEnvironmentStringsW<wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>,256>(
            (__int64)L"%SystemRoot%\\system32\\imageres.dll,-8205",
            (__int64)v36);
    v10 = v11;
    if ( v11 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        3058LL,
        (__int64)"shell\\shell32\\unicpp\\desktopwallpaper.cpp",
        (const char *)(unsigned int)v11);
LABEL_6:
      wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<char *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,char *,char *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<char *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,char *,char *,0,std::nullptr_t>>>((void **)v36);
      goto LABEL_24;
    }
    SaveAndEmitDesktopSpotlightIconShown();
    *(_QWORD *)&v49.left = 0LL;
    *(_QWORD *)&v49.right = 0LL;
    v50 = 0LL;
    v12 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::Initialize(
            (__int64)&v49,
            g_hinst,
            0xCA34u);
    v10 = v12;
    if ( v12 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        3061LL,
        (__int64)"shell\\shell32\\unicpp\\desktopwallpaper.cpp",
        (const char *)(unsigned int)v12);
LABEL_9:
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((void **)&v49);
      goto LABEL_6;
    }
    *(_QWORD *)v41 = 0LL;
    v42 = 0LL;
    v43 = 0LL;
    v13 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::Initialize(
            (__int64)v41,
            g_hinst,
            0xCA50u);
    v10 = v13;
    if ( v13 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        3063LL,
        (__int64)"shell\\shell32\\unicpp\\desktopwallpaper.cpp",
        (const char *)(unsigned int)v13);
LABEL_12:
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((void **)v41);
      goto LABEL_9;
    }
    v37 = 0LL;
    v14 = wil::ExpandEnvironmentStringsW<wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>,256>(
            (__int64)L"%SystemRoot%\\web\\wallpaper\\windows\\img0.jpg",
            (__int64)&v37);
    v10 = v14;
    if ( v14 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        3065LL,
        (__int64)"shell\\shell32\\unicpp\\desktopwallpaper.cpp",
        (const char *)(unsigned int)v14);
      wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<char *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,char *,char *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<char *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,char *,char *,0,std::nullptr_t>>>((void **)&v37);
      goto LABEL_12;
    }
    v15 = (CDesktopWallpaper *)(this + 4);
    v16 = CDesktopWallpaper::SetWallpaper(this + 4, 0LL, v37);
    v17 = v16;
    if ( v16 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        3066LL,
        (__int64)"shell\\shell32\\unicpp\\desktopwallpaper.cpp",
        (const char *)(unsigned int)v16);
      wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<char *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,char *,char *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<char *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,char *,char *,0,std::nullptr_t>>>((void **)&v37);
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((void **)v41);
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((void **)&v49);
      wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<char *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,char *,char *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<char *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,char *,char *,0,std::nullptr_t>>>((void **)v36);
      v10 = v17;
      goto LABEL_24;
    }
    *(_OWORD *)v47 = 0LL;
    v48 = 0LL;
    LOBYTE(v35) = 0;
    LOBYTE(v34) = 0;
    v18 = CDesktopWallpaper::_SetSpotlightHotspot(
            (__int64)v46,
            (BYTE *)v38,
            *(BYTE **)&v49.left,
            *(unsigned __int16 **)v36,
            *(unsigned __int16 **)v41,
            v34,
            v35,
            v45,
            0LL,
            0LL,
            0LL,
            0LL,
            0LL,
            (__int64)v47,
            0LL);
    v19 = v47[0];
    if ( v47[0] )
    {
      v20 = v47[1];
      if ( v47[0] != v47[1] )
      {
        do
        {
          RelatedContentData::~RelatedContentData(v19);
          v19 = (RelatedContentData *)((char *)v19 + 64);
        }
        while ( v19 != v20 );
        v19 = v47[0];
      }
      std::_Deallocate<16,0>(v19, (const struct std::nothrow_t *)((v48 - (_QWORD)v19) & 0xFFFFFFFFFFFFFFC0uLL));
    }
    if ( v18 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        3067LL,
        (__int64)"shell\\shell32\\unicpp\\desktopwallpaper.cpp",
        (const char *)(unsigned int)v18);
      wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<char *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,char *,char *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<char *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,char *,char *,0,std::nullptr_t>>>((void **)&v37);
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((void **)v41);
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((void **)&v49);
      wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<char *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,char *,char *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<char *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,char *,char *,0,std::nullptr_t>>>((void **)v36);
      v10 = v18;
      goto LABEL_24;
    }
    wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<char *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,char *,char *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<char *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,char *,char *,0,std::nullptr_t>>>((void **)&v37);
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((void **)v41);
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((void **)&v49);
    wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<char *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,char *,char *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<char *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,char *,char *,0,std::nullptr_t>>>((void **)v36);
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((void **)&v38);
    goto LABEL_26;
  }
  if ( !a2 )
  {
    goto LABEL_82;
  }
  v22 = -1LL;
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
    ++v22;
  }
  while ( a3[v22] );
  if ( !v22 )
  {
LABEL_82:
    DesktopWallpaperTelemetry::InvalidArguments_SetSpotlightContent(v7);
    v10 = -2147024809;
    wil::details::in1diag3::Return_Hr(
      retaddr,
      3074LL,
      (__int64)"shell\\shell32\\unicpp\\desktopwallpaper.cpp",
      (const char *)0x80070057LL);
    return v10;
  }
  v15 = (CDesktopWallpaper *)(this + 4);
  IsDefaultSpotlightImageCollection = CDesktopWallpaper::_IsDefaultSpotlightImageCollection((CDesktopWallpaper *)v7, a2);
  v24 = this + 4;
  if ( IsDefaultSpotlightImageCollection )
  {
    refreshed = CDesktopWallpaper::SetWallpaper(v24, 0LL, a2);
    if ( refreshed < 0 )
    {
      v26 = 3080LL;
      goto LABEL_46;
    }
LABEL_73:
    refreshed = CDesktopWallpaper::_RefreshCDMSpotlightHotspot(v46, v45);
    if ( refreshed >= 0 )
    {
LABEL_26:
      IsEnabled = wil::details::FeatureImpl<__WilFeatureTraits_Feature_ResetImagePositionOnDesktopSpotlightDisableBugFix>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_ResetImagePositionOnDesktopSpotlightDisableBugFix>::GetImpl'::`2'::impl);
      v36[0] = 0;
      if ( IsEnabled )
      {
        if ( (int)CDesktopWallpaper::GetPosition(v15, (enum DESKTOP_WALLPAPER_POSITION *)v36) >= 0 )
        {
          v38 = 0LL;
          v39 = 0LL;
          v40 = 0LL;
          if ( (int)Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::Initialize(
                      (void **)&v38,
                      HKEY_CURRENT_USER,
                      L"Control Panel\\Desktop",
                      L"Wallpaper") >= 0
            && v38
            && *v38
            && !IsDesktopSpotlightImage(v38) )
          {
            SaveWallpaperPosition(v36[0]);
          }
          if ( v36[0] != 4 )
          {
            CDesktopWallpaper::SetPosition((__int64)v15, 4u);
          }
          Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((void **)&v38);
        }
      }
      else if ( (int)CDesktopWallpaper::GetPosition(v15, (enum DESKTOP_WALLPAPER_POSITION *)v36) >= 0 && v36[0] != 4 )
      {
        CDesktopWallpaper::SetPosition((__int64)v15, 4u);
      }
      return 0LL;
    }
    v26 = 3144LL;
LABEL_46:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      v26,
      (__int64)"shell\\shell32\\unicpp\\desktopwallpaper.cpp",
      (const char *)(unsigned int)refreshed);
    return (unsigned int)refreshed;
  }
  v36[0] = 0;
  refreshed = CDesktopWallpaper::GetMonitorDevicePathCount((CDesktopWallpaper *)v24, v36);
  if ( refreshed < 0 )
  {
    v26 = 3085LL;
    goto LABEL_46;
  }
  v28 = 0;
  v29 = 0;
  if ( v36[0] )
  {
    do
    {
      v37 = 0LL;
      refreshed = CDesktopWallpaper::GetMonitorDevicePathAt(v15, v29, (char **)&v37);
      if ( refreshed < 0 )
      {
        v26 = 3091LL;
        goto LABEL_46;
      }
      v49 = 0LL;
      if ( !(unsigned int)CDesktopWallpaper::GetMonitorRECT(v15, (char *)v37, &v49) )
      {
        if ( v49.right - v49.left >= (unsigned int)(v49.bottom - v49.top) )
        {
          v8 = 1;
        }
        else
        {
          v28 = 1;
        }
      }
      ++v29;
    }
    while ( v29 < v36[0] );
    if ( v8 )
    {
      if ( v28 )
      {
        goto LABEL_64;
      }
      refreshed = CDesktopWallpaper::SetWallpaper((CFileSource ***)v15, 0LL, a2);
      if ( refreshed < 0 )
      {
        v26 = 3112LL;
        goto LABEL_46;
      }
    }
    else
    {
      if ( !v28 )
      {
        goto LABEL_64;
      }
      refreshed = CDesktopWallpaper::SetWallpaper((CFileSource ***)v15, 0LL, v44);
      if ( refreshed < 0 )
      {
        v26 = 3117LL;
        goto LABEL_46;
      }
    }
    goto LABEL_73;
  }
LABEL_64:
  refreshed = CDesktopWallpaper::SetWallpaper((CFileSource ***)v15, 0LL, a2);
  if ( refreshed < 0 )
  {
    v26 = 3122LL;
    goto LABEL_46;
  }
  v30 = 0;
  if ( !v36[0] )
  {
    goto LABEL_73;
  }
  v31 = v44;
  while ( 1 )
  {
    v37 = 0LL;
    MonitorDevicePathAt = CDesktopWallpaper::GetMonitorDevicePathAt(v15, v30, (char **)&v37);
    if ( MonitorDevicePathAt < 0 )
    {
      break;
    }
    v49 = 0LL;
    if ( !(unsigned int)CDesktopWallpaper::GetMonitorRECT(v15, (char *)v37, &v49)
      && v49.right - v49.left < (unsigned int)(v49.bottom - v49.top) )
    {
      MonitorDevicePathAt = CDesktopWallpaper::SetWallpaper((CFileSource ***)v15, (char *)v37, v31);
      if ( MonitorDevicePathAt < 0 )
      {
        v33 = 3137LL;
        goto LABEL_77;
      }
    }
    if ( ++v30 >= v36[0] )
    {
      goto LABEL_73;
    }
  }
  v33 = 3127LL;
LABEL_77:
  wil::details::in1diag3::Return_Hr(
    retaddr,
    v33,
    (__int64)"shell\\shell32\\unicpp\\desktopwallpaper.cpp",
    (const char *)(unsigned int)MonitorDevicePathAt);
  return (unsigned int)MonitorDevicePathAt;
}
