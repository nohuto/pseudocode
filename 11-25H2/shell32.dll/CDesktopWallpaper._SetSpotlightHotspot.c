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
        _WORD *a10,
        __int64 a11,
        __int64 a12,
        __int64 a13,
        __int64 a14,
        __int64 a15)
{
  int v17; // eax
  unsigned int v18; // ebx
  BYTE *v19; // r9
  void *v20; // rbx
  int v21; // eax
  int v22; // edi
  HKEY *phkResult; // rax
  unsigned int Key; // eax
  unsigned int v25; // edi
  int v27; // eax
  __int64 v28; // rdx
  int v29; // eax
  __int64 v30; // rdx
  char v31; // bl
  HRESULT v32; // eax
  unsigned __int16 *v33[3]; // [rsp+50h] [rbp-B0h] BYREF
  unsigned __int16 *v34; // [rsp+68h] [rbp-98h]
  unsigned __int16 *v35; // [rsp+70h] [rbp-90h]
  LPVOID pv[3]; // [rsp+78h] [rbp-88h] BYREF
  LPCVOID *v37; // [rsp+90h] [rbp-70h] BYREF
  LPITEMIDLIST ppidl; // [rsp+98h] [rbp-68h] BYREF
  char v39; // [rsp+A0h] [rbp-60h]
  HKEY hKey; // [rsp+A8h] [rbp-58h] BYREF
  LPCVOID dwItem1[2]; // [rsp+B0h] [rbp-50h] BYREF
  void **v42; // [rsp+C0h] [rbp-40h] BYREF
  _BYTE v43[272]; // [rsp+C8h] [rbp-38h] BYREF
  volatile signed __int32 *v44; // [rsp+1D8h] [rbp+D8h] BYREF
  _BYTE v45[48]; // [rsp+1E0h] [rbp+E0h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+258h] [rbp+158h]

  v34 = a4;
  v35 = a5;
  wil::ActivityBase<DesktopWallpaperProvider,1,70368744177664,5,16777216,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<DesktopWallpaperProvider,1,70368744177664,5,16777216,_TlgReflectorTag_Param0IsProviderType>(
    (struct wil::details::IFailureCallback *)&v42,
    (__int64)"SettingSpotlightHotspotActivity");
  v42 = &DesktopWallpaperTelemetry::SettingSpotlightHotspotActivity::`vftable';
  DesktopWallpaperTelemetry::SettingSpotlightHotspotActivity::StartActivity(
    (DesktopWallpaperTelemetry::SettingSpotlightHotspotActivity *)&v42,
    lpString1);
  memset(pv, 0, sizeof(pv));
  v17 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::Initialize(
          (__int64)pv,
          g_hinst,
          0xCA30u);
  v18 = v17;
  if ( v17 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      3204LL,
      (__int64)"shell\\shell32\\unicpp\\desktopwallpaper.cpp",
      (const char *)(unsigned int)v17);
LABEL_56:
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(pv);
    DesktopWallpaperTelemetry::SettingSpotlightHotspotActivity::~SettingSpotlightHotspotActivity((volatile signed __int32 **)&v42);
    return v18;
  }
  v19 = (BYTE *)&pszStart;
  v20 = pv[0];
  if ( pv[0] )
  {
    v19 = (BYTE *)pv[0];
  }
  v21 = SHRegSetString(
          HKEY_CURRENT_USER,
          L"Software\\Microsoft\\Windows\\CurrentVersion\\Explorer\\Desktop\\NameSpace\\{2cc5ca98-6485-489a-920e-b3e88a6ccce3}",
          0LL,
          v19);
  v22 = v21;
  if ( v21 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      3205LL,
      (__int64)"shell\\shell32\\unicpp\\desktopwallpaper.cpp",
      (const char *)(unsigned int)v21);
LABEL_55:
    v18 = v22;
    goto LABEL_56;
  }
  v22 = 0;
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
    v27 = SHRegSetString(hKey, 0LL, 0LL, a2);
    v18 = v27;
    if ( v27 < 0 )
    {
      v28 = 3212LL;
LABEL_15:
      wil::details::in1diag3::Return_Hr(
        retaddr,
        v28,
        (__int64)"shell\\shell32\\unicpp\\desktopwallpaper.cpp",
        (const char *)(unsigned int)v27);
LABEL_16:
      wil::details::unique_storage<wil::details::resource_policy<HKEY__ *,long (*)(HKEY__ *),&long RegCloseKey(HKEY__ *),wistd::integral_constant<unsigned __int64,0>,HKEY__ *,HKEY__ *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<HKEY__ *,long (*)(HKEY__ *),&long RegCloseKey(HKEY__ *),wistd::integral_constant<unsigned __int64,0>,HKEY__ *,HKEY__ *,0,std::nullptr_t>>(&hKey);
      goto LABEL_56;
    }
    v27 = SHRegSetString(hKey, 0LL, L"InfoTip", a3);
    v18 = v27;
    if ( v27 < 0 )
    {
      v28 = 3213LL;
      goto LABEL_15;
    }
    v27 = SHRegSetString(hKey, L"DefaultIcon", 0LL, (BYTE *)v34);
    v18 = v27;
    if ( v27 < 0 )
    {
      v28 = 3214LL;
      goto LABEL_15;
    }
    v27 = SHRegSetDWORD(hKey, L"ShellFolder", L"Attributes", 0);
    v18 = v27;
    if ( v27 < 0 )
    {
      v28 = 3218LL;
      goto LABEL_15;
    }
    v27 = SHRegSetDWORD(hKey, L"ShellFolder", L"RestrictedAttributes", 4);
    v18 = v27;
    if ( v27 < 0 )
    {
      v28 = 3220LL;
      goto LABEL_15;
    }
    v27 = SHRegSetString(hKey, L"shell", 0LL, (BYTE *)L"SpotlightClick,SpotlightNext,SpotlightLike,SpotlightDislike");
    v18 = v27;
    if ( v27 < 0 )
    {
      v28 = 3226LL;
      goto LABEL_15;
    }
    v27 = SHRegSetString(hKey, L"shell\\SpotlightClick", L"contentId", (BYTE *)lpString1);
    v18 = v27;
    if ( v27 < 0 )
    {
      v28 = 3227LL;
      goto LABEL_15;
    }
    if ( a9 )
    {
      v27 = SHRegSetString(hKey, L"shell\\SpotlightClick", L"itemPath", (BYTE *)a9);
      v18 = v27;
      if ( v27 < 0 )
      {
        v28 = 3230LL;
        goto LABEL_15;
      }
    }
    memset(v33, 0, sizeof(v33));
    if ( lstrcmpW(lpString1, L"1") )
    {
      if ( a10 && *a10 )
      {
        v29 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
                (__int64)v33,
                (__int64)a10,
                0xFFFFFFFFFFFFFFFFuLL);
        v18 = v29;
        if ( v29 < 0 )
        {
          v30 = 3243LL;
          goto LABEL_35;
        }
      }
      else
      {
        v29 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::Initialize(
                (__int64)v33,
                g_hinst,
                0xCA3Au);
        v18 = v29;
        if ( v29 < 0 )
        {
          v30 = 3239LL;
          goto LABEL_35;
        }
      }
    }
    else
    {
      v29 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::Initialize(
              (__int64)v33,
              g_hinst,
              0xCA3Eu);
      v18 = v29;
      if ( v29 < 0 )
      {
        v30 = 3235LL;
LABEL_35:
        wil::details::in1diag3::Return_Hr(
          retaddr,
          v30,
          (__int64)"shell\\shell32\\unicpp\\desktopwallpaper.cpp",
          (const char *)(unsigned int)v29);
        Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((void **)v33);
        goto LABEL_16;
      }
    }
    v29 = SHRegSetString(hKey, L"shell\\SpotlightClick", 0LL, (BYTE *)v33[0]);
    v18 = v29;
    if ( v29 >= 0 )
    {
      v29 = SHRegSetString(hKey, L"shell\\SpotlightClick", L"Action", (BYTE *)L"onClick");
      v18 = v29;
      if ( v29 >= 0 )
      {
        v29 = SHRegSetString(hKey, L"shell\\SpotlightClick", L"EdgeUri", (BYTE *)v35);
        v18 = v29;
        if ( v29 >= 0 )
        {
          v29 = SHRegSetString(
                  hKey,
                  L"shell\\SpotlightClick\\command",
                  L"DelegateExecute",
                  (BYTE *)L"{4813071a-41ad-44a2-9835-886d2f63ca30}");
          v18 = v29;
          if ( v29 >= 0 )
          {
            v31 = 1;
            wil::details::FeatureImpl<__WilFeatureTraits_Feature_DesktopSpotlightRejuvenatedFlyout>::ReportUsage(
              `wil::Feature<__WilFeatureTraits_Feature_DesktopSpotlightRejuvenatedFlyout>::GetImpl'::`2'::impl,
              1u,
              3u);
            dwItem1[0] = 0LL;
            v37 = dwItem1;
            ppidl = 0LL;
            v39 = 1;
            v32 = SHParseDisplayName(L"::{2CC5CA98-6485-489A-920E-B3E88A6CCCE3}", 0LL, &ppidl, 0, 0LL);
            if ( v32 < 0 )
            {
              wil::details::in1diag3::_Log_Hr(
                retaddr,
                3323LL,
                (__int64)"shell\\shell32\\unicpp\\desktopwallpaper.cpp",
                (const char *)(unsigned int)v32);
              v31 = 0;
            }
            wil::details::out_param_t<wistd::unique_ptr<_ITEMID_CHILD,wil::function_deleter<void (*)(void *),&void CoTaskMemFree(void *)>>>::~out_param_t<wistd::unique_ptr<_ITEMID_CHILD,wil::function_deleter<void (*)(void *),&void CoTaskMemFree(void *)>>>((__int64)&v37);
            if ( v31 )
            {
              SHChangeNotify(2, 0x3000u, dwItem1[0], 0LL);
            }
            wil::ActivityBase<DesktopWallpaperProvider,1,70368744177664,5,16777216,_TlgReflectorTag_Param0IsProviderType>::Stop(
              (__int64 *)&v42,
              0);
            wistd::unique_ptr<_ITEMID_CHILD,wil::function_deleter<void (*)(void *),&void CoTaskMemFree(void *)>>::reset(
              (void **)dwItem1,
              0LL);
            Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((void **)v33);
            wil::details::unique_storage<wil::details::resource_policy<HKEY__ *,long (*)(HKEY__ *),&long RegCloseKey(HKEY__ *),wistd::integral_constant<unsigned __int64,0>,HKEY__ *,HKEY__ *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<HKEY__ *,long (*)(HKEY__ *),&long RegCloseKey(HKEY__ *),wistd::integral_constant<unsigned __int64,0>,HKEY__ *,HKEY__ *,0,std::nullptr_t>>(&hKey);
            goto LABEL_55;
          }
          v30 = 3248LL;
        }
        else
        {
          v30 = 3247LL;
        }
      }
      else
      {
        v30 = 3246LL;
      }
    }
    else
    {
      v30 = 3245LL;
    }
    goto LABEL_35;
  }
  v25 = wil::details::in1diag3::Return_Win32(
          retaddr,
          3209LL,
          (__int64)"shell\\shell32\\unicpp\\desktopwallpaper.cpp",
          (const char *)Key);
  if ( hKey )
  {
    RegCloseKey(hKey);
  }
  if ( v20 )
  {
    CoTaskMemFree(v20);
  }
  v42 = &DesktopWallpaperTelemetry::SettingSpotlightHotspotActivity::`vftable';
  wil::ActivityBase<DesktopWallpaperProvider,1,70368744177664,5,16777216,_TlgReflectorTag_Param0IsProviderType>::Destroy((volatile signed __int32 **)&v42);
  wil::details::ThreadFailureCallbackHolder::~ThreadFailureCallbackHolder((wil::details::ThreadFailureCallbackHolder *)v45);
  wil::details::shared_object<wil::ActivityBase<DesktopWallpaperProvider,1,70368744177664,5,16777216,_TlgReflectorTag_Param0IsProviderType>::ActivityData<DesktopWallpaperProvider,_TlgReflectorTag_Param0IsProviderType>>::reset(&v44);
  wil::ActivityBase<DesktopWallpaperProvider,1,70368744177664,5,16777216,_TlgReflectorTag_Param0IsProviderType>::ActivityData<DesktopWallpaperProvider,_TlgReflectorTag_Param0IsProviderType>::~ActivityData<DesktopWallpaperProvider,_TlgReflectorTag_Param0IsProviderType>((__int64)v43);
  return v25;
}
