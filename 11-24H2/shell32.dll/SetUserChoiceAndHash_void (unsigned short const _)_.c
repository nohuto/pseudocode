/*
 * XREFs of ??$SetUserChoiceAndHash@$$A6AXPEBG@Z@@YAJPEAUHKEY__@@PEAUIMigrationContext@@PEBG22A6AX2@Z@Z
 * Callers:
 *     ??$_MigrateEnterpriseEntry@$$A6AXPEBG@Z@@YA?AW4MigrationEntryResult@@PEAUIMigrationContext@@PEAUHKEY__@@PEBGPEAUIQuerySource@@22A6AX2@Z@Z
 * Callees:
 *     ??$LogAppDefaultMessage@$$A6AXPEBG@Z@@YAJA6AXPEBG@Z0ZZ
 *     ??1?$unique_storage@U?$resource_policy@PEAUHKEY__@@P6AJPEAU1@@Z$1?RegCloseKey@@YAJ0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@QEAA@XZ
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_AppDefaultHashRotationUpdateHashes@@@details@wil@@QEAA_NXZ
 *     ?_EnsureCount@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ
 *     ?_GetAssociationPath@@YAJPEBG_NPEAGI@Z
 *     ?AreSystemTimesEqual@@YA_NAEBU_SYSTEMTIME@@0@Z
 *     ?GetTruncatedSystemTimeFromRegKey@@YAJPEAUHKEY__@@PEBGPEAU_SYSTEMTIME@@@Z
 *     ?HashAssociation@@YAJPEBG00AEBU_SYSTEMTIME@@PEAPEAG@Z
 *     ?IsFileExt@@YAHPEBG@Z
 *     ?put@?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAUHKEY__@@P6AJPEAU1@@Z$1?RegCloseKey@@YAJ0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@wil@@QEAAPEAPEAUHKEY__@@XZ
 *     ?RegSetVolatileString@@YAJPEAUHKEY__@@PEBG11@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?Return_Win32@in1diag3@details@wil@@YAJPEAXIPEBDK@Z
 *     ?SHRegSetString@@YAJPEAUHKEY__@@PEBG11@Z
 *     ?SHSetProtectedValue@@YAKPEAUHKEY__@@PEBG1KPEBXK@Z
 *     __security_check_cookie
 *     memset_0
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall SetUserChoiceAndHash<void (unsigned short const *)>(
        __int64 a1,
        __int64 a2,
        const unsigned __int16 *a3,
        const unsigned __int16 *a4,
        unsigned __int16 *a5)
{
  BOOL v7; // r15d
  int AssociationPath; // eax
  unsigned int v9; // ebx
  HKEY *v10; // rax
  const unsigned __int16 *v11; // rdx
  __int64 v12; // r9
  HKEY *v13; // rax
  unsigned int Key; // eax
  __int64 v15; // rdx
  __int64 v16; // rax
  const unsigned __int16 *v17; // rdx
  int v18; // eax
  int v19; // eax
  unsigned int v20; // edi
  int v21; // eax
  int TruncatedSystemTimeFromRegKey; // eax
  __int64 v23; // rdx
  int i; // edi
  int v25; // eax
  unsigned __int16 *v26; // rsi
  const unsigned __int16 *v27; // rdx
  __int64 v28; // r9
  unsigned int v29; // eax
  int v30; // eax
  const unsigned __int16 *v31; // rdx
  __int64 v32; // rdx
  __int64 v33; // r9
  __int64 samDesired; // [rsp+28h] [rbp-E8h]
  LPSECURITY_ATTRIBUTES lpSecurityAttributes; // [rsp+30h] [rbp-E0h]
  PHKEY phkResult; // [rsp+38h] [rbp-D8h]
  LPDWORD lpdwDisposition; // [rsp+40h] [rbp-D0h]
  __int64 v39; // [rsp+48h] [rbp-C8h]
  __int64 v40; // [rsp+50h] [rbp-C0h]
  __int64 v41; // [rsp+58h] [rbp-B8h]
  HKEY hKey; // [rsp+A8h] [rbp-68h] BYREF
  struct _SYSTEMTIME v45; // [rsp+B0h] [rbp-60h] BYREF
  unsigned __int16 *v46; // [rsp+C0h] [rbp-50h] BYREF
  __int64 v47; // [rsp+C8h] [rbp-48h]
  __int64 v48; // [rsp+D0h] [rbp-40h]
  struct _SYSTEMTIME v49; // [rsp+D8h] [rbp-38h] BYREF
  WCHAR SubKey[264]; // [rsp+F0h] [rbp-20h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+348h] [rbp+238h]

  LogAppDefaultMessage<void (unsigned short const *)>(
    (void (__fastcall *)(unsigned __int16 *))AppDefaults::HashRotationV2::_anonymous_namespace_::LogMigrationMessage,
    L"SetDefault: Association=%ls, ProgId=%ls",
    a4,
    a5);
  v7 = IsFileExt(a4);
  memset_0(SubKey, 0, 0x208uLL);
  AssociationPath = _GetAssociationPath(a4, v7, SubKey);
  v9 = AssociationPath;
  if ( AssociationPath >= 0 )
  {
    hKey = 0LL;
    v10 = wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<HKEY__ *,long (*)(HKEY__ *),&long RegCloseKey(HKEY__ *),wistd::integral_constant<unsigned __int64,0>,HKEY__ *,HKEY__ *,0,std::nullptr_t>>>::put(&hKey);
    if ( RegCreateKeyExW(HKEY_CURRENT_USER, SubKey, 0, 0LL, 0, 0x2001Bu, 0LL, v10, 0LL) == 1021 )
    {
      v13 = wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<HKEY__ *,long (*)(HKEY__ *),&long RegCloseKey(HKEY__ *),wistd::integral_constant<unsigned __int64,0>,HKEY__ *,HKEY__ *,0,std::nullptr_t>>>::put(&hKey);
      Key = RegCreateKeyExW(HKEY_CURRENT_USER, SubKey, 0, 0LL, 1u, 0x2001Bu, 0LL, v13, 0LL);
      if ( Key )
      {
        v15 = 144LL;
LABEL_11:
        v9 = wil::details::in1diag3::Return_Win32(
               retaddr,
               v15,
               (__int64)"onecore\\internal\\shell\\inc\\userchoicecore.h",
               (const char *)Key);
LABEL_43:
        wil::details::unique_storage<wil::details::resource_policy<HKEY__ *,long (*)(HKEY__ *),&long RegCloseKey(HKEY__ *),wistd::integral_constant<unsigned __int64,0>,HKEY__ *,HKEY__ *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<HKEY__ *,long (*)(HKEY__ *),&long RegCloseKey(HKEY__ *),wistd::integral_constant<unsigned __int64,0>,HKEY__ *,HKEY__ *,0,std::nullptr_t>>(&hKey);
        return v9;
      }
    }
    if ( v7 )
    {
      v16 = -1LL;
      do
      {
        ++v16;
      }
      while ( a5[v16] );
      Key = SHSetProtectedValue(hKey, v11, L"ProgId", v12, a5, 2 * (int)v16 + 2);
      if ( Key )
      {
        v15 = 151LL;
        goto LABEL_11;
      }
    }
    else
    {
      if ( wil::details::FeatureImpl<__WilFeatureTraits_Feature_AppDefaultHashRotationUpdateHashes>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_AppDefaultHashRotationUpdateHashes>::GetImpl'::`2'::impl) )
      {
        v18 = SHRegSetString(hKey, L"UserChoice", L"ProgId", (BYTE *)&pszStart);
        if ( (v18 & 0x1FFF0000) == 0x70000 )
        {
          v18 = (unsigned __int16)v18;
        }
        if ( v18 == 1021 )
        {
          v19 = RegSetVolatileString(hKey, L"UserChoice", L"ProgId", (const BYTE *)&pszStart);
          v20 = v19;
          if ( v19 < 0 )
          {
            wil::details::in1diag3::Return_Hr(
              retaddr,
              160LL,
              (__int64)"onecore\\internal\\shell\\inc\\userchoicecore.h",
              (const char *)(unsigned int)v19);
            v9 = v20;
            goto LABEL_43;
          }
        }
      }
      v21 = SHRegSetString(hKey, L"UserChoice", L"ProgId", (BYTE *)a5);
      if ( (v21 & 0x1FFF0000) == 0x70000 )
      {
        v21 = (unsigned __int16)v21;
      }
      if ( v21 == 1021 )
      {
        TruncatedSystemTimeFromRegKey = RegSetVolatileString(hKey, L"UserChoice", L"ProgId", (const BYTE *)a5);
        v9 = TruncatedSystemTimeFromRegKey;
        if ( TruncatedSystemTimeFromRegKey < 0 )
        {
          v23 = 166LL;
LABEL_23:
          wil::details::in1diag3::Return_Hr(
            retaddr,
            v23,
            (__int64)"onecore\\internal\\shell\\inc\\userchoicecore.h",
            (const char *)(unsigned int)TruncatedSystemTimeFromRegKey);
          goto LABEL_43;
        }
      }
    }
    for ( i = 0; ; ++i )
    {
      if ( i >= 2 )
      {
        goto LABEL_42;
      }
      v45 = 0LL;
      TruncatedSystemTimeFromRegKey = GetTruncatedSystemTimeFromRegKey(hKey, v17, &v45);
      v9 = TruncatedSystemTimeFromRegKey;
      if ( TruncatedSystemTimeFromRegKey < 0 )
      {
        break;
      }
      v46 = 0LL;
      v47 = 0LL;
      v48 = 0LL;
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((void **)&v46);
      v47 = -1LL;
      v48 = -1LL;
      v25 = HashAssociation(a3, a4, a5, &v45, &v46);
      v9 = v25;
      if ( v25 < 0 )
      {
        v32 = 184LL;
        goto LABEL_47;
      }
      if ( v7 )
      {
        Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_EnsureCount(&v46);
        v26 = v46;
        v29 = SHSetProtectedValue(hKey, v27, L"Hash", v28, v46, 2 * (int)v47 + 2);
        if ( v29 )
        {
          v9 = wil::details::in1diag3::Return_Win32(
                 retaddr,
                 188LL,
                 (__int64)"onecore\\internal\\shell\\inc\\userchoicecore.h",
                 (const char *)v29);
          goto LABEL_49;
        }
      }
      else
      {
        v26 = v46;
        v30 = SHRegSetString(hKey, L"UserChoice", L"Hash", (BYTE *)v46);
        if ( (v30 & 0x1FFF0000) == 0x70000 )
        {
          v30 = (unsigned __int16)v30;
        }
        if ( v30 == 1021 )
        {
          v25 = RegSetVolatileString(hKey, L"UserChoice", L"Hash", (const BYTE *)v26);
          v9 = v25;
          if ( v25 < 0 )
          {
            v32 = 194LL;
LABEL_47:
            v33 = (unsigned int)v25;
LABEL_48:
            wil::details::in1diag3::Return_Hr(
              retaddr,
              v32,
              (__int64)"onecore\\internal\\shell\\inc\\userchoicecore.h",
              (const char *)v33);
LABEL_49:
            Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((void **)&v46);
            goto LABEL_43;
          }
        }
      }
      LODWORD(v40) = v45.wMinute;
      LODWORD(v39) = v45.wHour;
      LODWORD(lpdwDisposition) = v45.wDay;
      LODWORD(phkResult) = v45.wDayOfWeek;
      LODWORD(lpSecurityAttributes) = v45.wMonth;
      LODWORD(samDesired) = v45.wYear;
      LogAppDefaultMessage<void (unsigned short const *)>(
        (void (__fastcall *)(unsigned __int16 *))AppDefaults::HashRotationV2::_anonymous_namespace_::LogMigrationMessage,
        L"SetDefault-Info: Association=%ls, ProgId=%ls, U=%ls, T=%02d:%02d:%02d:%02d:%02d:%02d, H=%ls",
        a4,
        a5,
        a3,
        samDesired,
        lpSecurityAttributes,
        phkResult,
        lpdwDisposition,
        v39,
        v40,
        v26);
      v49 = 0LL;
      v25 = GetTruncatedSystemTimeFromRegKey(hKey, v31, &v49);
      v9 = v25;
      if ( v25 < 0 )
      {
        v32 = 203LL;
        goto LABEL_47;
      }
      if ( AreSystemTimesEqual(&v45, &v49) )
      {
        Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((void **)&v46);
LABEL_42:
        v9 = 0;
        goto LABEL_43;
      }
      if ( i == 1 )
      {
        LODWORD(v41) = v49.wYear;
        LODWORD(v40) = v45.wMinute;
        LODWORD(v39) = v45.wHour;
        LODWORD(lpdwDisposition) = v45.wDay;
        LODWORD(phkResult) = v45.wDayOfWeek;
        LODWORD(lpSecurityAttributes) = v45.wMonth;
        LODWORD(samDesired) = v45.wYear;
        LogAppDefaultMessage<void (unsigned short const *)>(
          (void (__fastcall *)(unsigned __int16 *))AppDefaults::HashRotationV2::_anonymous_namespace_::LogMigrationMessage,
          L"SetDefault-Mismatch: Association=%ls, ProgId=%ls, U=%ls, T1=%02d:%02d:%02d:%02d:%02d:%02d, T2=%02d:%02d:%02d:%02d:%02d:%02d",
          a4,
          a5,
          a3,
          samDesired,
          lpSecurityAttributes,
          phkResult,
          lpdwDisposition,
          v39,
          v40,
          v41,
          v49.wMonth,
          v49.wDayOfWeek,
          v49.wDay,
          v49.wHour,
          v49.wMinute);
        v9 = -2147467259;
        v33 = 2147500037LL;
        v32 = 217LL;
        goto LABEL_48;
      }
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((void **)&v46);
    }
    v23 = 181LL;
    goto LABEL_23;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    118LL,
    (__int64)"onecore\\internal\\shell\\inc\\userchoicecore.h",
    (const char *)(unsigned int)AssociationPath);
  return v9;
}
