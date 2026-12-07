/*
 * XREFs of ?GetLockScreenEnabled@LockScreenCreativeConfigHelpers@CreativeFramework@@YAJPEBGPEA_N1@Z
 * Callers:
 *     ?DoGenericAsyncWork@LockScreenOverlayEnabled@Personalization@SystemSettings@@EEAAXXZ
 *     ?EnableLockScreenRotatingImages@LockScreenChooseBackgroundType@Personalization@SystemSettings@@AEAAJ_N@Z
 *     ?GetCurrentLockScreenBackgroundType@Personalization@SystemSettings@@YAXPEAW4LockScreenBackgroundType@@@Z
 *     ?GetValue@LockScreenOverlayEnabled@Personalization@SystemSettings@@EEAA_NXZ
 * Callees:
 *     ??1?$unique_storage@U?$resource_policy@PEAUHKEY__@@P6AJPEAU1@@Z$1?RegCloseKey@@YAJ0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@QEAA@XZ
 *     ??1?$unique_storage@U?$resource_policy@PEAXP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAXPEAX$0A@$$T@details@wil@@@details@wil@@QEAA@XZ
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ
 *     ?GetCurrentUserSidString@LockScreenCreativeConfigHelpers@CreativeFramework@@YAJPEAPEAG@Z
 *     ?InitializeFormat@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAAJPEBGZZ
 *     ?IsContentDeliveryAllowedOverrideInEffect@ContentDeliveryManagerDebugSettings@CreativeFramework@@YA_NPEA_N@Z
 *     ?IsContentDeliverySkuPolicyAllowed@Policy@CreativeFramework@@YA_N_N@Z
 *     ?put@?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAUHKEY__@@P6AJPEAU1@@Z$1?RegCloseKey@@YAJ0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@wil@@QEAAPEAPEAUHKEY__@@XZ
 *     ?ReportUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_WindowsSpotlightV3@@@details@wil@@QEAAX_NW4ReportingKind@3@_K@Z
 *     ?reset@?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@QEAAXPEAG@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 */

__int64 __fastcall CreativeFramework::LockScreenCreativeConfigHelpers::GetLockScreenEnabled(
        CreativeFramework::LockScreenCreativeConfigHelpers *this,
        bool *a2,
        bool *a3,
        bool *a4)
{
  __int64 v6; // r8
  bool v7; // al
  int v8; // r14d
  CreativeFramework::Policy *v9; // rcx
  unsigned __int16 **v10; // rdx
  int CurrentUserSidString; // eax
  signed int v12; // ebx
  int v13; // eax
  HKEY *phkResult; // rax
  LSTATUS v15; // eax
  bool v16; // sf
  int v17; // eax
  HKEY *v18; // rax
  LSTATUS v19; // eax
  __int64 v20; // rdx
  LSTATUS ValueW; // eax
  LSTATUS v22; // eax
  HKEY hkey; // [rsp+40h] [rbp-40h] BYREF
  void *v25; // [rsp+48h] [rbp-38h] BYREF
  LPCWSTR lpSubKey[3]; // [rsp+50h] [rbp-30h] BYREF
  LPCWSTR v27[3]; // [rsp+68h] [rbp-18h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+B8h] [rbp+38h]
  CreativeFramework::LockScreenCreativeConfigHelpers *v29; // [rsp+C0h] [rbp+40h] BYREF
  int pvData; // [rsp+C8h] [rbp+48h] BYREF
  DWORD pcbData; // [rsp+D0h] [rbp+50h] BYREF
  DWORD v32; // [rsp+D8h] [rbp+58h] BYREF

  v29 = this;
  if ( a2 )
  {
    *a2 = 0;
  }
  if ( a3 )
  {
    *a3 = 0;
  }
  LOBYTE(v29) = 0;
  if ( CreativeFramework::ContentDeliveryManagerDebugSettings::IsContentDeliveryAllowedOverrideInEffect(
         (CreativeFramework::ContentDeliveryManagerDebugSettings *)&v29,
         a2,
         (__int64)a3,
         (__int64)a4) )
  {
    v7 = (char)v29;
    if ( a2 )
    {
      *a2 = (char)v29;
    }
    if ( a3 )
    {
      *a3 = v7;
    }
    return 0LL;
  }
  v8 = 1;
  wil::details::FeatureImpl<__WilFeatureTraits_Feature_WindowsSpotlightV3>::ReportUsage(
    (wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_WindowsSpotlightV3>::GetImpl'::`2'::impl,
    1u,
    v6);
  if ( CreativeFramework::Policy::IsContentDeliverySkuPolicyAllowed(v9) )
  {
    v25 = 0LL;
    wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>::reset(
      &v25,
      0LL);
    CurrentUserSidString = CreativeFramework::LockScreenCreativeConfigHelpers::GetCurrentUserSidString(
                             (CreativeFramework::LockScreenCreativeConfigHelpers *)&v25,
                             v10);
    v12 = CurrentUserSidString;
    if ( CurrentUserSidString < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        328LL,
        (__int64)"onecoreuap\\internal\\shell\\inc\\LockScreenCreativeConfigHelpers.h",
        (const char *)(unsigned int)CurrentUserSidString);
LABEL_39:
      wil::details::unique_storage<wil::details::resource_policy<void *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,void *,void *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<void *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,void *,void *,0,std::nullptr_t>>(&v25);
      return (unsigned int)v12;
    }
    memset(lpSubKey, 0, sizeof(lpSubKey));
    v13 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::InitializeFormat(
            (__int64)lpSubKey,
            (size_t *)L"%s\\%s",
            v25,
            L"Software\\Microsoft\\Windows\\CurrentVersion\\ContentDeliveryManager");
    v12 = v13;
    if ( v13 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        332LL,
        (__int64)"onecoreuap\\internal\\shell\\inc\\LockScreenCreativeConfigHelpers.h",
        (const char *)(unsigned int)v13);
LABEL_38:
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)lpSubKey);
      goto LABEL_39;
    }
    hkey = 0LL;
    phkResult = wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<HKEY__ *,long (*)(HKEY__ *),&long RegCloseKey(HKEY__ *),wistd::integral_constant<unsigned __int64,0>,HKEY__ *,HKEY__ *,0,std::nullptr_t>>>::put(&hkey);
    v15 = RegOpenKeyExW(HKEY_USERS, lpSubKey[0], 0, 9u, phkResult);
    v16 = v15 < 0;
    if ( v15 > 0 )
    {
      v16 = 1;
    }
    if ( v16 )
    {
      memset(v27, 0, sizeof(v27));
      v8 = 0;
      v17 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::InitializeFormat(
              (__int64)v27,
              (size_t *)L"%s\\%s",
              L"Software\\Microsoft\\Windows\\CurrentVersion\\Authentication\\LogonUI\\Creative",
              v25);
      v12 = v17;
      if ( v17 < 0 )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          347LL,
          (__int64)"onecoreuap\\internal\\shell\\inc\\LockScreenCreativeConfigHelpers.h",
          (const char *)(unsigned int)v17);
        Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)v27);
LABEL_37:
        wil::details::unique_storage<wil::details::resource_policy<HKEY__ *,long (*)(HKEY__ *),&long RegCloseKey(HKEY__ *),wistd::integral_constant<unsigned __int64,0>,HKEY__ *,HKEY__ *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<HKEY__ *,long (*)(HKEY__ *),&long RegCloseKey(HKEY__ *),wistd::integral_constant<unsigned __int64,0>,HKEY__ *,HKEY__ *,0,std::nullptr_t>>(&hkey);
        goto LABEL_38;
      }
      v18 = wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<HKEY__ *,long (*)(HKEY__ *),&long RegCloseKey(HKEY__ *),wistd::integral_constant<unsigned __int64,0>,HKEY__ *,HKEY__ *,0,std::nullptr_t>>>::put(&hkey);
      v19 = RegOpenKeyExW(HKEY_LOCAL_MACHINE, v27[0], 0, 9u, v18);
      v12 = v19;
      if ( v19 > 0 )
      {
        v12 = (unsigned __int16)v19 | 0x80070000;
      }
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)v27);
      if ( v12 < 0 )
      {
        v20 = 350LL;
LABEL_36:
        wil::details::in1diag3::Return_Hr(
          retaddr,
          v20,
          (__int64)"onecoreuap\\internal\\shell\\inc\\LockScreenCreativeConfigHelpers.h",
          (const char *)(unsigned int)v12);
        goto LABEL_37;
      }
    }
    pvData = 0;
    pcbData = 4;
    ValueW = RegGetValueW(hkey, 0LL, L"RotatingLockScreenEnabled", 0x10u, 0LL, &pvData, &pcbData);
    v12 = ValueW;
    if ( ValueW > 0 )
    {
      v12 = (unsigned __int16)ValueW | 0x80070000;
    }
    if ( v12 == -2147024894 )
    {
      pvData = v8;
    }
    else if ( v12 < 0 )
    {
      v20 = 362LL;
      goto LABEL_36;
    }
    LODWORD(v29) = 0;
    v32 = 4;
    v22 = RegGetValueW(hkey, 0LL, L"RotatingLockScreenOverlayEnabled", 0x10u, 0LL, &v29, &v32);
    v12 = v22;
    if ( v22 > 0 )
    {
      v12 = (unsigned __int16)v22 | 0x80070000;
    }
    if ( v12 == -2147024894 )
    {
      LODWORD(v29) = v8;
    }
    else
    {
      if ( v12 < 0 )
      {
        v20 = 375LL;
        goto LABEL_36;
      }
      v8 = (int)v29;
    }
    if ( a2 )
    {
      *a2 = pvData != 0;
    }
    if ( a3 )
    {
      *a3 = v8 != 0;
    }
    wil::details::unique_storage<wil::details::resource_policy<HKEY__ *,long (*)(HKEY__ *),&long RegCloseKey(HKEY__ *),wistd::integral_constant<unsigned __int64,0>,HKEY__ *,HKEY__ *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<HKEY__ *,long (*)(HKEY__ *),&long RegCloseKey(HKEY__ *),wistd::integral_constant<unsigned __int64,0>,HKEY__ *,HKEY__ *,0,std::nullptr_t>>(&hkey);
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)lpSubKey);
    wil::details::unique_storage<wil::details::resource_policy<void *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,void *,void *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<void *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,void *,void *,0,std::nullptr_t>>(&v25);
  }
  return 0LL;
}
