/*
 * XREFs of ??$SetUserChoiceAndHash@$$A6AXPEBG@Z@@YAJPEAUHKEY__@@PEAUIMigrationContext@@PEBG22A6AX2@Z@Z @ 0x1805DFC74
 * Callers:
 *     ??$_MigrateEnterpriseEntry@$$A6AXPEBG@Z@@YA?AW4MigrationEntryResult@@PEAUIMigrationContext@@PEAUHKEY__@@PEBGPEAUIQuerySource@@22A6AX2@Z@Z @ 0x1805E095C (--$_MigrateEnterpriseEntry@$$A6AXPEBG@Z@@YA-AW4MigrationEntryResult@@PEAUIMigrationContext@@PEAU.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180057E3C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?put@?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAUHKEY__@@P6AJPEAU1@@Z$1?RegCloseKey@@YAJ0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@wil@@QEAAPEAPEAUHKEY__@@XZ @ 0x180081BE0 (-put@-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAUHKEY__@@P6AJPEAU1@@Z$1-RegCloseKey@.c)
 *     ?_EnsureCount@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x180116AF0 (-_EnsureCount@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x180116E30 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ??1?$unique_storage@U?$resource_policy@PEAUHKEY__@@P6AJPEAU1@@Z$1?RegCloseKey@@YAJ0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@QEAA@XZ @ 0x180126FB4 (--1-$unique_storage@U-$resource_policy@PEAUHKEY__@@P6AJPEAU1@@Z$1-RegCloseKey@@YAJ0@ZU-$integral.c)
 *     ?IsFileExt@@YAHPEBG@Z @ 0x18016407C (-IsFileExt@@YAHPEBG@Z.c)
 *     ?SHRegSetString@@YAJPEAUHKEY__@@PEBG11@Z @ 0x180165BC4 (-SHRegSetString@@YAJPEAUHKEY__@@PEBG11@Z.c)
 *     ?HashAssociation@@YAJPEBG00AEBU_SYSTEMTIME@@PEAPEAG@Z @ 0x1801D61D0 (-HashAssociation@@YAJPEBG00AEBU_SYSTEMTIME@@PEAPEAG@Z.c)
 *     ?Return_Win32@in1diag3@details@wil@@YAJPEAXIPEBDK@Z @ 0x1802045A8 (-Return_Win32@in1diag3@details@wil@@YAJPEAXIPEBDK@Z.c)
 *     __security_check_cookie @ 0x180236460 (__security_check_cookie.c)
 *     memset_0 @ 0x18023785C (memset_0.c)
 *     ?GetTruncatedSystemTimeFromRegKey@@YAJPEAUHKEY__@@PEBGPEAU_SYSTEMTIME@@@Z @ 0x18054728C (-GetTruncatedSystemTimeFromRegKey@@YAJPEAUHKEY__@@PEBGPEAU_SYSTEMTIME@@@Z.c)
 *     ?SHSetProtectedValue@@YAKPEAUHKEY__@@PEBG1KPEBXK@Z @ 0x18054895C (-SHSetProtectedValue@@YAKPEAUHKEY__@@PEBG1KPEBXK@Z.c)
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_AppDefaultHashRotationUpdateHashes@@@details@wil@@QEAA_NXZ @ 0x180549998 (-__private_IsEnabled@-$FeatureImpl@U__WilFeatureTraits_Feature_AppDefaultHashRotati_ea_180549998.c)
 *     ??$LogAppDefaultMessage@$$A6AXPEBG@Z@@YAJA6AXPEBG@Z0ZZ @ 0x1805DEF88 (--$LogAppDefaultMessage@$$A6AXPEBG@Z@@YAJA6AXPEBG@Z0ZZ.c)
 *     ?AreSystemTimesEqual@@YA_NAEBU_SYSTEMTIME@@0@Z @ 0x1805E3910 (-AreSystemTimesEqual@@YA_NAEBU_SYSTEMTIME@@0@Z.c)
 *     ?RegSetVolatileString@@YAJPEAUHKEY__@@PEBG11@Z @ 0x1805E684C (-RegSetVolatileString@@YAJPEAUHKEY__@@PEBG11@Z.c)
 *     ?_GetAssociationPath@@YAJPEBG_NPEAGI@Z @ 0x1805E693C (-_GetAssociationPath@@YAJPEBG_NPEAGI@Z.c)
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
  unsigned int v8; // r9d
  int AssociationPath; // eax
  unsigned int v10; // ebx
  HKEY *v11; // rax
  const unsigned __int16 *v12; // rdx
  __int64 v13; // r9
  HKEY *v14; // rax
  unsigned int Key; // eax
  __int64 v16; // rdx
  __int64 v17; // rax
  const unsigned __int16 *v18; // rdx
  int v19; // eax
  int v20; // eax
  unsigned int v21; // edi
  int v22; // eax
  int TruncatedSystemTimeFromRegKey; // eax
  __int64 v24; // rdx
  int i; // edi
  int v26; // eax
  unsigned __int16 *v27; // rsi
  const unsigned __int16 *v28; // rdx
  __int64 v29; // r9
  unsigned int v30; // eax
  int v31; // eax
  const unsigned __int16 *v32; // rdx
  __int64 v33; // rdx
  __int64 v34; // r9
  __int64 samDesired; // [rsp+28h] [rbp-E8h]
  LPSECURITY_ATTRIBUTES lpSecurityAttributes; // [rsp+30h] [rbp-E0h]
  PHKEY phkResult; // [rsp+38h] [rbp-D8h]
  LPDWORD lpdwDisposition; // [rsp+40h] [rbp-D0h]
  __int64 v40; // [rsp+48h] [rbp-C8h]
  __int64 v41; // [rsp+50h] [rbp-C0h]
  __int64 v42; // [rsp+58h] [rbp-B8h]
  HKEY hKey; // [rsp+A8h] [rbp-68h] BYREF
  struct _SYSTEMTIME v46; // [rsp+B0h] [rbp-60h] BYREF
  unsigned __int16 *v47; // [rsp+C0h] [rbp-50h] BYREF
  __int64 v48; // [rsp+C8h] [rbp-48h]
  __int64 v49; // [rsp+D0h] [rbp-40h]
  struct _SYSTEMTIME v50; // [rsp+D8h] [rbp-38h] BYREF
  WCHAR SubKey[264]; // [rsp+F0h] [rbp-20h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+348h] [rbp+238h]

  LogAppDefaultMessage<void (unsigned short const *)>(
    (void (__fastcall *)(unsigned __int16 *))AppDefaults::HashRotationV2::_anonymous_namespace_::LogMigrationMessage,
    L"SetDefault: Association=%ls, ProgId=%ls",
    a4,
    a5);
  v7 = IsFileExt(a4);
  memset_0(SubKey, 0, 0x208uLL);
  AssociationPath = _GetAssociationPath(a4, v7, SubKey, v8);
  v10 = AssociationPath;
  if ( AssociationPath >= 0 )
  {
    hKey = 0LL;
    v11 = wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<HKEY__ *,long (*)(HKEY__ *),&long RegCloseKey(HKEY__ *),wistd::integral_constant<unsigned __int64,0>,HKEY__ *,HKEY__ *,0,std::nullptr_t>>>::put(&hKey);
    if ( RegCreateKeyExW(HKEY_CURRENT_USER, SubKey, 0, 0LL, 0, 0x2001Bu, 0LL, v11, 0LL) == 1021 )
    {
      v14 = wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<HKEY__ *,long (*)(HKEY__ *),&long RegCloseKey(HKEY__ *),wistd::integral_constant<unsigned __int64,0>,HKEY__ *,HKEY__ *,0,std::nullptr_t>>>::put(&hKey);
      Key = RegCreateKeyExW(HKEY_CURRENT_USER, SubKey, 0, 0LL, 1u, 0x2001Bu, 0LL, v14, 0LL);
      if ( Key )
      {
        v16 = 144LL;
LABEL_11:
        v10 = wil::details::in1diag3::Return_Win32(
                retaddr,
                (void *)v16,
                (__int64)"onecore\\internal\\shell\\inc\\userchoicecore.h",
                (const char *)Key);
LABEL_43:
        wil::details::unique_storage<wil::details::resource_policy<HKEY__ *,long (*)(HKEY__ *),&long RegCloseKey(HKEY__ *),wistd::integral_constant<unsigned __int64,0>,HKEY__ *,HKEY__ *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<HKEY__ *,long (*)(HKEY__ *),&long RegCloseKey(HKEY__ *),wistd::integral_constant<unsigned __int64,0>,HKEY__ *,HKEY__ *,0,std::nullptr_t>>(&hKey);
        return v10;
      }
    }
    if ( v7 )
    {
      v17 = -1LL;
      do
        ++v17;
      while ( a5[v17] );
      Key = SHSetProtectedValue(hKey, v12, L"ProgId", v13, a5, 2 * (int)v17 + 2);
      if ( Key )
      {
        v16 = 151LL;
        goto LABEL_11;
      }
    }
    else
    {
      if ( wil::details::FeatureImpl<__WilFeatureTraits_Feature_AppDefaultHashRotationUpdateHashes>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_AppDefaultHashRotationUpdateHashes>::GetImpl'::`2'::impl) )
      {
        v19 = SHRegSetString(hKey, L"UserChoice", L"ProgId", &pszStart);
        if ( (v19 & 0x1FFF0000) == 0x70000 )
          v19 = (unsigned __int16)v19;
        if ( v19 == 1021 )
        {
          v20 = RegSetVolatileString(hKey, L"UserChoice", L"ProgId", &pszStart);
          v21 = v20;
          if ( v20 < 0 )
          {
            wil::details::in1diag3::Return_Hr(
              retaddr,
              (void *)0xA0,
              (int)"onecore\\internal\\shell\\inc\\userchoicecore.h",
              (const char *)(unsigned int)v20);
            v10 = v21;
            goto LABEL_43;
          }
        }
      }
      v22 = SHRegSetString(hKey, L"UserChoice", L"ProgId", a5);
      if ( (v22 & 0x1FFF0000) == 0x70000 )
        v22 = (unsigned __int16)v22;
      if ( v22 == 1021 )
      {
        TruncatedSystemTimeFromRegKey = RegSetVolatileString(hKey, L"UserChoice", L"ProgId", a5);
        v10 = TruncatedSystemTimeFromRegKey;
        if ( TruncatedSystemTimeFromRegKey < 0 )
        {
          v24 = 166LL;
LABEL_23:
          wil::details::in1diag3::Return_Hr(
            retaddr,
            (void *)v24,
            (int)"onecore\\internal\\shell\\inc\\userchoicecore.h",
            (const char *)(unsigned int)TruncatedSystemTimeFromRegKey);
          goto LABEL_43;
        }
      }
    }
    for ( i = 0; ; ++i )
    {
      if ( i >= 2 )
        goto LABEL_42;
      v46 = 0LL;
      TruncatedSystemTimeFromRegKey = GetTruncatedSystemTimeFromRegKey(hKey, v18, &v46);
      v10 = TruncatedSystemTimeFromRegKey;
      if ( TruncatedSystemTimeFromRegKey < 0 )
        break;
      v47 = 0LL;
      v48 = 0LL;
      v49 = 0LL;
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((void **)&v47);
      v48 = -1LL;
      v49 = -1LL;
      v26 = HashAssociation(a3, a4, a5, &v46, &v47);
      v10 = v26;
      if ( v26 < 0 )
      {
        v33 = 184LL;
        goto LABEL_47;
      }
      if ( v7 )
      {
        Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_EnsureCount(&v47);
        v27 = v47;
        v30 = SHSetProtectedValue(hKey, v28, L"Hash", v29, v47, 2 * (int)v48 + 2);
        if ( v30 )
        {
          v10 = wil::details::in1diag3::Return_Win32(
                  retaddr,
                  (void *)0xBC,
                  (__int64)"onecore\\internal\\shell\\inc\\userchoicecore.h",
                  (const char *)v30);
          goto LABEL_49;
        }
      }
      else
      {
        v27 = v47;
        v31 = SHRegSetString(hKey, L"UserChoice", L"Hash", v47);
        if ( (v31 & 0x1FFF0000) == 0x70000 )
          v31 = (unsigned __int16)v31;
        if ( v31 == 1021 )
        {
          v26 = RegSetVolatileString(hKey, L"UserChoice", L"Hash", v27);
          v10 = v26;
          if ( v26 < 0 )
          {
            v33 = 194LL;
LABEL_47:
            v34 = (unsigned int)v26;
LABEL_48:
            wil::details::in1diag3::Return_Hr(
              retaddr,
              (void *)v33,
              (int)"onecore\\internal\\shell\\inc\\userchoicecore.h",
              (const char *)v34);
LABEL_49:
            Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((void **)&v47);
            goto LABEL_43;
          }
        }
      }
      LODWORD(v41) = v46.wMinute;
      LODWORD(v40) = v46.wHour;
      LODWORD(lpdwDisposition) = v46.wDay;
      LODWORD(phkResult) = v46.wDayOfWeek;
      LODWORD(lpSecurityAttributes) = v46.wMonth;
      LODWORD(samDesired) = v46.wYear;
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
        v40,
        v41,
        v27);
      v50 = 0LL;
      v26 = GetTruncatedSystemTimeFromRegKey(hKey, v32, &v50);
      v10 = v26;
      if ( v26 < 0 )
      {
        v33 = 203LL;
        goto LABEL_47;
      }
      if ( AreSystemTimesEqual(&v46, &v50) )
      {
        Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((void **)&v47);
LABEL_42:
        v10 = 0;
        goto LABEL_43;
      }
      if ( i == 1 )
      {
        LODWORD(v42) = v50.wYear;
        LODWORD(v41) = v46.wMinute;
        LODWORD(v40) = v46.wHour;
        LODWORD(lpdwDisposition) = v46.wDay;
        LODWORD(phkResult) = v46.wDayOfWeek;
        LODWORD(lpSecurityAttributes) = v46.wMonth;
        LODWORD(samDesired) = v46.wYear;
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
          v40,
          v41,
          v42,
          v50.wMonth,
          v50.wDayOfWeek,
          v50.wDay,
          v50.wHour,
          v50.wMinute);
        v10 = -2147467259;
        v34 = 2147500037LL;
        v33 = 217LL;
        goto LABEL_48;
      }
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((void **)&v47);
    }
    v24 = 181LL;
    goto LABEL_23;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)0x76,
    (int)"onecore\\internal\\shell\\inc\\userchoicecore.h",
    (const char *)(unsigned int)AssociationPath);
  return v10;
}
