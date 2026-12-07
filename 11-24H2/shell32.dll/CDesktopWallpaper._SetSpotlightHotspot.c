/*
 * XREFs of ?_SetSpotlightHotspot@CDesktopWallpaper@@AEAAJPEBG000_N1000000AEBV?$vector@URelatedContentData@@V?$allocator@URelatedContentData@@@std@@@std@@0@Z
 * Callers:
 *     ?_RefreshCDMSpotlightHotspot@CDesktopWallpaper@@AEAAJPEBG@Z
 *     ?_SetSpotlightContent@CDesktopWallpaper@@AEAAJPEBG00@Z
 * Callees:
 *     ??0?$ActivityBase@VDesktopWallpaperProvider@@$00$0EAAAAAAAAAAA@$04$0BAAAAAA@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@PEBD_N@Z
 *     ??1?$ActivityData@VDesktopWallpaperProvider@@U_TlgReflectorTag_Param0IsProviderType@@@?$ActivityBase@VDesktopWallpaperProvider@@$00$0EAAAAAAAAAAA@$04$0BAAAAAA@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@XZ
 *     ??1?$out_param_t@V?$unique_ptr@U_ITEMID_CHILD@@U?$function_deleter@P6AXPEAX@Z$1?CoTaskMemFree@@YAX0@Z@wil@@@wistd@@@details@wil@@QEAA@XZ
 *     ??1?$unique_storage@U?$resource_policy@PEAUHKEY__@@P6AJPEAU1@@Z$1?RegCloseKey@@YAJ0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@QEAA@XZ
 *     ??1SettingSpotlightHotspotActivity@DesktopWallpaperTelemetry@@QEAA@XZ
 *     ??1ThreadFailureCallbackHolder@details@wil@@QEAA@XZ
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ
 *     ?_Initialize@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_K@Z
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?Destroy@?$ActivityBase@VDesktopWallpaperProvider@@$00$0EAAAAAAAAAAA@$04$0BAAAAAA@U_TlgReflectorTag_Param0IsProviderType@@@wil@@IEAAXXZ
 *     ?Initialize@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAAJPEAUHINSTANCE__@@IG@Z
 *     ?put@?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAUHKEY__@@P6AJPEAU1@@Z$1?RegCloseKey@@YAJ0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@wil@@QEAAPEAPEAUHKEY__@@XZ
 *     ?ReportUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_DesktopSpotlightRejuvenatedFlyout@@@details@wil@@QEAAX_NW4ReportingKind@3@_K@Z
 *     ?reset@?$shared_object@V?$ActivityData@VDesktopWallpaperProvider@@U_TlgReflectorTag_Param0IsProviderType@@@?$ActivityBase@VDesktopWallpaperProvider@@$00$0EAAAAAAAAAAA@$04$0BAAAAAA@U_TlgReflectorTag_Param0IsProviderType@@@wil@@@details@wil@@QEAAXXZ
 *     ?reset@?$unique_ptr@U_ITEMID_CHILD@@U?$function_deleter@P6AXPEAX@Z$1?CoTaskMemFree@@YAX0@Z@wil@@@wistd@@QEAAXPEAU_ITEMID_CHILD@@@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?Return_Win32@in1diag3@details@wil@@YAJPEAXIPEBDK@Z
 *     ?SHRegSetDWORD@@YAJPEAUHKEY__@@PEBG1K@Z
 *     ?SHRegSetString@@YAJPEAUHKEY__@@PEBG11@Z
 *     ?StartActivity@SettingSpotlightHotspotActivity@DesktopWallpaperTelemetry@@QEAAXPEBG@Z
 *     ?Stop@?$ActivityBase@VDesktopWallpaperProvider@@$00$0EAAAAAAAAAAA@$04$0BAAAAAA@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXJ@Z
 *     __security_check_cookie
 */

// Hidden C++ exception states: #wind=9
__int64 __fastcall CDesktopWallpaper::_SetSpotlightHotspot(
        __int64 a1,
        BYTE *a2,
        BYTE *a3,
        unsigned __int16 *a4,
        unsigned __int16 *a5,
        __int64 a6,
        __int64 a7,
        unsigned __int16 *lpString1,
        unsigned __int16 *a9,
        _WORD *a10)
{
  int v12; // eax
  unsigned int v13; // ebx
  BYTE *v14; // r9
  void *v15; // rbx
  int v16; // eax
  int v17; // edi
  HKEY *phkResult; // rax
  unsigned int Key; // eax
  unsigned int v20; // edi
  int v22; // eax
  __int64 v23; // rdx
  int v24; // eax
  __int64 v25; // rdx
  char v26; // bl
  HRESULT v27; // eax
  unsigned __int16 *v28[3]; // [rsp+50h] [rbp-B0h] BYREF
  unsigned __int16 *v29; // [rsp+68h] [rbp-98h]
  unsigned __int16 *v30; // [rsp+70h] [rbp-90h]
  LPVOID pv[3]; // [rsp+78h] [rbp-88h] BYREF
  LPCVOID *v32; // [rsp+90h] [rbp-70h] BYREF
  LPITEMIDLIST ppidl; // [rsp+98h] [rbp-68h] BYREF
  char v34; // [rsp+A0h] [rbp-60h]
  HKEY hKey; // [rsp+A8h] [rbp-58h] BYREF
  LPCVOID dwItem1[2]; // [rsp+B0h] [rbp-50h] BYREF
  void **v37; // [rsp+C0h] [rbp-40h] BYREF
  _BYTE v38[272]; // [rsp+C8h] [rbp-38h] BYREF
  volatile signed __int32 *v39; // [rsp+1D8h] [rbp+D8h] BYREF
  _BYTE v40[48]; // [rsp+1E0h] [rbp+E0h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+258h] [rbp+158h]

  v29 = a4;
  v30 = a5;
  wil::ActivityBase<DesktopWallpaperProvider,1,70368744177664,5,16777216,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<DesktopWallpaperProvider,1,70368744177664,5,16777216,_TlgReflectorTag_Param0IsProviderType>(
    (struct wil::details::IFailureCallback *)&v37,
    (__int64)"SettingSpotlightHotspotActivity");
  v37 = &DesktopWallpaperTelemetry::SettingSpotlightHotspotActivity::`vftable';
  DesktopWallpaperTelemetry::SettingSpotlightHotspotActivity::StartActivity(
    (DesktopWallpaperTelemetry::SettingSpotlightHotspotActivity *)&v37,
    lpString1);
  memset(pv, 0, sizeof(pv));
  v12 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::Initialize(
          (__int64)pv,
          g_hinst,
          0xCA30u);
  v13 = v12;
  if ( v12 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      2859LL,
      (__int64)"shell\\shell32\\unicpp\\desktopwallpaper.cpp",
      (const char *)(unsigned int)v12);
LABEL_56:
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(pv);
    DesktopWallpaperTelemetry::SettingSpotlightHotspotActivity::~SettingSpotlightHotspotActivity((volatile signed __int32 **)&v37);
    return v13;
  }
  v14 = (BYTE *)&pszStart;
  v15 = pv[0];
  if ( pv[0] )
  {
    v14 = (BYTE *)pv[0];
  }
  v16 = SHRegSetString(
          HKEY_CURRENT_USER,
          L"Software\\Microsoft\\Windows\\CurrentVersion\\Explorer\\Desktop\\NameSpace\\{2cc5ca98-6485-489a-920e-b3e88a6ccce3}",
          0LL,
          v14);
  v17 = v16;
  if ( v16 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      2860LL,
      (__int64)"shell\\shell32\\unicpp\\desktopwallpaper.cpp",
      (const char *)(unsigned int)v16);
LABEL_55:
    v13 = v17;
    goto LABEL_56;
  }
  v17 = 0;
  hKey = 0LL;
  phkResult = wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<HKEY__ *,long (*)(HKEY__ *),&long RegCloseKey(HKEY__ *),wistd::integral_constant<unsigned __int64,0>,HKEY__ *,HKEY__ *,0,std::nullptr_t>>>::put(&hKey);
  Key = RegCreateKeyExW(
          HKEY_CURRENT_USER,
          L"Software\\Classes\\CLSID\\{2cc5ca98-6485-489a-920e-b3e88a6ccce3}",
          0,
          0LL,
          0,
          0x20006u,
          0LL,
          phkResult,
          0LL);
  if ( !Key )
  {
    v22 = SHRegSetString(hKey, 0LL, 0LL, a2);
    v13 = v22;
    if ( v22 < 0 )
    {
      v23 = 2867LL;
LABEL_15:
      wil::details::in1diag3::Return_Hr(
        retaddr,
        v23,
        (__int64)"shell\\shell32\\unicpp\\desktopwallpaper.cpp",
        (const char *)(unsigned int)v22);
LABEL_16:
      wil::details::unique_storage<wil::details::resource_policy<HKEY__ *,long (*)(HKEY__ *),&long RegCloseKey(HKEY__ *),wistd::integral_constant<unsigned __int64,0>,HKEY__ *,HKEY__ *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<HKEY__ *,long (*)(HKEY__ *),&long RegCloseKey(HKEY__ *),wistd::integral_constant<unsigned __int64,0>,HKEY__ *,HKEY__ *,0,std::nullptr_t>>(&hKey);
      goto LABEL_56;
    }
    v22 = SHRegSetString(hKey, 0LL, L"InfoTip", a3);
    v13 = v22;
    if ( v22 < 0 )
    {
      v23 = 2868LL;
      goto LABEL_15;
    }
    v22 = SHRegSetString(hKey, L"DefaultIcon", 0LL, (BYTE *)v29);
    v13 = v22;
    if ( v22 < 0 )
    {
      v23 = 2869LL;
      goto LABEL_15;
    }
    v22 = SHRegSetDWORD(hKey, L"ShellFolder", L"Attributes", 0);
    v13 = v22;
    if ( v22 < 0 )
    {
      v23 = 2873LL;
      goto LABEL_15;
    }
    v22 = SHRegSetDWORD(hKey, L"ShellFolder", L"RestrictedAttributes", 4);
    v13 = v22;
    if ( v22 < 0 )
    {
      v23 = 2875LL;
      goto LABEL_15;
    }
    v22 = SHRegSetString(hKey, L"shell", 0LL, (BYTE *)L"SpotlightClick,SpotlightNext,SpotlightLike,SpotlightDislike");
    v13 = v22;
    if ( v22 < 0 )
    {
      v23 = 2881LL;
      goto LABEL_15;
    }
    v22 = SHRegSetString(hKey, L"shell\\SpotlightClick", L"contentId", (BYTE *)lpString1);
    v13 = v22;
    if ( v22 < 0 )
    {
      v23 = 2882LL;
      goto LABEL_15;
    }
    if ( a9 )
    {
      v22 = SHRegSetString(hKey, L"shell\\SpotlightClick", L"itemPath", (BYTE *)a9);
      v13 = v22;
      if ( v22 < 0 )
      {
        v23 = 2885LL;
        goto LABEL_15;
      }
    }
    memset(v28, 0, sizeof(v28));
    if ( lstrcmpW(lpString1, L"1") )
    {
      if ( a10 && *a10 )
      {
        v24 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
                (__int64)v28,
                (__int64)a10,
                0xFFFFFFFFFFFFFFFFuLL);
        v13 = v24;
        if ( v24 < 0 )
        {
          v25 = 2898LL;
          goto LABEL_35;
        }
      }
      else
      {
        v24 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::Initialize(
                (__int64)v28,
                g_hinst,
                0xCA3Au);
        v13 = v24;
        if ( v24 < 0 )
        {
          v25 = 2894LL;
          goto LABEL_35;
        }
      }
    }
    else
    {
      v24 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::Initialize(
              (__int64)v28,
              g_hinst,
              0xCA3Eu);
      v13 = v24;
      if ( v24 < 0 )
      {
        v25 = 2890LL;
LABEL_35:
        wil::details::in1diag3::Return_Hr(
          retaddr,
          v25,
          (__int64)"shell\\shell32\\unicpp\\desktopwallpaper.cpp",
          (const char *)(unsigned int)v24);
        Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((void **)v28);
        goto LABEL_16;
      }
    }
    v24 = SHRegSetString(hKey, L"shell\\SpotlightClick", 0LL, (BYTE *)v28[0]);
    v13 = v24;
    if ( v24 >= 0 )
    {
      v24 = SHRegSetString(hKey, L"shell\\SpotlightClick", L"Action", (BYTE *)L"onClick");
      v13 = v24;
      if ( v24 >= 0 )
      {
        v24 = SHRegSetString(hKey, L"shell\\SpotlightClick", L"EdgeUri", (BYTE *)v30);
        v13 = v24;
        if ( v24 >= 0 )
        {
          v24 = SHRegSetString(
                  hKey,
                  L"shell\\SpotlightClick\\command",
                  L"DelegateExecute",
                  (BYTE *)L"{4813071a-41ad-44a2-9835-886d2f63ca30}");
          v13 = v24;
          if ( v24 >= 0 )
          {
            v26 = 1;
            wil::details::FeatureImpl<__WilFeatureTraits_Feature_DesktopSpotlightRejuvenatedFlyout>::ReportUsage(
              `wil::Feature<__WilFeatureTraits_Feature_DesktopSpotlightRejuvenatedFlyout>::GetImpl'::`2'::impl,
              1u,
              3u);
            dwItem1[0] = 0LL;
            v32 = dwItem1;
            ppidl = 0LL;
            v34 = 1;
            v27 = SHParseDisplayName(L"::{2CC5CA98-6485-489A-920E-B3E88A6CCCE3}", 0LL, &ppidl, 0, 0LL);
            if ( v27 < 0 )
            {
              wil::details::in1diag3::_Log_Hr(
                retaddr,
                2978LL,
                (__int64)"shell\\shell32\\unicpp\\desktopwallpaper.cpp",
                (const char *)(unsigned int)v27);
              v26 = 0;
            }
            wil::details::out_param_t<wistd::unique_ptr<_ITEMID_CHILD,wil::function_deleter<void (*)(void *),&void CoTaskMemFree(void *)>>>::~out_param_t<wistd::unique_ptr<_ITEMID_CHILD,wil::function_deleter<void (*)(void *),&void CoTaskMemFree(void *)>>>((__int64)&v32);
            if ( v26 )
            {
              SHChangeNotify(2, 0x3000u, dwItem1[0], 0LL);
            }
            wil::ActivityBase<DesktopWallpaperProvider,1,70368744177664,5,16777216,_TlgReflectorTag_Param0IsProviderType>::Stop(
              (__int64 *)&v37,
              0);
            wistd::unique_ptr<_ITEMID_CHILD,wil::function_deleter<void (*)(void *),&void CoTaskMemFree(void *)>>::reset(
              (void **)dwItem1,
              0LL);
            Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((void **)v28);
            wil::details::unique_storage<wil::details::resource_policy<HKEY__ *,long (*)(HKEY__ *),&long RegCloseKey(HKEY__ *),wistd::integral_constant<unsigned __int64,0>,HKEY__ *,HKEY__ *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<HKEY__ *,long (*)(HKEY__ *),&long RegCloseKey(HKEY__ *),wistd::integral_constant<unsigned __int64,0>,HKEY__ *,HKEY__ *,0,std::nullptr_t>>(&hKey);
            goto LABEL_55;
          }
          v25 = 2903LL;
        }
        else
        {
          v25 = 2902LL;
        }
      }
      else
      {
        v25 = 2901LL;
      }
    }
    else
    {
      v25 = 2900LL;
    }
    goto LABEL_35;
  }
  v20 = wil::details::in1diag3::Return_Win32(
          retaddr,
          2864LL,
          (__int64)"shell\\shell32\\unicpp\\desktopwallpaper.cpp",
          (const char *)Key);
  if ( hKey )
  {
    RegCloseKey(hKey);
  }
  if ( v15 )
  {
    CoTaskMemFree(v15);
  }
  v37 = &DesktopWallpaperTelemetry::SettingSpotlightHotspotActivity::`vftable';
  wil::ActivityBase<DesktopWallpaperProvider,1,70368744177664,5,16777216,_TlgReflectorTag_Param0IsProviderType>::Destroy((volatile signed __int32 **)&v37);
  wil::details::ThreadFailureCallbackHolder::~ThreadFailureCallbackHolder((wil::details::ThreadFailureCallbackHolder *)v40);
  wil::details::shared_object<wil::ActivityBase<DesktopWallpaperProvider,1,70368744177664,5,16777216,_TlgReflectorTag_Param0IsProviderType>::ActivityData<DesktopWallpaperProvider,_TlgReflectorTag_Param0IsProviderType>>::reset(&v39);
  wil::ActivityBase<DesktopWallpaperProvider,1,70368744177664,5,16777216,_TlgReflectorTag_Param0IsProviderType>::ActivityData<DesktopWallpaperProvider,_TlgReflectorTag_Param0IsProviderType>::~ActivityData<DesktopWallpaperProvider,_TlgReflectorTag_Param0IsProviderType>((__int64)v38);
  return v20;
}
