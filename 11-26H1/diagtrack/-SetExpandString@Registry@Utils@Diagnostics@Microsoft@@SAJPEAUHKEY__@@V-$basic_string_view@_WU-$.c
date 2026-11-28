/*
 * XREFs of ?SetExpandString@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@11K@Z @ 0x180344748
 * Callers:
 *     ?Execute@SetRegKeyActionDef@Diagnostics@Microsoft@@UEBAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEAVEscalationWorkItemState@23@AEBVScenarioInst@23@@Z @ 0x180343840 (-Execute@SetRegKeyActionDef@Diagnostics@Microsoft@@UEBAJV-$basic_string_view@_WU-$char_traits@_W.c)
 * Callees:
 *     ?TryExpandKeyName@Registry@Utils@Diagnostics@Microsoft@@SA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$basic_string_view@_WU?$char_traits@_W@std@@@6@@Z @ 0x180026F6C (-TryExpandKeyName@Registry@Utils@Diagnostics@Microsoft@@SA-AV-$basic_string@_WU-$char_traits@_W@.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18007512C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??$?0V?$basic_zstring_view@_W@wil@@$0A@@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAA@AEBV?$basic_zstring_view@_W@wil@@AEBV?$allocator@_W@1@@Z @ 0x1800B9E34 (--$-0V-$basic_zstring_view@_W@wil@@$0A@@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@.c)
 *     ?_Tidy_deallocate@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@AEAAXXZ @ 0x1800BC9F0 (-_Tidy_deallocate@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@AEAAXXZ.c)
 *     ??$container_to_bytes@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@gslp@@YA?AV?$span@$$CBW4byte@gsl@@$0?0@gsl@@AEBV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@Z @ 0x180108940 (--$container_to_bytes@V-$basic_string_view@_WU-$char_traits@_W@std@@@std@@@gslp@@YA-AV-$span@$$C.c)
 *     ??1?$unique_storage@U?$resource_policy@PEAUHKEY__@@P6AJPEAU1@@Z$1?RegCloseKey@@YAJ0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@QEAA@XZ @ 0x18013F950 (--1-$unique_storage@U-$resource_policy@PEAUHKEY__@@P6AJPEAU1@@Z$1-RegCloseKey@@YAJ0@ZU-$integral.c)
 *     ??0last_error_context@wil@@QEAA@XZ @ 0x18018FC70 (--0last_error_context@wil@@QEAA@XZ.c)
 *     ??1last_error_context@wil@@QEAA@XZ @ 0x180192F88 (--1last_error_context@wil@@QEAA@XZ.c)
 *     __security_check_cookie @ 0x1801FE4B0 (__security_check_cookie.c)
 *     ??R_lambda_1_@?1??SetExpandString@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@11K@Z@QEBA@XZ @ 0x1803434D8 (--R_lambda_1_@-1--SetExpandString@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@V-$basic_.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall Microsoft::Diagnostics::Utils::Registry::SetExpandString(
        __int64 a1,
        HKEY a2,
        HKEY a3,
        __int64 *a4,
        DWORD dwOptions)
{
  HKEY v8; // rdi
  HKEY v9; // rsi
  const WCHAR *v10; // rdx
  LSTATUS v11; // eax
  unsigned int v12; // edi
  const char *v13; // r9
  __int64 result; // rax
  __int64 v15; // rax
  const WCHAR *v16; // rdx
  int v17; // eax
  unsigned int v18; // edi
  char *v19; // [rsp+50h] [rbp-B8h] BYREF
  HKEY hKey; // [rsp+58h] [rbp-B0h] BYREF
  BYTE *lpData[2]; // [rsp+60h] [rbp-A8h] BYREF
  HKEY v22[6]; // [rsp+70h] [rbp-98h] BYREF
  char v23; // [rsp+A0h] [rbp-68h]
  LPCWSTR lpSubKey[4]; // [rsp+A8h] [rbp-60h] BYREF
  _BYTE v25[32]; // [rsp+C8h] [rbp-40h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+108h] [rbp+0h]

  try
  {
    v22[0] = HKEY_LOCAL_MACHINE;
    LODWORD(v19) = 0;
    hKey = 0LL;
    v22[1] = (HKEY)v22;
    v22[2] = a2;
    v22[3] = a3;
    v22[4] = (HKEY)a4;
    v22[5] = (HKEY)&v19;
    v23 = 1;
    *(_OWORD *)lpData = *(_OWORD *)a2;
    Microsoft::Diagnostics::Utils::Registry::TryExpandKeyName(lpSubKey, lpData);
    v8 = v22[0];
    if ( *((_QWORD *)a2 + 1) )
    {
      v9 = hKey;
      if ( hKey )
      {
        wil::last_error_context::last_error_context((wil::last_error_context *)lpData);
        RegCloseKey(v9);
        wil::last_error_context::~last_error_context((wil::last_error_context *)lpData);
        v8 = v22[0];
      }
      hKey = 0LL;
      v10 = (const WCHAR *)lpSubKey;
      if ( lpSubKey[3] > (LPCWSTR)7 )
        v10 = lpSubKey[0];
      v11 = RegCreateKeyExW(v8, v10, 0, 0LL, dwOptions, 2u, 0LL, &hKey, 0LL);
      v12 = v11;
      if ( v11 > 0 )
        v12 = (unsigned __int16)v11 | 0x80070000;
      LODWORD(v19) = v12;
      if ( (v12 & 0x80000000) != 0 )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0x327,
          (int)"onecore\\base\\telemetry\\utc\\include\\RegistryUtils.h",
          (const char *)v12);
        std::wstring::_Tidy_deallocate((__int64)lpSubKey);
        v23 = 0;
        `Microsoft::Diagnostics::Utils::Registry::SetExpandString'::`2'::_lambda_1_::operator()();
        wil::details::unique_storage<wil::details::resource_policy<HKEY__ *,long (*)(HKEY__ *),&long RegCloseKey(HKEY__ *),wistd::integral_constant<unsigned __int64,0>,HKEY__ *,HKEY__ *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<HKEY__ *,long (*)(HKEY__ *),&long RegCloseKey(HKEY__ *),wistd::integral_constant<unsigned __int64,0>,HKEY__ *,HKEY__ *,0,std::nullptr_t>>(&hKey);
        return v12;
      }
      v8 = hKey;
    }
    else if ( !v22[0] )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x32D,
        (int)"onecore\\base\\telemetry\\utc\\include\\RegistryUtils.h",
        (const char *)0x80070057LL);
      std::wstring::_Tidy_deallocate((__int64)lpSubKey);
      v23 = 0;
      `Microsoft::Diagnostics::Utils::Registry::SetExpandString'::`2'::_lambda_1_::operator()();
      wil::details::unique_storage<wil::details::resource_policy<HKEY__ *,long (*)(HKEY__ *),&long RegCloseKey(HKEY__ *),wistd::integral_constant<unsigned __int64,0>,HKEY__ *,HKEY__ *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<HKEY__ *,long (*)(HKEY__ *),&long RegCloseKey(HKEY__ *),wistd::integral_constant<unsigned __int64,0>,HKEY__ *,HKEY__ *,0,std::nullptr_t>>(&hKey);
      return 2147942487LL;
    }
    gslp::container_to_bytes<std::wstring_view>(lpData, a4);
    v15 = std::wstring::wstring((__int64)v25, a3);
    v16 = (const WCHAR *)v15;
    if ( *(_QWORD *)(v15 + 24) > 7uLL )
      v16 = *(const WCHAR **)v15;
    v17 = RegSetValueExW(v8, v16, 0, 2u, lpData[1], (DWORD)lpData[0]);
    if ( v17 > 0 )
      v17 = (unsigned __int16)v17 | 0x80070000;
    LODWORD(v19) = v17;
    std::wstring::_Tidy_deallocate((__int64)v25);
    v18 = (unsigned int)v19;
    if ( (int)v19 >= 0 )
    {
      std::wstring::_Tidy_deallocate((__int64)lpSubKey);
      v23 = 0;
      `Microsoft::Diagnostics::Utils::Registry::SetExpandString'::`2'::_lambda_1_::operator()();
      wil::details::unique_storage<wil::details::resource_policy<HKEY__ *,long (*)(HKEY__ *),&long RegCloseKey(HKEY__ *),wistd::integral_constant<unsigned __int64,0>,HKEY__ *,HKEY__ *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<HKEY__ *,long (*)(HKEY__ *),&long RegCloseKey(HKEY__ *),wistd::integral_constant<unsigned __int64,0>,HKEY__ *,HKEY__ *,0,std::nullptr_t>>(&hKey);
      result = 0LL;
    }
    else
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x338,
        (int)"onecore\\base\\telemetry\\utc\\include\\RegistryUtils.h",
        (const char *)(unsigned int)v19);
      std::wstring::_Tidy_deallocate((__int64)lpSubKey);
      v23 = 0;
      `Microsoft::Diagnostics::Utils::Registry::SetExpandString'::`2'::_lambda_1_::operator()();
      wil::details::unique_storage<wil::details::resource_policy<HKEY__ *,long (*)(HKEY__ *),&long RegCloseKey(HKEY__ *),wistd::integral_constant<unsigned __int64,0>,HKEY__ *,HKEY__ *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<HKEY__ *,long (*)(HKEY__ *),&long RegCloseKey(HKEY__ *),wistd::integral_constant<unsigned __int64,0>,HKEY__ *,HKEY__ *,0,std::nullptr_t>>(&hKey);
      result = v18;
    }
  }
  catch ( ... )
  {
    LODWORD(lpData[0]) = wil::details::in1diag3::Return_CaughtException(
                           retaddr,
                           (void *)0x33C,
                           (int)"onecore\\base\\telemetry\\utc\\include\\RegistryUtils.h",
                           v13);
    if ( v23 )
    {
      v23 = 0;
      `Microsoft::Diagnostics::Utils::Registry::SetExpandString'::`2'::_lambda_1_::operator()();
    }
    wil::details::unique_storage<wil::details::resource_policy<HKEY__ *,long (*)(HKEY__ *),&long RegCloseKey(HKEY__ *),wistd::integral_constant<unsigned __int64,0>,HKEY__ *,HKEY__ *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<HKEY__ *,long (*)(HKEY__ *),&long RegCloseKey(HKEY__ *),wistd::integral_constant<unsigned __int64,0>,HKEY__ *,HKEY__ *,0,std::nullptr_t>>(&hKey);
    return LODWORD(lpData[0]);
  }
  return result;
}
