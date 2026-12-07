/*
 * XREFs of SetUserChoiceAndHash__lambda_8ae475174ef77ae8879de97baf49958a___
 * Callers:
 *     ?_SetUserChoiceAndHash@@YAJPEBG0W4ASSOC_MAKE_DEFAULT_FLAGS@@PEAUHKEY__@@0@Z
 *     _SetUserChoiceAndHashUCCOverlay__lambda_8ae475174ef77ae8879de97baf49958a___
 *     _SetUserChoiceAndHashUCLOverlay__lambda_8ae475174ef77ae8879de97baf49958a___
 * Callees:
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
 *     LogAppDefaultMessage__lambda_baf5d6d1cf956a8c951be3cc9f691ba9___
 *     memset_0
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall SetUserChoiceAndHash__lambda_8ae475174ef77ae8879de97baf49958a_(
        __int64 a1,
        __int64 a2,
        const unsigned __int16 *a3,
        const unsigned __int16 *a4,
        unsigned __int16 *a5,
        __int64 a6)
{
  BOOL v8; // r15d
  int AssociationPath; // eax
  unsigned int v10; // ebx
  HKEY *v12; // rax
  const unsigned __int16 *v13; // rdx
  __int64 v14; // r9
  HKEY *v15; // rax
  unsigned int Key; // eax
  __int64 v17; // rax
  unsigned int v18; // eax
  const unsigned __int16 *v19; // rdx
  int v20; // eax
  int v21; // eax
  unsigned int v22; // edi
  int v23; // eax
  int v24; // eax
  int i; // edi
  int TruncatedSystemTimeFromRegKey; // eax
  int v27; // eax
  unsigned __int16 *v28; // rsi
  const unsigned __int16 *v29; // rdx
  __int64 v30; // r9
  unsigned int v31; // eax
  int v32; // eax
  int v33; // eax
  const unsigned __int16 *v34; // rdx
  int v35; // eax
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
  int v47[2]; // [rsp+B0h] [rbp-60h]
  unsigned __int16 *v48; // [rsp+B8h] [rbp-58h]
  const unsigned __int16 *v49; // [rsp+C0h] [rbp-50h]
  struct _SYSTEMTIME v50; // [rsp+C8h] [rbp-48h] BYREF
  struct _SYSTEMTIME v51; // [rsp+D8h] [rbp-38h] BYREF
  WCHAR SubKey[264]; // [rsp+F0h] [rbp-20h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+348h] [rbp+238h]

  v49 = a4;
  *(_QWORD *)v47 = a3;
  v48 = a5;
  LogAppDefaultMessage__lambda_baf5d6d1cf956a8c951be3cc9f691ba9_(a6, L"SetDefault: Association=%ls, ProgId=%ls", a4, a5);
  v8 = IsFileExt(a4);
  memset_0(SubKey, 0, 0x208uLL);
  AssociationPath = _GetAssociationPath(a4, v8, SubKey);
  v10 = AssociationPath;
  if ( AssociationPath < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      118LL,
      (__int64)"OneCore\\Internal\\Shell\\inc\\userchoicecore.h",
      (const char *)(unsigned int)AssociationPath);
    return v10;
  }
  hKey = 0LL;
  v12 = wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<HKEY__ *,long (*)(HKEY__ *),&long RegCloseKey(HKEY__ *),wistd::integral_constant<unsigned __int64,0>,HKEY__ *,HKEY__ *,0,std::nullptr_t>>>::put(&hKey);
  if ( RegCreateKeyExW(HKEY_CURRENT_USER, SubKey, 0, 0LL, 0, 0x2001Bu, 0LL, v12, 0LL) == 1021 )
  {
    v15 = wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<HKEY__ *,long (*)(HKEY__ *),&long RegCloseKey(HKEY__ *),wistd::integral_constant<unsigned __int64,0>,HKEY__ *,HKEY__ *,0,std::nullptr_t>>>::put(&hKey);
    Key = RegCreateKeyExW(HKEY_CURRENT_USER, SubKey, 0, 0LL, 1u, 0x2001Bu, 0LL, v15, 0LL);
    if ( Key )
    {
      v10 = wil::details::in1diag3::Return_Win32(
              retaddr,
              144LL,
              (__int64)"OneCore\\Internal\\Shell\\inc\\userchoicecore.h",
              (const char *)Key);
      wil::details::unique_storage<wil::details::resource_policy<HKEY__ *,long (*)(HKEY__ *),&long RegCloseKey(HKEY__ *),wistd::integral_constant<unsigned __int64,0>,HKEY__ *,HKEY__ *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<HKEY__ *,long (*)(HKEY__ *),&long RegCloseKey(HKEY__ *),wistd::integral_constant<unsigned __int64,0>,HKEY__ *,HKEY__ *,0,std::nullptr_t>>(&hKey);
      return v10;
    }
  }
  if ( v8 )
  {
    v17 = -1LL;
    do
    {
      ++v17;
    }
    while ( a5[v17] );
    v18 = SHSetProtectedValue(hKey, v13, L"ProgId", v14, a5, 2 * (int)v17 + 2);
    if ( v18 )
    {
      v10 = wil::details::in1diag3::Return_Win32(
              retaddr,
              151LL,
              (__int64)"OneCore\\Internal\\Shell\\inc\\userchoicecore.h",
              (const char *)v18);
      wil::details::unique_storage<wil::details::resource_policy<HKEY__ *,long (*)(HKEY__ *),&long RegCloseKey(HKEY__ *),wistd::integral_constant<unsigned __int64,0>,HKEY__ *,HKEY__ *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<HKEY__ *,long (*)(HKEY__ *),&long RegCloseKey(HKEY__ *),wistd::integral_constant<unsigned __int64,0>,HKEY__ *,HKEY__ *,0,std::nullptr_t>>(&hKey);
      return v10;
    }
LABEL_23:
    for ( i = 0; ; ++i )
    {
      if ( i >= 2 )
      {
        goto LABEL_41;
      }
      v50 = 0LL;
      TruncatedSystemTimeFromRegKey = GetTruncatedSystemTimeFromRegKey(hKey, v19, &v50);
      v10 = TruncatedSystemTimeFromRegKey;
      if ( TruncatedSystemTimeFromRegKey < 0 )
      {
        break;
      }
      v44 = 0LL;
      v45 = 0LL;
      v46 = 0LL;
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((void **)&v44);
      v45 = -1LL;
      v46 = -1LL;
      v27 = HashAssociation(a3, a4, a5, &v50, &v44);
      v10 = v27;
      if ( v27 < 0 )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          184LL,
          (__int64)"OneCore\\Internal\\Shell\\inc\\userchoicecore.h",
          (const char *)(unsigned int)v27);
        Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((void **)&v44);
        wil::details::unique_storage<wil::details::resource_policy<HKEY__ *,long (*)(HKEY__ *),&long RegCloseKey(HKEY__ *),wistd::integral_constant<unsigned __int64,0>,HKEY__ *,HKEY__ *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<HKEY__ *,long (*)(HKEY__ *),&long RegCloseKey(HKEY__ *),wistd::integral_constant<unsigned __int64,0>,HKEY__ *,HKEY__ *,0,std::nullptr_t>>(&hKey);
        return v10;
      }
      if ( v8 )
      {
        Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_EnsureCount(&v44);
        v28 = v44;
        v31 = SHSetProtectedValue(hKey, v29, L"Hash", v30, v44, 2 * (int)v45 + 2);
        if ( v31 )
        {
          v10 = wil::details::in1diag3::Return_Win32(
                  retaddr,
                  188LL,
                  (__int64)"OneCore\\Internal\\Shell\\inc\\userchoicecore.h",
                  (const char *)v31);
          Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((void **)&v44);
          wil::details::unique_storage<wil::details::resource_policy<HKEY__ *,long (*)(HKEY__ *),&long RegCloseKey(HKEY__ *),wistd::integral_constant<unsigned __int64,0>,HKEY__ *,HKEY__ *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<HKEY__ *,long (*)(HKEY__ *),&long RegCloseKey(HKEY__ *),wistd::integral_constant<unsigned __int64,0>,HKEY__ *,HKEY__ *,0,std::nullptr_t>>(&hKey);
          return v10;
        }
      }
      else
      {
        v28 = v44;
        v32 = SHRegSetString(hKey, L"UserChoice", L"Hash", (BYTE *)v44);
        if ( (v32 & 0x1FFF0000) == 0x70000 )
        {
          v32 = (unsigned __int16)v32;
        }
        if ( v32 == 1021 )
        {
          v33 = RegSetVolatileString(hKey, L"UserChoice", L"Hash", (const BYTE *)v28);
          v10 = v33;
          if ( v33 < 0 )
          {
            wil::details::in1diag3::Return_Hr(
              retaddr,
              194LL,
              (__int64)"OneCore\\Internal\\Shell\\inc\\userchoicecore.h",
              (const char *)(unsigned int)v33);
            Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((void **)&v44);
            wil::details::unique_storage<wil::details::resource_policy<HKEY__ *,long (*)(HKEY__ *),&long RegCloseKey(HKEY__ *),wistd::integral_constant<unsigned __int64,0>,HKEY__ *,HKEY__ *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<HKEY__ *,long (*)(HKEY__ *),&long RegCloseKey(HKEY__ *),wistd::integral_constant<unsigned __int64,0>,HKEY__ *,HKEY__ *,0,std::nullptr_t>>(&hKey);
            return v10;
          }
        }
      }
      LODWORD(v41) = v50.wMinute;
      LODWORD(v40) = v50.wHour;
      LODWORD(lpdwDisposition) = v50.wDay;
      LODWORD(phkResult) = v50.wDayOfWeek;
      LODWORD(lpSecurityAttributes) = v50.wMonth;
      LODWORD(samDesired) = v50.wYear;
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
        v28);
      v51 = 0LL;
      v35 = GetTruncatedSystemTimeFromRegKey(hKey, v34, &v51);
      v10 = v35;
      if ( v35 < 0 )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          203LL,
          (__int64)"OneCore\\Internal\\Shell\\inc\\userchoicecore.h",
          (const char *)(unsigned int)v35);
        Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((void **)&v44);
        wil::details::unique_storage<wil::details::resource_policy<HKEY__ *,long (*)(HKEY__ *),&long RegCloseKey(HKEY__ *),wistd::integral_constant<unsigned __int64,0>,HKEY__ *,HKEY__ *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<HKEY__ *,long (*)(HKEY__ *),&long RegCloseKey(HKEY__ *),wistd::integral_constant<unsigned __int64,0>,HKEY__ *,HKEY__ *,0,std::nullptr_t>>(&hKey);
        return v10;
      }
      if ( AreSystemTimesEqual(&v50, &v51) )
      {
        Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((void **)&v44);
LABEL_41:
        wil::details::unique_storage<wil::details::resource_policy<HKEY__ *,long (*)(HKEY__ *),&long RegCloseKey(HKEY__ *),wistd::integral_constant<unsigned __int64,0>,HKEY__ *,HKEY__ *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<HKEY__ *,long (*)(HKEY__ *),&long RegCloseKey(HKEY__ *),wistd::integral_constant<unsigned __int64,0>,HKEY__ *,HKEY__ *,0,std::nullptr_t>>(&hKey);
        return 0LL;
      }
      if ( i == 1 )
      {
        LODWORD(v42) = v51.wYear;
        LODWORD(v41) = v50.wMinute;
        LODWORD(v40) = v50.wHour;
        LODWORD(lpdwDisposition) = v50.wDay;
        LODWORD(phkResult) = v50.wDayOfWeek;
        LODWORD(lpSecurityAttributes) = v50.wMonth;
        LODWORD(samDesired) = v50.wYear;
        LogAppDefaultMessage__lambda_baf5d6d1cf956a8c951be3cc9f691ba9_(
          a6,
          L"SetDefault-Mismatch: Association=%ls, ProgId=%ls, U=%ls, T1=%02d:%02d:%02d:%02d:%02d:%02d, T2=%02d:%02d:%02d:%02d:%02d:%02d",
          v49,
          v48,
          *(_QWORD *)v47,
          samDesired,
          lpSecurityAttributes,
          phkResult,
          lpdwDisposition,
          v40,
          v41,
          v42,
          v51.wMonth,
          v51.wDayOfWeek,
          v51.wDay,
          v51.wHour,
          v51.wMinute);
        v10 = -2147467259;
        wil::details::in1diag3::Return_Hr(
          retaddr,
          217LL,
          (__int64)"OneCore\\Internal\\Shell\\inc\\userchoicecore.h",
          (const char *)0x80004005LL);
        Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((void **)&v44);
        wil::details::unique_storage<wil::details::resource_policy<HKEY__ *,long (*)(HKEY__ *),&long RegCloseKey(HKEY__ *),wistd::integral_constant<unsigned __int64,0>,HKEY__ *,HKEY__ *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<HKEY__ *,long (*)(HKEY__ *),&long RegCloseKey(HKEY__ *),wistd::integral_constant<unsigned __int64,0>,HKEY__ *,HKEY__ *,0,std::nullptr_t>>(&hKey);
        return v10;
      }
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((void **)&v44);
    }
    wil::details::in1diag3::Return_Hr(
      retaddr,
      181LL,
      (__int64)"OneCore\\Internal\\Shell\\inc\\userchoicecore.h",
      (const char *)(unsigned int)TruncatedSystemTimeFromRegKey);
    wil::details::unique_storage<wil::details::resource_policy<HKEY__ *,long (*)(HKEY__ *),&long RegCloseKey(HKEY__ *),wistd::integral_constant<unsigned __int64,0>,HKEY__ *,HKEY__ *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<HKEY__ *,long (*)(HKEY__ *),&long RegCloseKey(HKEY__ *),wistd::integral_constant<unsigned __int64,0>,HKEY__ *,HKEY__ *,0,std::nullptr_t>>(&hKey);
    return v10;
  }
  if ( !wil::details::FeatureImpl<__WilFeatureTraits_Feature_AppDefaultHashRotationUpdateHashes>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_AppDefaultHashRotationUpdateHashes>::GetImpl'::`2'::impl) )
  {
    goto LABEL_18;
  }
  v20 = SHRegSetString(hKey, L"UserChoice", L"ProgId", (BYTE *)&pszStart);
  if ( (v20 & 0x1FFF0000) == 0x70000 )
  {
    v20 = (unsigned __int16)v20;
  }
  if ( v20 != 1021
    || (v21 = RegSetVolatileString(hKey, L"UserChoice", L"ProgId", (const BYTE *)&pszStart), v22 = v21, v21 >= 0) )
  {
LABEL_18:
    v23 = SHRegSetString(hKey, L"UserChoice", L"ProgId", (BYTE *)a5);
    if ( (v23 & 0x1FFF0000) == 0x70000 )
    {
      v23 = (unsigned __int16)v23;
    }
    if ( v23 == 1021 )
    {
      v24 = RegSetVolatileString(hKey, L"UserChoice", L"ProgId", (const BYTE *)a5);
      v10 = v24;
      if ( v24 < 0 )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          166LL,
          (__int64)"OneCore\\Internal\\Shell\\inc\\userchoicecore.h",
          (const char *)(unsigned int)v24);
        wil::details::unique_storage<wil::details::resource_policy<HKEY__ *,long (*)(HKEY__ *),&long RegCloseKey(HKEY__ *),wistd::integral_constant<unsigned __int64,0>,HKEY__ *,HKEY__ *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<HKEY__ *,long (*)(HKEY__ *),&long RegCloseKey(HKEY__ *),wistd::integral_constant<unsigned __int64,0>,HKEY__ *,HKEY__ *,0,std::nullptr_t>>(&hKey);
        return v10;
      }
    }
    goto LABEL_23;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    160LL,
    (__int64)"OneCore\\Internal\\Shell\\inc\\userchoicecore.h",
    (const char *)(unsigned int)v21);
  wil::details::unique_storage<wil::details::resource_policy<HKEY__ *,long (*)(HKEY__ *),&long RegCloseKey(HKEY__ *),wistd::integral_constant<unsigned __int64,0>,HKEY__ *,HKEY__ *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<HKEY__ *,long (*)(HKEY__ *),&long RegCloseKey(HKEY__ *),wistd::integral_constant<unsigned __int64,0>,HKEY__ *,HKEY__ *,0,std::nullptr_t>>(&hKey);
  return v22;
}
