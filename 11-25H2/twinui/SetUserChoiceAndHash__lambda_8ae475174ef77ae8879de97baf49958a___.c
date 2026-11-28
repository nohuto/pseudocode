/*
 * XREFs of SetUserChoiceAndHash__lambda_8ae475174ef77ae8879de97baf49958a___ @ 0x180369FC8
 * Callers:
 *     _SetUserChoiceAndHashUCCOverlay__lambda_8ae475174ef77ae8879de97baf49958a___ @ 0x18036A8A0 (_SetUserChoiceAndHashUCCOverlay__lambda_8ae475174ef77ae8879de97baf49958a___.c)
 *     _SetUserChoiceAndHashUCLOverlay__lambda_8ae475174ef77ae8879de97baf49958a___ @ 0x18036ABC4 (_SetUserChoiceAndHashUCLOverlay__lambda_8ae475174ef77ae8879de97baf49958a___.c)
 *     ?_SetUserChoiceAndHash@@YAJPEBG0W4ASSOC_MAKE_DEFAULT_FLAGS@@PEAUHKEY__@@0@Z @ 0x18036DAC8 (-_SetUserChoiceAndHash@@YAJPEBG0W4ASSOC_MAKE_DEFAULT_FLAGS@@PEAUHKEY__@@0@Z.c)
 * Callees:
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x18001E148 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800239D4 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?put@?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAUHKEY__@@P6AJPEAU1@@Z$1?RegCloseKey@@YAJ0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@wil@@QEAAPEAPEAUHKEY__@@XZ @ 0x1800A01D0 (-put@-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAUHKEY__@@P6AJPEAU1@@Z$1-RegCloseKey@.c)
 *     ??1?$unique_storage@U?$resource_policy@PEAUHKEY__@@P6AJPEAU1@@Z$1?RegCloseKey@@YAJ0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@QEAA@XZ @ 0x1800A8C58 (--1-$unique_storage@U-$resource_policy@PEAUHKEY__@@P6AJPEAU1@@Z$1-RegCloseKey@@YAJ0@ZU-$integral.c)
 *     ?_EnsureCount@?$NativeString@V?$LocalMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x1800CC528 (-_EnsureCount@-$NativeString@V-$LocalMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ?Return_Win32@in1diag3@details@wil@@YAJPEAXIPEBDK@Z @ 0x180106CA8 (-Return_Win32@in1diag3@details@wil@@YAJPEAXIPEBDK@Z.c)
 *     __security_check_cookie @ 0x180110C90 (__security_check_cookie.c)
 *     memset_0 @ 0x180111CBC (memset_0.c)
 *     ?SHRegSetString@@YAJPEAUHKEY__@@PEBG11@Z @ 0x180196128 (-SHRegSetString@@YAJPEAUHKEY__@@PEBG11@Z.c)
 *     ?HashAssociation@@YAJPEBG00AEBU_SYSTEMTIME@@PEAPEAG@Z @ 0x180368C04 (-HashAssociation@@YAJPEBG00AEBU_SYSTEMTIME@@PEAPEAG@Z.c)
 *     ?IsFileExt@@YAHPEBG@Z @ 0x180368F8C (-IsFileExt@@YAHPEBG@Z.c)
 *     ?RegSetVolatileString@@YAJPEAUHKEY__@@PEBG11@Z @ 0x180368FC8 (-RegSetVolatileString@@YAJPEAUHKEY__@@PEBG11@Z.c)
 *     ?_GetAssociationPath@@YAJPEBG_NPEAGI@Z @ 0x1803690B8 (-_GetAssociationPath@@YAJPEBG_NPEAGI@Z.c)
 *     LogAppDefaultMessage__lambda_baf5d6d1cf956a8c951be3cc9f691ba9___ @ 0x180369678 (LogAppDefaultMessage__lambda_baf5d6d1cf956a8c951be3cc9f691ba9___.c)
 *     ?GetTruncatedSystemTimeFromRegKey@@YAJPEAUHKEY__@@PEBGPEAU_SYSTEMTIME@@@Z @ 0x18036C37C (-GetTruncatedSystemTimeFromRegKey@@YAJPEAUHKEY__@@PEBGPEAU_SYSTEMTIME@@@Z.c)
 *     ?SHSetProtectedValue@@YAKPEAUHKEY__@@PEBG1KPEBXK@Z @ 0x18036D2F4 (-SHSetProtectedValue@@YAKPEAUHKEY__@@PEBG1KPEBXK@Z.c)
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_AppDefaultHashRotationUpdateHashes@@@details@wil@@QEAA_NXZ @ 0x18036DE6C (-__private_IsEnabled@-$FeatureImpl@U__WilFeatureTraits_Feature_AppDefaultHashRotati_ea_18036DE6C.c)
 */

__int64 __fastcall SetUserChoiceAndHash__lambda_8ae475174ef77ae8879de97baf49958a_(
        __int64 a1,
        __int64 a2,
        char *a3,
        const unsigned __int16 *a4,
        unsigned __int16 *a5,
        __int64 a6)
{
  BOOL v8; // r15d
  int AssociationPath; // eax
  unsigned int v10; // ebx
  HKEY *v11; // rax
  const unsigned __int16 *v12; // rdx
  unsigned int v13; // r9d
  HKEY *v14; // rax
  unsigned __int32 Key; // eax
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
  unsigned int v29; // r9d
  unsigned int v30; // eax
  int v31; // eax
  const unsigned __int16 *v32; // rdx
  __int64 v33; // rdx
  __int64 v35; // r9
  __int64 samDesired; // [rsp+28h] [rbp-E8h]
  LPSECURITY_ATTRIBUTES lpSecurityAttributes; // [rsp+30h] [rbp-E0h]
  PHKEY phkResult; // [rsp+38h] [rbp-D8h]
  LPDWORD lpdwDisposition; // [rsp+40h] [rbp-D0h]
  __int64 v40; // [rsp+48h] [rbp-C8h]
  __int64 v41; // [rsp+50h] [rbp-C0h]
  __int64 v42; // [rsp+58h] [rbp-B8h]
  HKEY hKey; // [rsp+90h] [rbp-80h] BYREF
  unsigned __int16 *v44; // [rsp+98h] [rbp-78h] BYREF
  __int64 v45; // [rsp+A0h] [rbp-70h]
  __int64 v46; // [rsp+A8h] [rbp-68h]
  _FILETIME v47; // [rsp+B0h] [rbp-60h] BYREF
  _FILETIME FileTime; // [rsp+B8h] [rbp-58h] BYREF
  char *v49; // [rsp+C0h] [rbp-50h]
  unsigned __int16 *v50; // [rsp+C8h] [rbp-48h]
  const unsigned __int16 *v51; // [rsp+D0h] [rbp-40h]
  SYSTEMTIME SystemTime; // [rsp+D8h] [rbp-38h] BYREF
  SYSTEMTIME v53; // [rsp+E8h] [rbp-28h] BYREF
  WCHAR SubKey[264]; // [rsp+100h] [rbp-10h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+358h] [rbp+248h]

  v51 = a4;
  v49 = a3;
  v50 = a5;
  LogAppDefaultMessage__lambda_baf5d6d1cf956a8c951be3cc9f691ba9_(a6, L"SetDefault: Association=%ls, ProgId=%ls", a4, a5);
  v8 = IsFileExt(a4);
  memset_0(SubKey, 0, 0x208uLL);
  AssociationPath = _GetAssociationPath(a4, v8, (unsigned __int16 *)SubKey);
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
                (__int64)"OneCore\\Internal\\Shell\\inc\\userchoicecore.h",
                (const char *)Key);
LABEL_42:
        wil::details::unique_storage<wil::details::resource_policy<HKEY__ *,long (*)(HKEY__ *),&long RegCloseKey(HKEY__ *),wistd::integral_constant<unsigned __int64,0>,HKEY__ *,HKEY__ *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<HKEY__ *,long (*)(HKEY__ *),&long RegCloseKey(HKEY__ *),wistd::integral_constant<unsigned __int64,0>,HKEY__ *,HKEY__ *,0,std::nullptr_t>>(&hKey);
        return v10;
      }
    }
    if ( v8 )
    {
      v17 = -1LL;
      do
        ++v17;
      while ( a5[v17] );
      Key = SHSetProtectedValue(hKey, v12, L"ProgId", v13, a5, 2 * v17 + 2);
      if ( Key )
      {
        v16 = 151LL;
        goto LABEL_11;
      }
    }
    else
    {
      if ( (unsigned __int8)wil::details::FeatureImpl<__WilFeatureTraits_Feature_AppDefaultHashRotationUpdateHashes>::__private_IsEnabled(&`wil::Feature<__WilFeatureTraits_Feature_AppDefaultHashRotationUpdateHashes>::GetImpl'::`2'::impl) )
      {
        v19 = SHRegSetString(hKey, L"UserChoice", L"ProgId", (BYTE *)&pszDefault);
        if ( (v19 & 0x1FFF0000) == 0x70000 )
          v19 = (unsigned __int16)v19;
        if ( v19 == 1021 )
        {
          v20 = RegSetVolatileString(hKey, L"UserChoice", L"ProgId", (const BYTE *)&pszDefault);
          v21 = v20;
          if ( v20 < 0 )
          {
            wil::details::in1diag3::Return_Hr(
              retaddr,
              (void *)0xA0,
              (__int64)"OneCore\\Internal\\Shell\\inc\\userchoicecore.h",
              (const char *)(unsigned int)v20);
            v10 = v21;
            goto LABEL_42;
          }
        }
      }
      v22 = SHRegSetString(hKey, L"UserChoice", L"ProgId", (BYTE *)a5);
      if ( (v22 & 0x1FFF0000) == 0x70000 )
        v22 = (unsigned __int16)v22;
      if ( v22 == 1021 )
      {
        TruncatedSystemTimeFromRegKey = RegSetVolatileString(hKey, L"UserChoice", L"ProgId", (const BYTE *)a5);
        v10 = TruncatedSystemTimeFromRegKey;
        if ( TruncatedSystemTimeFromRegKey < 0 )
        {
          v24 = 166LL;
LABEL_23:
          wil::details::in1diag3::Return_Hr(
            retaddr,
            (void *)v24,
            (__int64)"OneCore\\Internal\\Shell\\inc\\userchoicecore.h",
            (const char *)(unsigned int)TruncatedSystemTimeFromRegKey);
          goto LABEL_42;
        }
      }
    }
    for ( i = 0; ; ++i )
    {
      if ( i >= 2 )
        goto LABEL_41;
      SystemTime = 0LL;
      TruncatedSystemTimeFromRegKey = GetTruncatedSystemTimeFromRegKey(hKey, v18, &SystemTime);
      v10 = TruncatedSystemTimeFromRegKey;
      if ( TruncatedSystemTimeFromRegKey < 0 )
        break;
      v44 = 0LL;
      v45 = 0LL;
      v46 = 0LL;
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v44);
      v45 = -1LL;
      v46 = -1LL;
      v26 = HashAssociation(a3, a4, (char *)a5, &SystemTime, &v44);
      v10 = v26;
      if ( v26 < 0 )
      {
        v33 = 184LL;
        goto LABEL_47;
      }
      if ( v8 )
      {
        Windows::Internal::NativeString<Windows::Internal::LocalMemPolicy<unsigned short>>::_EnsureCount(&v44);
        v27 = v44;
        v30 = SHSetProtectedValue(hKey, v28, L"Hash", v29, v44, 2 * v45 + 2);
        if ( v30 )
        {
          v10 = wil::details::in1diag3::Return_Win32(
                  retaddr,
                  (void *)0xBC,
                  (__int64)"OneCore\\Internal\\Shell\\inc\\userchoicecore.h",
                  (const char *)v30);
          goto LABEL_49;
        }
      }
      else
      {
        v27 = v44;
        v31 = SHRegSetString(hKey, L"UserChoice", L"Hash", (BYTE *)v44);
        if ( (v31 & 0x1FFF0000) == 0x70000 )
          v31 = (unsigned __int16)v31;
        if ( v31 == 1021 )
        {
          v26 = RegSetVolatileString(hKey, L"UserChoice", L"Hash", (const BYTE *)v27);
          v10 = v26;
          if ( v26 < 0 )
          {
            v33 = 194LL;
LABEL_47:
            v35 = (unsigned int)v26;
LABEL_48:
            wil::details::in1diag3::Return_Hr(
              retaddr,
              (void *)v33,
              (__int64)"OneCore\\Internal\\Shell\\inc\\userchoicecore.h",
              (const char *)v35);
LABEL_49:
            Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v44);
            goto LABEL_42;
          }
        }
      }
      LODWORD(v41) = SystemTime.wMinute;
      LODWORD(v40) = SystemTime.wHour;
      LODWORD(lpdwDisposition) = SystemTime.wDay;
      LODWORD(phkResult) = SystemTime.wDayOfWeek;
      LODWORD(lpSecurityAttributes) = SystemTime.wMonth;
      LODWORD(samDesired) = SystemTime.wYear;
      LogAppDefaultMessage__lambda_baf5d6d1cf956a8c951be3cc9f691ba9_(
        a6,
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
      v53 = 0LL;
      v26 = GetTruncatedSystemTimeFromRegKey(hKey, v32, &v53);
      v10 = v26;
      if ( v26 < 0 )
      {
        v33 = 203LL;
        goto LABEL_47;
      }
      FileTime = 0LL;
      v47 = 0LL;
      SystemTimeToFileTime(&SystemTime, &FileTime);
      SystemTimeToFileTime(&v53, &v47);
      if ( FileTime == v47 )
      {
        Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v44);
LABEL_41:
        v10 = 0;
        goto LABEL_42;
      }
      if ( i == 1 )
      {
        LODWORD(v42) = v53.wYear;
        LODWORD(v41) = SystemTime.wMinute;
        LODWORD(v40) = SystemTime.wHour;
        LODWORD(lpdwDisposition) = SystemTime.wDay;
        LODWORD(phkResult) = SystemTime.wDayOfWeek;
        LODWORD(lpSecurityAttributes) = SystemTime.wMonth;
        LODWORD(samDesired) = SystemTime.wYear;
        LogAppDefaultMessage__lambda_baf5d6d1cf956a8c951be3cc9f691ba9_(
          a6,
          L"SetDefault-Mismatch: Association=%ls, ProgId=%ls, U=%ls, T1=%02d:%02d:%02d:%02d:%02d:%02d, T2=%02d:%02d:%02d:%02d:%02d:%02d",
          v51,
          v50,
          v49,
          samDesired,
          lpSecurityAttributes,
          phkResult,
          lpdwDisposition,
          v40,
          v41,
          v42,
          v53.wMonth,
          v53.wDayOfWeek,
          v53.wDay,
          v53.wHour,
          v53.wMinute);
        v10 = -2147467259;
        v33 = 217LL;
        v35 = 2147500037LL;
        goto LABEL_48;
      }
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v44);
    }
    v24 = 181LL;
    goto LABEL_23;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)0x76,
    (__int64)"OneCore\\Internal\\Shell\\inc\\userchoicecore.h",
    (const char *)(unsigned int)AssociationPath);
  return v10;
}
