/*
 * XREFs of ?GetLockScreenEnabled@LockScreenCreativeConfigHelpers@CreativeFramework@@YAJPEBGPEA_N1@Z
 * Callers:
 *     ?IsLockScreenEnabled@ContentManagementService@ContentManagement@@UEAAJPEAE0@Z
 * Callees:
 *     ??0last_error_context@wil@@QEAA@XZ
 *     ??1?$unique_storage@U?$resource_policy@PEAUHKEY__@@P6AJPEAU1@@Z$1?RegCloseKey@@YAJ0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@QEAA@XZ
 *     ??1?$unique_storage@U?$resource_policy@PEAXP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAXPEAX$0A@$$T@details@wil@@@details@wil@@QEAA@XZ
 *     ??1last_error_context@wil@@QEAA@XZ
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ
 *     ?GetCurrentUserSidString@LockScreenCreativeConfigHelpers@CreativeFramework@@YAJPEAPEAG@Z
 *     ?InitializeFormat@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAAJPEBGZZ
 *     ?IsAnyMicrosoftDomainAccount@Policy@CreativeFramework@@YA_NXZ
 *     ?IsContentDeliveryAllowedOverrideInEffect@ContentDeliveryManagerDebugSettings@CreativeFramework@@YA_NPEA_N@Z
 *     ?ReportUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_WindowsSpotlightV3@@@details@wil@@QEAAX_NW4ReportingKind@3@_K@Z
 *     ?reset@?$unique_storage@U?$resource_policy@PEAXP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAXPEAX$0A@$$T@details@wil@@@details@wil@@QEAAXPEAX@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 */

__int64 __fastcall CreativeFramework::LockScreenCreativeConfigHelpers::GetLockScreenEnabled(
        CreativeFramework::LockScreenCreativeConfigHelpers *this,
        bool *a2,
        bool *a3,
        bool *a4)
{
  bool v6; // al
  int v7; // r14d
  CreativeFramework::Policy *v8; // rcx
  unsigned __int16 **v9; // rdx
  int CurrentUserSidString; // eax
  signed int v11; // ebx
  int v12; // eax
  LSTATUS v13; // eax
  bool v14; // sf
  int v15; // eax
  HKEY v16; // rbx
  LSTATUS v17; // eax
  __int64 v18; // rdx
  LSTATUS ValueW; // eax
  LSTATUS v20; // eax
  HKEY hKey; // [rsp+40h] [rbp-29h] BYREF
  void *v23; // [rsp+48h] [rbp-21h] BYREF
  _BYTE v24[8]; // [rsp+50h] [rbp-19h] BYREF
  LPCWSTR lpSubKey[3]; // [rsp+58h] [rbp-11h] BYREF
  LPCWSTR v26[10]; // [rsp+70h] [rbp+7h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+C8h] [rbp+5Fh]
  CreativeFramework::LockScreenCreativeConfigHelpers *pdwValue; // [rsp+D0h] [rbp+67h] BYREF
  int pvData; // [rsp+D8h] [rbp+6Fh] BYREF
  DWORD pcbData; // [rsp+E0h] [rbp+77h] BYREF
  DWORD v31; // [rsp+E8h] [rbp+7Fh] BYREF

  pdwValue = this;
  if ( a2 )
  {
    *a2 = 0;
  }
  if ( a3 )
  {
    *a3 = 0;
  }
  LOBYTE(pdwValue) = 0;
  if ( CreativeFramework::ContentDeliveryManagerDebugSettings::IsContentDeliveryAllowedOverrideInEffect(
         (CreativeFramework::ContentDeliveryManagerDebugSettings *)&pdwValue,
         a2,
         (__int64)a3,
         (__int64)a4) )
  {
    v6 = (char)pdwValue;
    if ( a2 )
    {
      *a2 = (char)pdwValue;
    }
    if ( a3 )
    {
      *a3 = v6;
    }
    return 0LL;
  }
  v7 = 1;
  wil::details::FeatureImpl<__WilFeatureTraits_Feature_WindowsSpotlightV3>::ReportUsage(
    (wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_WindowsSpotlightV3>::GetImpl'::`2'::impl,
    1u,
    3u);
  LODWORD(pdwValue) = 0;
  SLGetWindowsInformationDWORD(L"ContentDeliveryManager-License-ContentDeliveryAllowed", (DWORD *)&pdwValue);
  if ( (_DWORD)pdwValue || CreativeFramework::Policy::IsAnyMicrosoftDomainAccount(v8) )
  {
    v23 = 0LL;
    wil::details::unique_storage<wil::details::resource_policy<void *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,void *,void *,0,std::nullptr_t>>::reset(
      &v23,
      0LL);
    CurrentUserSidString = CreativeFramework::LockScreenCreativeConfigHelpers::GetCurrentUserSidString(
                             (CreativeFramework::LockScreenCreativeConfigHelpers *)&v23,
                             v9);
    v11 = CurrentUserSidString;
    if ( CurrentUserSidString < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        328LL,
        (__int64)"onecoreuap\\internal\\shell\\inc\\LockScreenCreativeConfigHelpers.h",
        (const char *)(unsigned int)CurrentUserSidString);
LABEL_42:
      wil::details::unique_storage<wil::details::resource_policy<void *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,void *,void *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<void *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,void *,void *,0,std::nullptr_t>>(&v23);
      return (unsigned int)v11;
    }
    memset(lpSubKey, 0, sizeof(lpSubKey));
    v12 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::InitializeFormat(
            (__int64)lpSubKey,
            (size_t *)L"%s\\%s",
            v23,
            L"Software\\Microsoft\\Windows\\CurrentVersion\\ContentDeliveryManager");
    v11 = v12;
    if ( v12 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        332LL,
        (__int64)"onecoreuap\\internal\\shell\\inc\\LockScreenCreativeConfigHelpers.h",
        (const char *)(unsigned int)v12);
LABEL_41:
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)lpSubKey);
      goto LABEL_42;
    }
    hKey = 0LL;
    v13 = RegOpenKeyExW(HKEY_USERS, lpSubKey[0], 0, 9u, &hKey);
    v14 = v13 < 0;
    if ( v13 > 0 )
    {
      v14 = 1;
    }
    if ( v14 )
    {
      memset(v26, 0, 24);
      v7 = 0;
      v15 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::InitializeFormat(
              (__int64)v26,
              (size_t *)L"%s\\%s",
              L"Software\\Microsoft\\Windows\\CurrentVersion\\Authentication\\LogonUI\\Creative",
              v23);
      v11 = v15;
      if ( v15 < 0 )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          347LL,
          (__int64)"onecoreuap\\internal\\shell\\inc\\LockScreenCreativeConfigHelpers.h",
          (const char *)(unsigned int)v15);
        Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)v26);
LABEL_40:
        wil::details::unique_storage<wil::details::resource_policy<HKEY__ *,long (*)(HKEY__ *),&long RegCloseKey(HKEY__ *),wistd::integral_constant<unsigned __int64,0>,HKEY__ *,HKEY__ *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<HKEY__ *,long (*)(HKEY__ *),&long RegCloseKey(HKEY__ *),wistd::integral_constant<unsigned __int64,0>,HKEY__ *,HKEY__ *,0,std::nullptr_t>>(&hKey);
        goto LABEL_41;
      }
      v16 = hKey;
      if ( hKey )
      {
        wil::last_error_context::last_error_context((wil::last_error_context *)v24);
        RegCloseKey(v16);
        wil::last_error_context::~last_error_context((wil::last_error_context *)v24);
      }
      hKey = 0LL;
      v17 = RegOpenKeyExW(HKEY_LOCAL_MACHINE, v26[0], 0, 9u, &hKey);
      v11 = v17;
      if ( v17 > 0 )
      {
        v11 = (unsigned __int16)v17 | 0x80070000;
      }
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)v26);
      if ( v11 < 0 )
      {
        v18 = 350LL;
LABEL_39:
        wil::details::in1diag3::Return_Hr(
          retaddr,
          v18,
          (__int64)"onecoreuap\\internal\\shell\\inc\\LockScreenCreativeConfigHelpers.h",
          (const char *)(unsigned int)v11);
        goto LABEL_40;
      }
    }
    pvData = 0;
    pcbData = 4;
    ValueW = RegGetValueW(hKey, 0LL, L"RotatingLockScreenEnabled", 0x10u, 0LL, &pvData, &pcbData);
    v11 = ValueW;
    if ( ValueW > 0 )
    {
      v11 = (unsigned __int16)ValueW | 0x80070000;
    }
    if ( v11 == -2147024894 )
    {
      pvData = v7;
    }
    else if ( v11 < 0 )
    {
      v18 = 362LL;
      goto LABEL_39;
    }
    LODWORD(pdwValue) = 0;
    v31 = 4;
    v20 = RegGetValueW(hKey, 0LL, L"RotatingLockScreenOverlayEnabled", 0x10u, 0LL, &pdwValue, &v31);
    v11 = v20;
    if ( v20 > 0 )
    {
      v11 = (unsigned __int16)v20 | 0x80070000;
    }
    if ( v11 == -2147024894 )
    {
      LODWORD(pdwValue) = v7;
    }
    else
    {
      if ( v11 < 0 )
      {
        v18 = 375LL;
        goto LABEL_39;
      }
      v7 = (int)pdwValue;
    }
    if ( a2 )
    {
      *a2 = pvData != 0;
    }
    if ( a3 )
    {
      *a3 = v7 != 0;
    }
    wil::details::unique_storage<wil::details::resource_policy<HKEY__ *,long (*)(HKEY__ *),&long RegCloseKey(HKEY__ *),wistd::integral_constant<unsigned __int64,0>,HKEY__ *,HKEY__ *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<HKEY__ *,long (*)(HKEY__ *),&long RegCloseKey(HKEY__ *),wistd::integral_constant<unsigned __int64,0>,HKEY__ *,HKEY__ *,0,std::nullptr_t>>(&hKey);
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)lpSubKey);
    wil::details::unique_storage<wil::details::resource_policy<void *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,void *,void *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<void *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,void *,void *,0,std::nullptr_t>>(&v23);
  }
  return 0LL;
}
