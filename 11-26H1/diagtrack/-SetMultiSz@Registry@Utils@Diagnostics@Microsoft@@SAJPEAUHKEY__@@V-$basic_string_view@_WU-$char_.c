/*
 * XREFs of ?SetMultiSz@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@1AEBV?$vector@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$allocator@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@2@@7@K@Z @ 0x1800D8974
 * Callers:
 *     ?PublishProviderControls@SettingsManager@Diagnostics@Microsoft@@AEAAJAEBUParseSettingsState@123@@Z @ 0x1800D8680 (-PublishProviderControls@SettingsManager@Diagnostics@Microsoft@@AEAAJAEBUParseSettingsState@123@.c)
 * Callees:
 *     ?TryExpandKeyName@Registry@Utils@Diagnostics@Microsoft@@SA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$basic_string_view@_WU?$char_traits@_W@std@@@6@@Z @ 0x180026F6C (-TryExpandKeyName@Registry@Utils@Diagnostics@Microsoft@@SA-AV-$basic_string@_WU-$char_traits@_W@.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18007512C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??$?0V?$basic_zstring_view@_W@wil@@$0A@@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAA@AEBV?$basic_zstring_view@_W@wil@@AEBV?$allocator@_W@1@@Z @ 0x1800B9E34 (--$-0V-$basic_zstring_view@_W@wil@@$0A@@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@.c)
 *     ?_Tidy_deallocate@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@AEAAXXZ @ 0x1800BC9F0 (-_Tidy_deallocate@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@AEAAXXZ.c)
 *     ??R_lambda_1_@?1??SetMultiSz@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@1AEBV?$vector@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$allocator@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@2@@8@K@Z@QEBA@XZ @ 0x1800D8F40 (--R_lambda_1_@-1--SetMultiSz@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@V-$basic_strin.c)
 *     ??1?$unique_storage@U?$resource_policy@PEAUHKEY__@@P6AJPEAU1@@Z$1?RegCloseKey@@YAJ0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@QEAA@XZ @ 0x18013F950 (--1-$unique_storage@U-$resource_policy@PEAUHKEY__@@P6AJPEAU1@@Z$1-RegCloseKey@@YAJ0@ZU-$integral.c)
 *     ??0last_error_context@wil@@QEAA@XZ @ 0x18018FC70 (--0last_error_context@wil@@QEAA@XZ.c)
 *     ??1last_error_context@wil@@QEAA@XZ @ 0x180192F88 (--1last_error_context@wil@@QEAA@XZ.c)
 *     ?StringCchCopyExW@@YAJPEA_W_KPEB_WPEAPEA_WPEA_KK@Z @ 0x1801A1570 (-StringCchCopyExW@@YAJPEA_W_KPEB_WPEAPEA_WPEA_KK@Z.c)
 *     ?_Tidy@?$vector@_WV?$allocator@_W@std@@@std@@AEAAXXZ @ 0x1801A229C (-_Tidy@-$vector@_WV-$allocator@_W@std@@@std@@AEAAXXZ.c)
 *     __security_check_cookie @ 0x1801FE4B0 (__security_check_cookie.c)
 *     ??$_Resize_reallocate@U_Value_init_tag@std@@@?$vector@_WV?$allocator@_W@std@@@std@@AEAAX_KAEBU_Value_init_tag@1@@Z @ 0x180255608 (--$_Resize_reallocate@U_Value_init_tag@std@@@-$vector@_WV-$allocator@_W@std@@@std@@AEAAX_KAEBU_V.c)
 */

// Hidden C++ exception states: #wind=4
__int64 __fastcall Microsoft::Diagnostics::Utils::Registry::SetMultiSz(HKEY a1, __int64 a2, _QWORD *a3, __int64 *a4)
{
  HKEY v6; // rsi
  const char *v7; // r9
  __int64 result; // rax
  const WCHAR *v9; // rdx
  LSTATUS v10; // eax
  unsigned int v11; // edi
  __int64 v12; // rcx
  __int64 v13; // rdx
  wchar_t *v14; // rcx
  unsigned __int64 v15; // rax
  __int64 v16; // rdi
  __int64 v17; // r13
  wchar_t *v18; // r12
  wchar_t *v19; // r10
  wchar_t *v20; // r15
  wchar_t *v21; // rdx
  unsigned __int64 v22; // r11
  const wchar_t *v23; // r8
  char v24; // cl
  int v25; // eax
  unsigned int v26; // r14d
  const BYTE *v27; // r14
  DWORD v28; // edi
  __int64 v29; // rax
  int v30; // eax
  unsigned int v31; // edi
  REGSAM samDesired; // [rsp+28h] [rbp-130h]
  HKEY hKey; // [rsp+50h] [rbp-108h] BYREF
  char *v34; // [rsp+58h] [rbp-100h] BYREF
  unsigned __int64 v35; // [rsp+60h] [rbp-F8h] BYREF
  BYTE *lpData[2]; // [rsp+68h] [rbp-F0h] BYREF
  __int64 v37; // [rsp+78h] [rbp-E0h]
  int v38; // [rsp+80h] [rbp-D8h] BYREF
  HKEY v39; // [rsp+88h] [rbp-D0h] BYREF
  _QWORD v40[5]; // [rsp+90h] [rbp-C8h] BYREF
  char v41; // [rsp+B8h] [rbp-A0h]
  _QWORD *v42; // [rsp+C0h] [rbp-98h]
  LPCWSTR lpSubKey[5]; // [rsp+C8h] [rbp-90h] BYREF
  wchar_t *v44[4]; // [rsp+F0h] [rbp-68h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+158h] [rbp+0h]

  try
  {
    v42 = a3;
    v39 = a1;
    LODWORD(v34) = 0;
    hKey = 0LL;
    v38 = (a4[1] - *a4) >> 5;
    v40[0] = &v39;
    v40[1] = a2;
    v40[2] = a3;
    v40[3] = &v38;
    v40[4] = &v34;
    v41 = 1;
    *(_OWORD *)v44 = *(_OWORD *)a2;
    Microsoft::Diagnostics::Utils::Registry::TryExpandKeyName(lpSubKey, v44);
    v6 = v39;
    if ( *(_QWORD *)(a2 + 8) )
    {
      hKey = 0LL;
      v9 = (const WCHAR *)lpSubKey;
      if ( lpSubKey[3] > (LPCWSTR)7 )
        v9 = lpSubKey[0];
      v10 = RegCreateKeyExW(v39, v9, 0, 0LL, 0, 2u, 0LL, &hKey, 0LL);
      v11 = v10;
      if ( v10 > 0 )
        v11 = (unsigned __int16)v10 | 0x80070000;
      LODWORD(v34) = v11;
      if ( (v11 & 0x80000000) != 0 )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0x22F,
          (int)"onecore\\base\\telemetry\\utc\\include\\RegistryUtils.h",
          (const char *)v11);
        std::wstring::_Tidy_deallocate((__int64)lpSubKey);
        v41 = 0;
        `Microsoft::Diagnostics::Utils::Registry::SetMultiSz'::`2'::_lambda_1_::operator()(v40);
        wil::details::unique_storage<wil::details::resource_policy<HKEY__ *,long (*)(HKEY__ *),&long RegCloseKey(HKEY__ *),wistd::integral_constant<unsigned __int64,0>,HKEY__ *,HKEY__ *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<HKEY__ *,long (*)(HKEY__ *),&long RegCloseKey(HKEY__ *),wistd::integral_constant<unsigned __int64,0>,HKEY__ *,HKEY__ *,0,std::nullptr_t>>(&hKey);
        return v11;
      }
      v6 = hKey;
    }
    else if ( !v39 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x235,
        (int)"onecore\\base\\telemetry\\utc\\include\\RegistryUtils.h",
        (const char *)0x80070057LL);
      std::wstring::_Tidy_deallocate((__int64)lpSubKey);
      v41 = 0;
      `Microsoft::Diagnostics::Utils::Registry::SetMultiSz'::`2'::_lambda_1_::operator()(v40);
      return 2147942487LL;
    }
    *(_OWORD *)lpData = 0LL;
    v37 = 0LL;
    v12 = *a4;
    if ( *a4 == a4[1] )
    {
      std::vector<wchar_t>::_Resize_reallocate<std::_Value_init_tag>(lpData);
      *(_WORD *)lpData[0] = 0;
      *((_WORD *)lpData[0] + 1) = 0;
    }
    else
    {
      v13 = 1LL;
      do
      {
        v13 += *(_QWORD *)(v12 + 16) + 1LL;
        v12 += 32LL;
      }
      while ( v12 != a4[1] );
      if ( v13 )
        std::vector<wchar_t>::_Resize_reallocate<std::_Value_init_tag>(lpData);
      v14 = (wchar_t *)lpData[0];
      v15 = (lpData[1] - lpData[0]) >> 1;
      v16 = *a4;
      v17 = a4[1];
      while ( 1 )
      {
        v18 = v14;
        v19 = v14;
        v20 = v14;
        v21 = v14;
        v22 = v15;
        v35 = v15;
        v44[0] = v14;
        if ( v16 == v17 )
          break;
        v23 = (const wchar_t *)v16;
        if ( *(_QWORD *)(v16 + 24) <= 7uLL )
        {
          v24 = 0;
          v22 = v15;
          v21 = v20;
          v19 = v18;
        }
        else
        {
          v24 = 1;
          v23 = *(const wchar_t **)v16;
        }
        if ( !v24 )
        {
          v22 = v15;
          v19 = v21;
        }
        v25 = StringCchCopyExW(v19, v22, v23, v44, &v35, samDesired);
        v26 = v25;
        if ( v25 < 0 )
        {
          wil::details::in1diag3::Return_Hr(
            retaddr,
            (void *)0x251,
            (int)"onecore\\base\\telemetry\\utc\\include\\RegistryUtils.h",
            (const char *)(unsigned int)v25);
          std::vector<wchar_t>::_Tidy(lpData);
          std::wstring::_Tidy_deallocate((__int64)lpSubKey);
          v41 = 0;
          `Microsoft::Diagnostics::Utils::Registry::SetMultiSz'::`2'::_lambda_1_::operator()(v40);
          wil::details::unique_storage<wil::details::resource_policy<HKEY__ *,long (*)(HKEY__ *),&long RegCloseKey(HKEY__ *),wistd::integral_constant<unsigned __int64,0>,HKEY__ *,HKEY__ *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<HKEY__ *,long (*)(HKEY__ *),&long RegCloseKey(HKEY__ *),wistd::integral_constant<unsigned __int64,0>,HKEY__ *,HKEY__ *,0,std::nullptr_t>>(&hKey);
          return v26;
        }
        if ( !v35 )
        {
          wil::details::in1diag3::Return_Hr(
            retaddr,
            (void *)0x253,
            (int)"onecore\\base\\telemetry\\utc\\include\\RegistryUtils.h",
            (const char *)0x80004005LL);
          std::vector<wchar_t>::_Tidy(lpData);
          std::wstring::_Tidy_deallocate((__int64)lpSubKey);
          v41 = 0;
          `Microsoft::Diagnostics::Utils::Registry::SetMultiSz'::`2'::_lambda_1_::operator()(v40);
          wil::details::unique_storage<wil::details::resource_policy<HKEY__ *,long (*)(HKEY__ *),&long RegCloseKey(HKEY__ *),wistd::integral_constant<unsigned __int64,0>,HKEY__ *,HKEY__ *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<HKEY__ *,long (*)(HKEY__ *),&long RegCloseKey(HKEY__ *),wistd::integral_constant<unsigned __int64,0>,HKEY__ *,HKEY__ *,0,std::nullptr_t>>(&hKey);
          return 2147500037LL;
        }
        v15 = v35 - 1;
        v14 = v44[0] + 1;
        v16 += 32LL;
      }
      if ( v15 != 1 )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0x259,
          (int)"onecore\\base\\telemetry\\utc\\include\\RegistryUtils.h",
          (const char *)0x80004005LL);
        std::vector<wchar_t>::_Tidy(lpData);
        std::wstring::_Tidy_deallocate((__int64)lpSubKey);
        v41 = 0;
        `Microsoft::Diagnostics::Utils::Registry::SetMultiSz'::`2'::_lambda_1_::operator()(v40);
        wil::details::unique_storage<wil::details::resource_policy<HKEY__ *,long (*)(HKEY__ *),&long RegCloseKey(HKEY__ *),wistd::integral_constant<unsigned __int64,0>,HKEY__ *,HKEY__ *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<HKEY__ *,long (*)(HKEY__ *),&long RegCloseKey(HKEY__ *),wistd::integral_constant<unsigned __int64,0>,HKEY__ *,HKEY__ *,0,std::nullptr_t>>(&hKey);
        return 2147500037LL;
      }
      *v14 = 0;
    }
    v27 = lpData[0];
    v28 = 2 * ((lpData[1] - lpData[0]) >> 1);
    v29 = std::wstring::wstring((__int64)v44, v42);
    if ( *(_QWORD *)(v29 + 24) > 7uLL )
      v29 = *(_QWORD *)v29;
    v30 = RegSetValueExW(v6, (LPCWSTR)v29, 0, 7u, v27, v28);
    if ( v30 > 0 )
      v30 = (unsigned __int16)v30 | 0x80070000;
    LODWORD(v34) = v30;
    std::wstring::_Tidy_deallocate((__int64)v44);
    v31 = (unsigned int)v34;
    if ( (int)v34 >= 0 )
    {
      std::vector<wchar_t>::_Tidy(lpData);
      std::wstring::_Tidy_deallocate((__int64)lpSubKey);
      v41 = 0;
      `Microsoft::Diagnostics::Utils::Registry::SetMultiSz'::`2'::_lambda_1_::operator()(v40);
      wil::details::unique_storage<wil::details::resource_policy<HKEY__ *,long (*)(HKEY__ *),&long RegCloseKey(HKEY__ *),wistd::integral_constant<unsigned __int64,0>,HKEY__ *,HKEY__ *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<HKEY__ *,long (*)(HKEY__ *),&long RegCloseKey(HKEY__ *),wistd::integral_constant<unsigned __int64,0>,HKEY__ *,HKEY__ *,0,std::nullptr_t>>(&hKey);
      result = 0LL;
    }
    else
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x263,
        (int)"onecore\\base\\telemetry\\utc\\include\\RegistryUtils.h",
        (const char *)(unsigned int)v34);
      std::vector<wchar_t>::_Tidy(lpData);
      std::wstring::_Tidy_deallocate((__int64)lpSubKey);
      v41 = 0;
      `Microsoft::Diagnostics::Utils::Registry::SetMultiSz'::`2'::_lambda_1_::operator()(v40);
      wil::details::unique_storage<wil::details::resource_policy<HKEY__ *,long (*)(HKEY__ *),&long RegCloseKey(HKEY__ *),wistd::integral_constant<unsigned __int64,0>,HKEY__ *,HKEY__ *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<HKEY__ *,long (*)(HKEY__ *),&long RegCloseKey(HKEY__ *),wistd::integral_constant<unsigned __int64,0>,HKEY__ *,HKEY__ *,0,std::nullptr_t>>(&hKey);
      result = v31;
    }
  }
  catch ( ... )
  {
    LODWORD(v35) = wil::details::in1diag3::Return_CaughtException(
                     retaddr,
                     (void *)0x267,
                     (unsigned int)"onecore\\base\\telemetry\\utc\\include\\RegistryUtils.h",
                     v7);
    if ( v41 )
    {
      v41 = 0;
      `Microsoft::Diagnostics::Utils::Registry::SetMultiSz'::`2'::_lambda_1_::operator()(v40);
    }
    wil::details::unique_storage<wil::details::resource_policy<HKEY__ *,long (*)(HKEY__ *),&long RegCloseKey(HKEY__ *),wistd::integral_constant<unsigned __int64,0>,HKEY__ *,HKEY__ *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<HKEY__ *,long (*)(HKEY__ *),&long RegCloseKey(HKEY__ *),wistd::integral_constant<unsigned __int64,0>,HKEY__ *,HKEY__ *,0,std::nullptr_t>>(&hKey);
    return (unsigned int)v35;
  }
  return result;
}
