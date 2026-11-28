/*
 * XREFs of ?SetValueRaw@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@1V?$span@$$CBW4byte@gsl@@$0?0@gsl@@KK@Z @ 0x18032D5E8
 * Callers:
 *     ?Execute@SetRegKeyActionDef@Diagnostics@Microsoft@@UEBAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEAVEscalationWorkItemState@23@AEBVScenarioInst@23@@Z @ 0x18032C3A0 (-Execute@SetRegKeyActionDef@Diagnostics@Microsoft@@UEBAJV-$basic_string_view@_WU-$char_traits@_W.c)
 * Callees:
 *     ?TryExpandKeyName@Registry@Utils@Diagnostics@Microsoft@@SA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$basic_string_view@_WU?$char_traits@_W@std@@@6@@Z @ 0x180022634 (-TryExpandKeyName@Registry@Utils@Diagnostics@Microsoft@@SA-AV-$basic_string@_WU-$char_traits@_W@.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18004214C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??1EscalationProperties@ScenarioDef@Diagnostics@Microsoft@@QEAA@XZ @ 0x180078010 (--1EscalationProperties@ScenarioDef@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ?_Myptr@?$_String_val@U?$_Simple_types@_W@std@@@std@@QEBAPEB_WXZ @ 0x18007AA40 (-_Myptr@-$_String_val@U-$_Simple_types@_W@std@@@std@@QEBAPEB_WXZ.c)
 *     ??$?0V?$basic_zstring_view@_W@wil@@$0A@@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAA@AEBV?$basic_zstring_view@_W@wil@@AEBV?$allocator@_W@1@@Z @ 0x18007B438 (--$-0V-$basic_zstring_view@_W@wil@@$0A@@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@.c)
 *     ??1?$unique_storage@U?$resource_policy@PEAUHKEY__@@P6AJPEAU1@@Z$1?RegCloseKey@@YAJ0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@QEAA@XZ @ 0x180134DE0 (--1-$unique_storage@U-$resource_policy@PEAUHKEY__@@P6AJPEAU1@@Z$1-RegCloseKey@@YAJ0@ZU-$integral.c)
 *     ??0last_error_context@wil@@QEAA@XZ @ 0x18014D27C (--0last_error_context@wil@@QEAA@XZ.c)
 *     ??1last_error_context@wil@@QEAA@XZ @ 0x18014E078 (--1last_error_context@wil@@QEAA@XZ.c)
 *     __security_check_cookie @ 0x18019A1C0 (__security_check_cookie.c)
 *     ??R_lambda_1_@?1??SetValueRaw@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@1V?$span@$$CBW4byte@gsl@@$0?0@gsl@@KK@Z@QEBA@XZ @ 0x18032C170 (--R_lambda_1_@-1--SetValueRaw@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@V-$basic_stri.c)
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
  const WCHAR *v11; // rax
  LSTATUS v12; // eax
  unsigned int v13; // edi
  const char *v14; // r9
  __int64 result; // rax
  __int64 v16; // rsi
  const BYTE *v17; // r14
  DWORD v18; // r15d
  __int64 v19; // rax
  const WCHAR *v20; // rax
  int v21; // eax
  unsigned int v22; // edi
  char *v23; // [rsp+50h] [rbp-D8h] BYREF
  HKEY hKey; // [rsp+58h] [rbp-D0h] BYREF
  DWORD dwType; // [rsp+60h] [rbp-C8h] BYREF
  HKEY v26[7]; // [rsp+68h] [rbp-C0h] BYREF
  char v27; // [rsp+A0h] [rbp-88h]
  _OWORD v28[2]; // [rsp+B0h] [rbp-78h] BYREF
  _QWORD v29[4]; // [rsp+D0h] [rbp-58h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+128h] [rbp+0h]

  try
  {
    dwType = 7;
    v26[0] = HKEY_LOCAL_MACHINE;
    LODWORD(v23) = 0;
    hKey = 0LL;
    v26[1] = (HKEY)v26;
    v26[2] = (HKEY)&dwType;
    v26[3] = a2;
    v26[4] = a3;
    v26[5] = a4;
    v26[6] = (HKEY)&v23;
    v27 = 1;
    v28[0] = *(_OWORD *)a2;
    Microsoft::Diagnostics::Utils::Registry::TryExpandKeyName(v29, v28);
    v9 = v26[0];
    if ( *((_QWORD *)a2 + 1) )
    {
      v10 = hKey;
      if ( hKey )
      {
        wil::last_error_context::last_error_context((wil::last_error_context *)v28);
        RegCloseKey(v10);
        wil::last_error_context::~last_error_context((wil::last_error_context *)v28);
        v9 = v26[0];
      }
      hKey = 0LL;
      v11 = (const WCHAR *)std::_String_val<std::_Simple_types<wchar_t>>::_Myptr((__int64)v29);
      v12 = RegCreateKeyExW(v9, v11, 0, 0LL, dwOptions, 2u, 0LL, &hKey, 0LL);
      v13 = v12;
      if ( v12 > 0 )
        v13 = (unsigned __int16)v12 | 0x80070000;
      LODWORD(v23) = v13;
      if ( (v13 & 0x80000000) != 0 )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0x646,
          (int)"onecore\\base\\telemetry\\utc\\include\\RegistryUtils.h",
          (const char *)v13);
        Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)v29);
        v27 = 0;
        `Microsoft::Diagnostics::Utils::Registry::SetValueRaw'::`2'::_lambda_1_::operator()();
        wil::details::unique_storage<wil::details::resource_policy<HKEY__ *,long (*)(HKEY__ *),&long RegCloseKey(HKEY__ *),wistd::integral_constant<unsigned __int64,0>,HKEY__ *,HKEY__ *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<HKEY__ *,long (*)(HKEY__ *),&long RegCloseKey(HKEY__ *),wistd::integral_constant<unsigned __int64,0>,HKEY__ *,HKEY__ *,0,std::nullptr_t>>(&hKey);
        return v13;
      }
      v9 = hKey;
    }
    else if ( !v26[0] )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x64C,
        (int)"onecore\\base\\telemetry\\utc\\include\\RegistryUtils.h",
        (const char *)0x80070057LL);
      Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)v29);
      v27 = 0;
      `Microsoft::Diagnostics::Utils::Registry::SetValueRaw'::`2'::_lambda_1_::operator()();
      wil::details::unique_storage<wil::details::resource_policy<HKEY__ *,long (*)(HKEY__ *),&long RegCloseKey(HKEY__ *),wistd::integral_constant<unsigned __int64,0>,HKEY__ *,HKEY__ *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<HKEY__ *,long (*)(HKEY__ *),&long RegCloseKey(HKEY__ *),wistd::integral_constant<unsigned __int64,0>,HKEY__ *,HKEY__ *,0,std::nullptr_t>>(&hKey);
      return 2147942487LL;
    }
    v16 = *(_QWORD *)a4;
    v17 = (const BYTE *)*((_QWORD *)a4 + 1);
    v18 = dwType;
    v19 = std::wstring::wstring((__int64)v28, a3);
    v20 = (const WCHAR *)std::_String_val<std::_Simple_types<wchar_t>>::_Myptr(v19);
    v21 = RegSetValueExW(v9, v20, 0, v18, v17, v16);
    if ( v21 > 0 )
      v21 = (unsigned __int16)v21 | 0x80070000;
    LODWORD(v23) = v21;
    Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)v28);
    v22 = (unsigned int)v23;
    if ( (int)v23 >= 0 )
    {
      Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)v29);
      v27 = 0;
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
        (const char *)(unsigned int)v23);
      Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)v29);
      v27 = 0;
      `Microsoft::Diagnostics::Utils::Registry::SetValueRaw'::`2'::_lambda_1_::operator()();
      wil::details::unique_storage<wil::details::resource_policy<HKEY__ *,long (*)(HKEY__ *),&long RegCloseKey(HKEY__ *),wistd::integral_constant<unsigned __int64,0>,HKEY__ *,HKEY__ *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<HKEY__ *,long (*)(HKEY__ *),&long RegCloseKey(HKEY__ *),wistd::integral_constant<unsigned __int64,0>,HKEY__ *,HKEY__ *,0,std::nullptr_t>>(&hKey);
      result = v22;
    }
  }
  catch ( ... )
  {
    LODWORD(v28[0]) = wil::details::in1diag3::Return_CaughtException(
                        retaddr,
                        (void *)0x65B,
                        (int)"onecore\\base\\telemetry\\utc\\include\\RegistryUtils.h",
                        v14);
    if ( v27 )
    {
      v27 = 0;
      `Microsoft::Diagnostics::Utils::Registry::SetValueRaw'::`2'::_lambda_1_::operator()();
    }
    wil::details::unique_storage<wil::details::resource_policy<HKEY__ *,long (*)(HKEY__ *),&long RegCloseKey(HKEY__ *),wistd::integral_constant<unsigned __int64,0>,HKEY__ *,HKEY__ *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<HKEY__ *,long (*)(HKEY__ *),&long RegCloseKey(HKEY__ *),wistd::integral_constant<unsigned __int64,0>,HKEY__ *,HKEY__ *,0,std::nullptr_t>>(&hKey);
    return LODWORD(v28[0]);
  }
  return result;
}
