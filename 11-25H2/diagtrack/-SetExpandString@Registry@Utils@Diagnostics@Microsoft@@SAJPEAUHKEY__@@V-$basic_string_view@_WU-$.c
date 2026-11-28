/*
 * XREFs of ?SetExpandString@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@11K@Z @ 0x18032BBE0
 * Callers:
 *     ?Execute@SetRegKeyActionDef@Diagnostics@Microsoft@@UEBAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEAVEscalationWorkItemState@23@AEBVScenarioInst@23@@Z @ 0x18032ACC0 (-Execute@SetRegKeyActionDef@Diagnostics@Microsoft@@UEBAJV-$basic_string_view@_WU-$char_traits@_W.c)
 * Callees:
 *     ??$container_to_bytes@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@gslp@@YA?AV?$span@$$CBW4byte@gsl@@$0?0@gsl@@AEBV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@Z @ 0x180016504 (--$container_to_bytes@V-$basic_string_view@_WU-$char_traits@_W@std@@@std@@@gslp@@YA-AV-$span@$$C.c)
 *     ?TryExpandKeyName@Registry@Utils@Diagnostics@Microsoft@@SA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$basic_string_view@_WU?$char_traits@_W@std@@@6@@Z @ 0x180022634 (-TryExpandKeyName@Registry@Utils@Diagnostics@Microsoft@@SA-AV-$basic_string@_WU-$char_traits@_W@.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18004214C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??1EscalationProperties@ScenarioDef@Diagnostics@Microsoft@@QEAA@XZ @ 0x180078010 (--1EscalationProperties@ScenarioDef@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ?_Myptr@?$_String_val@U?$_Simple_types@_W@std@@@std@@QEBAPEB_WXZ @ 0x18007AA40 (-_Myptr@-$_String_val@U-$_Simple_types@_W@std@@@std@@QEBAPEB_WXZ.c)
 *     ??$?0V?$basic_zstring_view@_W@wil@@$0A@@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAA@AEBV?$basic_zstring_view@_W@wil@@AEBV?$allocator@_W@1@@Z @ 0x18007B438 (--$-0V-$basic_zstring_view@_W@wil@@$0A@@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@.c)
 *     ??1?$unique_storage@U?$resource_policy@PEAUHKEY__@@P6AJPEAU1@@Z$1?RegCloseKey@@YAJ0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@QEAA@XZ @ 0x1801341A0 (--1-$unique_storage@U-$resource_policy@PEAUHKEY__@@P6AJPEAU1@@Z$1-RegCloseKey@@YAJ0@ZU-$integral.c)
 *     ??0last_error_context@wil@@QEAA@XZ @ 0x18014C63C (--0last_error_context@wil@@QEAA@XZ.c)
 *     ??1last_error_context@wil@@QEAA@XZ @ 0x18014D438 (--1last_error_context@wil@@QEAA@XZ.c)
 *     __security_check_cookie @ 0x18019A060 (__security_check_cookie.c)
 *     ??R_lambda_1_@?1??SetExpandString@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@11K@Z@QEBA@XZ @ 0x18032A9AC (--R_lambda_1_@-1--SetExpandString@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@V-$basic_.c)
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
  const WCHAR *v10; // rax
  LSTATUS v11; // eax
  unsigned int v12; // edi
  const char *v13; // r9
  __int64 result; // rax
  __int64 v15; // rax
  const WCHAR *v16; // rax
  int v17; // eax
  unsigned int v18; // edi
  char *v19; // [rsp+50h] [rbp-B8h] BYREF
  HKEY hKey; // [rsp+58h] [rbp-B0h] BYREF
  BYTE *lpData[2]; // [rsp+60h] [rbp-A8h] BYREF
  HKEY v22[6]; // [rsp+70h] [rbp-98h] BYREF
  char v23; // [rsp+A0h] [rbp-68h]
  _QWORD v24[4]; // [rsp+A8h] [rbp-60h] BYREF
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
    Microsoft::Diagnostics::Utils::Registry::TryExpandKeyName(v24, lpData);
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
      v10 = (const WCHAR *)std::_String_val<std::_Simple_types<wchar_t>>::_Myptr((__int64)v24);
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
        Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)v24);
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
      Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)v24);
      v23 = 0;
      `Microsoft::Diagnostics::Utils::Registry::SetExpandString'::`2'::_lambda_1_::operator()();
      wil::details::unique_storage<wil::details::resource_policy<HKEY__ *,long (*)(HKEY__ *),&long RegCloseKey(HKEY__ *),wistd::integral_constant<unsigned __int64,0>,HKEY__ *,HKEY__ *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<HKEY__ *,long (*)(HKEY__ *),&long RegCloseKey(HKEY__ *),wistd::integral_constant<unsigned __int64,0>,HKEY__ *,HKEY__ *,0,std::nullptr_t>>(&hKey);
      return 2147942487LL;
    }
    gslp::container_to_bytes<std::wstring_view>((__int64)lpData, a4);
    v15 = std::wstring::wstring((__int64)v25, a3);
    v16 = (const WCHAR *)std::_String_val<std::_Simple_types<wchar_t>>::_Myptr(v15);
    v17 = RegSetValueExW(v8, v16, 0, 2u, lpData[1], (DWORD)lpData[0]);
    if ( v17 > 0 )
      v17 = (unsigned __int16)v17 | 0x80070000;
    LODWORD(v19) = v17;
    Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)v25);
    v18 = (unsigned int)v19;
    if ( (int)v19 >= 0 )
    {
      Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)v24);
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
      Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)v24);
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
