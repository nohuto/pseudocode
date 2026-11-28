/*
 * XREFs of ?SetValueRaw@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@1V?$span@$$CBW4byte@gsl@@$0?0@gsl@@KK@Z @ 0x180344A8C
 * Callers:
 *     ?Execute@SetRegKeyActionDef@Diagnostics@Microsoft@@UEBAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEAVEscalationWorkItemState@23@AEBVScenarioInst@23@@Z @ 0x180343840 (-Execute@SetRegKeyActionDef@Diagnostics@Microsoft@@UEBAJV-$basic_string_view@_WU-$char_traits@_W.c)
 * Callees:
 *     ?TryExpandKeyName@Registry@Utils@Diagnostics@Microsoft@@SA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$basic_string_view@_WU?$char_traits@_W@std@@@6@@Z @ 0x180026F6C (-TryExpandKeyName@Registry@Utils@Diagnostics@Microsoft@@SA-AV-$basic_string@_WU-$char_traits@_W@.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18007512C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??$?0V?$basic_zstring_view@_W@wil@@$0A@@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAA@AEBV?$basic_zstring_view@_W@wil@@AEBV?$allocator@_W@1@@Z @ 0x1800B9E34 (--$-0V-$basic_zstring_view@_W@wil@@$0A@@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@.c)
 *     ?_Tidy_deallocate@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@AEAAXXZ @ 0x1800BC9F0 (-_Tidy_deallocate@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@AEAAXXZ.c)
 *     ??1?$unique_storage@U?$resource_policy@PEAUHKEY__@@P6AJPEAU1@@Z$1?RegCloseKey@@YAJ0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@QEAA@XZ @ 0x18013F950 (--1-$unique_storage@U-$resource_policy@PEAUHKEY__@@P6AJPEAU1@@Z$1-RegCloseKey@@YAJ0@ZU-$integral.c)
 *     ??0last_error_context@wil@@QEAA@XZ @ 0x18018FC70 (--0last_error_context@wil@@QEAA@XZ.c)
 *     ??1last_error_context@wil@@QEAA@XZ @ 0x180192F88 (--1last_error_context@wil@@QEAA@XZ.c)
 *     __security_check_cookie @ 0x1801FE4B0 (__security_check_cookie.c)
 *     ??R_lambda_1_@?1??SetValueRaw@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@1V?$span@$$CBW4byte@gsl@@$0?0@gsl@@KK@Z@QEBA@XZ @ 0x1803435BC (--R_lambda_1_@-1--SetValueRaw@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@V-$basic_stri.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall Microsoft::Diagnostics::Utils::Registry::SetValueRaw(
        __int64 a1,
        HKEY a2,
        HKEY a3,
        HKEY a4,
        int a5,
        DWORD dwOptions)
{
  HKEY v9; // rdi
  HKEY v10; // rsi
  const WCHAR *v11; // rdx
  LSTATUS v12; // eax
  unsigned int v13; // edi
  const char *v14; // r9
  __int64 result; // rax
  __int64 v16; // rsi
  const BYTE *v17; // r14
  DWORD v18; // r15d
  __int64 v19; // rax
  int v20; // eax
  unsigned int v21; // edi
  char *v22; // [rsp+50h] [rbp-D8h] BYREF
  HKEY hKey; // [rsp+58h] [rbp-D0h] BYREF
  DWORD dwType; // [rsp+60h] [rbp-C8h] BYREF
  HKEY v25[7]; // [rsp+68h] [rbp-C0h] BYREF
  char v26; // [rsp+A0h] [rbp-88h]
  _OWORD v27[2]; // [rsp+B0h] [rbp-78h] BYREF
  LPCWSTR lpSubKey[4]; // [rsp+D0h] [rbp-58h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+128h] [rbp+0h]

  try
  {
    dwType = 7;
    v25[0] = HKEY_LOCAL_MACHINE;
    LODWORD(v22) = 0;
    hKey = 0LL;
    v25[1] = (HKEY)v25;
    v25[2] = (HKEY)&dwType;
    v25[3] = a2;
    v25[4] = a3;
    v25[5] = a4;
    v25[6] = (HKEY)&v22;
    v26 = 1;
    v27[0] = *(_OWORD *)a2;
    Microsoft::Diagnostics::Utils::Registry::TryExpandKeyName(lpSubKey, v27);
    v9 = v25[0];
    if ( *((_QWORD *)a2 + 1) )
    {
      v10 = hKey;
      if ( hKey )
      {
        wil::last_error_context::last_error_context((wil::last_error_context *)v27);
        RegCloseKey(v10);
        wil::last_error_context::~last_error_context((wil::last_error_context *)v27);
        v9 = v25[0];
      }
      hKey = 0LL;
      v11 = (const WCHAR *)lpSubKey;
      if ( lpSubKey[3] > (LPCWSTR)7 )
        v11 = lpSubKey[0];
      v12 = RegCreateKeyExW(v9, v11, 0, 0LL, dwOptions, 2u, 0LL, &hKey, 0LL);
      v13 = v12;
      if ( v12 > 0 )
        v13 = (unsigned __int16)v12 | 0x80070000;
      LODWORD(v22) = v13;
      if ( (v13 & 0x80000000) != 0 )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0x646,
          (int)"onecore\\base\\telemetry\\utc\\include\\RegistryUtils.h",
          (const char *)v13);
        std::wstring::_Tidy_deallocate((__int64)lpSubKey);
        v26 = 0;
        `Microsoft::Diagnostics::Utils::Registry::SetValueRaw'::`2'::_lambda_1_::operator()();
        wil::details::unique_storage<wil::details::resource_policy<HKEY__ *,long (*)(HKEY__ *),&long RegCloseKey(HKEY__ *),wistd::integral_constant<unsigned __int64,0>,HKEY__ *,HKEY__ *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<HKEY__ *,long (*)(HKEY__ *),&long RegCloseKey(HKEY__ *),wistd::integral_constant<unsigned __int64,0>,HKEY__ *,HKEY__ *,0,std::nullptr_t>>(&hKey);
        return v13;
      }
      v9 = hKey;
    }
    else if ( !v25[0] )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x64C,
        (int)"onecore\\base\\telemetry\\utc\\include\\RegistryUtils.h",
        (const char *)0x80070057LL);
      std::wstring::_Tidy_deallocate((__int64)lpSubKey);
      v26 = 0;
      `Microsoft::Diagnostics::Utils::Registry::SetValueRaw'::`2'::_lambda_1_::operator()();
      wil::details::unique_storage<wil::details::resource_policy<HKEY__ *,long (*)(HKEY__ *),&long RegCloseKey(HKEY__ *),wistd::integral_constant<unsigned __int64,0>,HKEY__ *,HKEY__ *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<HKEY__ *,long (*)(HKEY__ *),&long RegCloseKey(HKEY__ *),wistd::integral_constant<unsigned __int64,0>,HKEY__ *,HKEY__ *,0,std::nullptr_t>>(&hKey);
      return 2147942487LL;
    }
    v16 = *(_QWORD *)a4;
    v17 = (const BYTE *)*((_QWORD *)a4 + 1);
    v18 = dwType;
    v19 = std::wstring::wstring((__int64)v27, a3);
    if ( *(_QWORD *)(v19 + 24) > 7uLL )
      v19 = *(_QWORD *)v19;
    v20 = RegSetValueExW(v9, (LPCWSTR)v19, 0, v18, v17, v16);
    if ( v20 > 0 )
      v20 = (unsigned __int16)v20 | 0x80070000;
    LODWORD(v22) = v20;
    std::wstring::_Tidy_deallocate((__int64)v27);
    v21 = (unsigned int)v22;
    if ( (int)v22 >= 0 )
    {
      std::wstring::_Tidy_deallocate((__int64)lpSubKey);
      v26 = 0;
      `Microsoft::Diagnostics::Utils::Registry::SetValueRaw'::`2'::_lambda_1_::operator()();
      wil::details::unique_storage<wil::details::resource_policy<HKEY__ *,long (*)(HKEY__ *),&long RegCloseKey(HKEY__ *),wistd::integral_constant<unsigned __int64,0>,HKEY__ *,HKEY__ *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<HKEY__ *,long (*)(HKEY__ *),&long RegCloseKey(HKEY__ *),wistd::integral_constant<unsigned __int64,0>,HKEY__ *,HKEY__ *,0,std::nullptr_t>>(&hKey);
      result = 0LL;
    }
    else
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x657,
        (int)"onecore\\base\\telemetry\\utc\\include\\RegistryUtils.h",
        (const char *)(unsigned int)v22);
      std::wstring::_Tidy_deallocate((__int64)lpSubKey);
      v26 = 0;
      `Microsoft::Diagnostics::Utils::Registry::SetValueRaw'::`2'::_lambda_1_::operator()();
      wil::details::unique_storage<wil::details::resource_policy<HKEY__ *,long (*)(HKEY__ *),&long RegCloseKey(HKEY__ *),wistd::integral_constant<unsigned __int64,0>,HKEY__ *,HKEY__ *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<HKEY__ *,long (*)(HKEY__ *),&long RegCloseKey(HKEY__ *),wistd::integral_constant<unsigned __int64,0>,HKEY__ *,HKEY__ *,0,std::nullptr_t>>(&hKey);
      result = v21;
    }
  }
  catch ( ... )
  {
    LODWORD(v27[0]) = wil::details::in1diag3::Return_CaughtException(
                        retaddr,
                        (void *)0x65B,
                        (int)"onecore\\base\\telemetry\\utc\\include\\RegistryUtils.h",
                        v14);
    if ( v26 )
    {
      v26 = 0;
      `Microsoft::Diagnostics::Utils::Registry::SetValueRaw'::`2'::_lambda_1_::operator()();
    }
    wil::details::unique_storage<wil::details::resource_policy<HKEY__ *,long (*)(HKEY__ *),&long RegCloseKey(HKEY__ *),wistd::integral_constant<unsigned __int64,0>,HKEY__ *,HKEY__ *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<HKEY__ *,long (*)(HKEY__ *),&long RegCloseKey(HKEY__ *),wistd::integral_constant<unsigned __int64,0>,HKEY__ *,HKEY__ *,0,std::nullptr_t>>(&hKey);
    return LODWORD(v27[0]);
  }
  return result;
}
