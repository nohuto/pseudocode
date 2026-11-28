/*
 * XREFs of ?SetMultiSz@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@1AEBV?$vector@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$allocator@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@2@@7@K@Z @ 0x18020DAA4
 * Callers:
 *     ?SetMultiSz@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEBV?$vector@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$allocator@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@2@@7@@Z @ 0x18020E020 (-SetMultiSz@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@V-$basic_string_vi_ea_18020E020.c)
 * Callees:
 *     ?TryExpandKeyName@Registry@Utils@Diagnostics@Microsoft@@SA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$basic_string_view@_WU?$char_traits@_W@std@@@6@@Z @ 0x180022634 (-TryExpandKeyName@Registry@Utils@Diagnostics@Microsoft@@SA-AV-$basic_string@_WU-$char_traits@_W@.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18004214C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??1EscalationProperties@ScenarioDef@Diagnostics@Microsoft@@QEAA@XZ @ 0x180078010 (--1EscalationProperties@ScenarioDef@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ?_Myptr@?$_String_val@U?$_Simple_types@_W@std@@@std@@QEBAPEB_WXZ @ 0x18007AA40 (-_Myptr@-$_String_val@U-$_Simple_types@_W@std@@@std@@QEBAPEB_WXZ.c)
 *     ??$?0V?$basic_zstring_view@_W@wil@@$0A@@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAA@AEBV?$basic_zstring_view@_W@wil@@AEBV?$allocator@_W@1@@Z @ 0x18007B438 (--$-0V-$basic_zstring_view@_W@wil@@$0A@@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@.c)
 *     ??1?$unique_storage@U?$resource_policy@PEAUHKEY__@@P6AJPEAU1@@Z$1?RegCloseKey@@YAJ0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@QEAA@XZ @ 0x180134DE0 (--1-$unique_storage@U-$resource_policy@PEAUHKEY__@@P6AJPEAU1@@Z$1-RegCloseKey@@YAJ0@ZU-$integral.c)
 *     ??0last_error_context@wil@@QEAA@XZ @ 0x18014D27C (--0last_error_context@wil@@QEAA@XZ.c)
 *     ??1last_error_context@wil@@QEAA@XZ @ 0x18014E078 (--1last_error_context@wil@@QEAA@XZ.c)
 *     ?StringCchCopyExW@@YAJPEA_W_KPEB_WPEAPEA_WPEA_KK@Z @ 0x18014F1F0 (-StringCchCopyExW@@YAJPEA_W_KPEB_WPEAPEA_WPEA_KK@Z.c)
 *     ?_Tidy@?$vector@_WV?$allocator@_W@std@@@std@@AEAAXXZ @ 0x180151D40 (-_Tidy@-$vector@_WV-$allocator@_W@std@@@std@@AEAAXXZ.c)
 *     __security_check_cookie @ 0x18019A1C0 (__security_check_cookie.c)
 *     ??$_Resize_reallocate@U_Value_init_tag@std@@@?$vector@_WV?$allocator@_W@std@@@std@@AEAAX_KAEBU_Value_init_tag@1@@Z @ 0x1802032E0 (--$_Resize_reallocate@U_Value_init_tag@std@@@-$vector@_WV-$allocator@_W@std@@@std@@AEAAX_KAEBU_V.c)
 *     ??R_lambda_1_@?1??SetMultiSz@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@1AEBV?$vector@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$allocator@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@2@@8@K@Z@QEBA@XZ @ 0x180206C1C (--R_lambda_1_@-1--SetMultiSz@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@V-$basic_strin.c)
 */

// Hidden C++ exception states: #wind=4
__int64 __fastcall Microsoft::Diagnostics::Utils::Registry::SetMultiSz(HKEY a1, HKEY a2, HKEY a3, __int64 *a4)
{
  __int64 v6; // r8
  HKEY v7; // r14
  const char *v8; // r9
  __int64 result; // rax
  const WCHAR *v10; // rax
  LSTATUS v11; // eax
  unsigned int v12; // edi
  __int64 v13; // rcx
  const BYTE *v14; // rdi
  BYTE *v15; // rsi
  unsigned __int64 v16; // rdx
  wchar_t *v17; // rax
  unsigned __int64 v18; // rdx
  __int64 v19; // r12
  __int64 v20; // r13
  const wchar_t *v21; // rax
  __int64 v22; // rdx
  wchar_t *v23; // r10
  int v24; // eax
  unsigned int v25; // r15d
  __int64 v26; // rax
  const WCHAR *v27; // rax
  int v28; // eax
  unsigned int v29; // edi
  HKEY hKey; // [rsp+50h] [rbp-108h] BYREF
  char *v31; // [rsp+58h] [rbp-100h] BYREF
  unsigned __int64 v32; // [rsp+60h] [rbp-F8h] BYREF
  BYTE *lpData[2]; // [rsp+68h] [rbp-F0h] BYREF
  __int64 v34; // [rsp+78h] [rbp-E0h]
  int v35; // [rsp+80h] [rbp-D8h] BYREF
  HKEY v36[6]; // [rsp+88h] [rbp-D0h] BYREF
  char v37; // [rsp+B8h] [rbp-A0h]
  _QWORD *v38; // [rsp+C0h] [rbp-98h]
  wchar_t *v39[2]; // [rsp+D0h] [rbp-88h] BYREF
  _QWORD v40[4]; // [rsp+F0h] [rbp-68h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+158h] [rbp+0h]

  try
  {
    v38 = a3;
    v36[0] = a1;
    LODWORD(v31) = 0;
    hKey = 0LL;
    v35 = (a4[1] - *a4) >> 5;
    v36[1] = (HKEY)v36;
    v36[2] = a2;
    v36[3] = a3;
    v36[4] = (HKEY)&v35;
    v36[5] = (HKEY)&v31;
    v37 = 1;
    *(_OWORD *)v39 = *(_OWORD *)a2;
    Microsoft::Diagnostics::Utils::Registry::TryExpandKeyName(v40, v39);
    v7 = v36[0];
    if ( *((_QWORD *)a2 + 1) )
    {
      hKey = 0LL;
      v10 = (const WCHAR *)std::_String_val<std::_Simple_types<wchar_t>>::_Myptr((__int64)v40);
      v11 = RegCreateKeyExW(v7, v10, 0, 0LL, 0, 2u, 0LL, &hKey, 0LL);
      v12 = v11;
      if ( v11 > 0 )
        v12 = (unsigned __int16)v11 | 0x80070000;
      LODWORD(v31) = v12;
      if ( (v12 & 0x80000000) != 0 )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0x22F,
          (int)"onecore\\base\\telemetry\\utc\\include\\RegistryUtils.h",
          (const char *)v12);
        Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)v40);
        v37 = 0;
        `Microsoft::Diagnostics::Utils::Registry::SetMultiSz'::`2'::_lambda_1_::operator()();
        wil::details::unique_storage<wil::details::resource_policy<HKEY__ *,long (*)(HKEY__ *),&long RegCloseKey(HKEY__ *),wistd::integral_constant<unsigned __int64,0>,HKEY__ *,HKEY__ *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<HKEY__ *,long (*)(HKEY__ *),&long RegCloseKey(HKEY__ *),wistd::integral_constant<unsigned __int64,0>,HKEY__ *,HKEY__ *,0,std::nullptr_t>>(&hKey);
        return v12;
      }
      v7 = hKey;
    }
    else if ( !v36[0] )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x235,
        (int)"onecore\\base\\telemetry\\utc\\include\\RegistryUtils.h",
        (const char *)0x80070057LL);
      Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)v40);
      v37 = 0;
      `Microsoft::Diagnostics::Utils::Registry::SetMultiSz'::`2'::_lambda_1_::operator()();
      wil::details::unique_storage<wil::details::resource_policy<HKEY__ *,long (*)(HKEY__ *),&long RegCloseKey(HKEY__ *),wistd::integral_constant<unsigned __int64,0>,HKEY__ *,HKEY__ *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<HKEY__ *,long (*)(HKEY__ *),&long RegCloseKey(HKEY__ *),wistd::integral_constant<unsigned __int64,0>,HKEY__ *,HKEY__ *,0,std::nullptr_t>>(&hKey);
      return 2147942487LL;
    }
    *(_OWORD *)lpData = 0LL;
    v34 = 0LL;
    v13 = *a4;
    if ( *a4 == a4[1] )
    {
      std::vector<wchar_t>::_Resize_reallocate<std::_Value_init_tag>((const void **)lpData, 2uLL, v6);
      v14 = lpData[0];
      *(_DWORD *)lpData[0] = 0;
      v15 = lpData[1];
    }
    else
    {
      v16 = 1LL;
      do
      {
        v16 += *(_QWORD *)(v13 + 16) + 1LL;
        v13 += 32LL;
      }
      while ( v13 != a4[1] );
      if ( v16 )
        std::vector<wchar_t>::_Resize_reallocate<std::_Value_init_tag>((const void **)lpData, v16, v6);
      v14 = lpData[0];
      v17 = (wchar_t *)lpData[0];
      v15 = lpData[1];
      v18 = (lpData[1] - lpData[0]) >> 1;
      v19 = *a4;
      v20 = a4[1];
      while ( 1 )
      {
        v32 = v18;
        v39[0] = v17;
        if ( v19 == v20 )
          break;
        v21 = (const wchar_t *)std::_String_val<std::_Simple_types<wchar_t>>::_Myptr(v19);
        v24 = StringCchCopyExW(v23, v22, v21, v39, &v32);
        v25 = v24;
        if ( v24 < 0 )
        {
          wil::details::in1diag3::Return_Hr(
            retaddr,
            (void *)0x251,
            (int)"onecore\\base\\telemetry\\utc\\include\\RegistryUtils.h",
            (const char *)(unsigned int)v24);
          std::vector<wchar_t>::_Tidy((__int64)lpData);
          Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)v40);
          v37 = 0;
          `Microsoft::Diagnostics::Utils::Registry::SetMultiSz'::`2'::_lambda_1_::operator()();
          wil::details::unique_storage<wil::details::resource_policy<HKEY__ *,long (*)(HKEY__ *),&long RegCloseKey(HKEY__ *),wistd::integral_constant<unsigned __int64,0>,HKEY__ *,HKEY__ *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<HKEY__ *,long (*)(HKEY__ *),&long RegCloseKey(HKEY__ *),wistd::integral_constant<unsigned __int64,0>,HKEY__ *,HKEY__ *,0,std::nullptr_t>>(&hKey);
          return v25;
        }
        if ( !v32 )
        {
          wil::details::in1diag3::Return_Hr(
            retaddr,
            (void *)0x253,
            (int)"onecore\\base\\telemetry\\utc\\include\\RegistryUtils.h",
            (const char *)0x80004005LL);
          std::vector<wchar_t>::_Tidy((__int64)lpData);
          Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)v40);
          v37 = 0;
          `Microsoft::Diagnostics::Utils::Registry::SetMultiSz'::`2'::_lambda_1_::operator()();
          wil::details::unique_storage<wil::details::resource_policy<HKEY__ *,long (*)(HKEY__ *),&long RegCloseKey(HKEY__ *),wistd::integral_constant<unsigned __int64,0>,HKEY__ *,HKEY__ *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<HKEY__ *,long (*)(HKEY__ *),&long RegCloseKey(HKEY__ *),wistd::integral_constant<unsigned __int64,0>,HKEY__ *,HKEY__ *,0,std::nullptr_t>>(&hKey);
          return 2147500037LL;
        }
        v18 = v32 - 1;
        v17 = v39[0] + 1;
        v19 += 32LL;
      }
      if ( v18 != 1 )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0x259,
          (int)"onecore\\base\\telemetry\\utc\\include\\RegistryUtils.h",
          (const char *)0x80004005LL);
        std::vector<wchar_t>::_Tidy((__int64)lpData);
        Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)v40);
        v37 = 0;
        `Microsoft::Diagnostics::Utils::Registry::SetMultiSz'::`2'::_lambda_1_::operator()();
        wil::details::unique_storage<wil::details::resource_policy<HKEY__ *,long (*)(HKEY__ *),&long RegCloseKey(HKEY__ *),wistd::integral_constant<unsigned __int64,0>,HKEY__ *,HKEY__ *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<HKEY__ *,long (*)(HKEY__ *),&long RegCloseKey(HKEY__ *),wistd::integral_constant<unsigned __int64,0>,HKEY__ *,HKEY__ *,0,std::nullptr_t>>(&hKey);
        return 2147500037LL;
      }
      *v17 = 0;
    }
    v26 = std::wstring::wstring((__int64)v39, v38);
    v27 = (const WCHAR *)std::_String_val<std::_Simple_types<wchar_t>>::_Myptr(v26);
    v28 = RegSetValueExW(v7, v27, 0, 7u, v14, 2 * ((v15 - v14) >> 1));
    if ( v28 > 0 )
      v28 = (unsigned __int16)v28 | 0x80070000;
    LODWORD(v31) = v28;
    Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)v39);
    v29 = (unsigned int)v31;
    if ( (int)v31 >= 0 )
    {
      std::vector<wchar_t>::_Tidy((__int64)lpData);
      Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)v40);
      v37 = 0;
      `Microsoft::Diagnostics::Utils::Registry::SetMultiSz'::`2'::_lambda_1_::operator()();
      wil::details::unique_storage<wil::details::resource_policy<HKEY__ *,long (*)(HKEY__ *),&long RegCloseKey(HKEY__ *),wistd::integral_constant<unsigned __int64,0>,HKEY__ *,HKEY__ *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<HKEY__ *,long (*)(HKEY__ *),&long RegCloseKey(HKEY__ *),wistd::integral_constant<unsigned __int64,0>,HKEY__ *,HKEY__ *,0,std::nullptr_t>>(&hKey);
      result = 0LL;
    }
    else
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x263,
        (int)"onecore\\base\\telemetry\\utc\\include\\RegistryUtils.h",
        (const char *)(unsigned int)v31);
      std::vector<wchar_t>::_Tidy((__int64)lpData);
      Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)v40);
      v37 = 0;
      `Microsoft::Diagnostics::Utils::Registry::SetMultiSz'::`2'::_lambda_1_::operator()();
      wil::details::unique_storage<wil::details::resource_policy<HKEY__ *,long (*)(HKEY__ *),&long RegCloseKey(HKEY__ *),wistd::integral_constant<unsigned __int64,0>,HKEY__ *,HKEY__ *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<HKEY__ *,long (*)(HKEY__ *),&long RegCloseKey(HKEY__ *),wistd::integral_constant<unsigned __int64,0>,HKEY__ *,HKEY__ *,0,std::nullptr_t>>(&hKey);
      result = v29;
    }
  }
  catch ( ... )
  {
    LODWORD(v32) = wil::details::in1diag3::Return_CaughtException(
                     retaddr,
                     (void *)0x267,
                     (int)"onecore\\base\\telemetry\\utc\\include\\RegistryUtils.h",
                     v8);
    if ( v37 )
    {
      v37 = 0;
      `Microsoft::Diagnostics::Utils::Registry::SetMultiSz'::`2'::_lambda_1_::operator()();
    }
    wil::details::unique_storage<wil::details::resource_policy<HKEY__ *,long (*)(HKEY__ *),&long RegCloseKey(HKEY__ *),wistd::integral_constant<unsigned __int64,0>,HKEY__ *,HKEY__ *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<HKEY__ *,long (*)(HKEY__ *),&long RegCloseKey(HKEY__ *),wistd::integral_constant<unsigned __int64,0>,HKEY__ *,HKEY__ *,0,std::nullptr_t>>(&hKey);
    return (unsigned int)v32;
  }
  return result;
}
