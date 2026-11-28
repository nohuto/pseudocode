/*
 * XREFs of ?SetBinary@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@1V?$span@$$CBW4byte@gsl@@$0?0@gsl@@K@Z @ 0x1801406A8
 * Callers:
 *     ?FlushToRegistry@BandwidthMonitor@Diagnostics@Microsoft@@QEAAXXZ @ 0x1801404DC (-FlushToRegistry@BandwidthMonitor@Diagnostics@Microsoft@@QEAAXXZ.c)
 *     ?DecodeStringFromBase64AndWriteBytesToRegistry@Registry@Utils@Diagnostics@Microsoft@@SAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@00@Z @ 0x1801EEB74 (-DecodeStringFromBase64AndWriteBytesToRegistry@Registry@Utils@Diagnostics@Microsoft@@SAJV-$basic.c)
 *     ?InitializeHost@LifetimeManager@Diagnostics@Microsoft@@QEAAXXZ @ 0x1801F20E4 (-InitializeHost@LifetimeManager@Diagnostics@Microsoft@@QEAAXXZ.c)
 *     ?Execute@SetRegKeyActionDef@Diagnostics@Microsoft@@UEBAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEAVEscalationWorkItemState@23@AEBVScenarioInst@23@@Z @ 0x18032C3A0 (-Execute@SetRegKeyActionDef@Diagnostics@Microsoft@@UEBAJV-$basic_string_view@_WU-$char_traits@_W.c)
 * Callees:
 *     ?TryExpandKeyName@Registry@Utils@Diagnostics@Microsoft@@SA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$basic_string_view@_WU?$char_traits@_W@std@@@6@@Z @ 0x180022634 (-TryExpandKeyName@Registry@Utils@Diagnostics@Microsoft@@SA-AV-$basic_string@_WU-$char_traits@_W@.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18004214C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??1EscalationProperties@ScenarioDef@Diagnostics@Microsoft@@QEAA@XZ @ 0x180078010 (--1EscalationProperties@ScenarioDef@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ?_Myptr@?$_String_val@U?$_Simple_types@_W@std@@@std@@QEBAPEB_WXZ @ 0x18007AA40 (-_Myptr@-$_String_val@U-$_Simple_types@_W@std@@@std@@QEBAPEB_WXZ.c)
 *     ??$_Construct@$00PEA_W@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@AEAAXQEA_W_K@Z @ 0x18007C57C (--$_Construct@$00PEA_W@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@AEAAXQEA_.c)
 *     ??1?$unique_storage@U?$resource_policy@PEAUHKEY__@@P6AJPEAU1@@Z$1?RegCloseKey@@YAJ0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@QEAA@XZ @ 0x180134DE0 (--1-$unique_storage@U-$resource_policy@PEAUHKEY__@@P6AJPEAU1@@Z$1-RegCloseKey@@YAJ0@ZU-$integral.c)
 *     ??R_lambda_1_@?1??SetBinary@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@1V?$span@$$CBW4byte@gsl@@$0?0@gsl@@K@Z@QEBA@XZ @ 0x180140A80 (--R_lambda_1_@-1--SetBinary@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@V-$basic_string.c)
 *     ?_Large_mode_engaged@?$_String_val@U?$_Simple_types@_W@std@@@std@@QEBA_NXZ @ 0x180179AFC (-_Large_mode_engaged@-$_String_val@U-$_Simple_types@_W@std@@@std@@QEBA_NXZ.c)
 *     ?_Deallocate_for_capacity@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@CAXAEAV?$allocator@_W@2@QEA_W_K@Z @ 0x180179C10 (-_Deallocate_for_capacity@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@CAXAEA.c)
 *     __security_check_cookie @ 0x18019A1C0 (__security_check_cookie.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall Microsoft::Diagnostics::Utils::Registry::SetBinary(
        __int64 a1,
        __int128 *a2,
        __int64 a3,
        __int64 *a4,
        DWORD dwOptions)
{
  HKEY v8; // rbx
  HKEY v9; // rsi
  DWORD LastError; // ebx
  const WCHAR *v11; // rax
  LSTATUS v12; // eax
  unsigned int v13; // ebx
  __int64 v14; // rcx
  const char *v15; // r9
  __int64 result; // rax
  __int64 v17; // rsi
  const BYTE *v18; // r14
  const WCHAR *v19; // rax
  LSTATUS v20; // eax
  unsigned int v21; // ebx
  __int64 v22; // rcx
  __int64 v23; // rcx
  unsigned int v24; // [rsp+50h] [rbp-C8h] BYREF
  HKEY hKey; // [rsp+58h] [rbp-C0h] BYREF
  unsigned int v26; // [rsp+60h] [rbp-B8h]
  HKEY v27; // [rsp+68h] [rbp-B0h] BYREF
  _QWORD v28[5]; // [rsp+70h] [rbp-A8h] BYREF
  char v29; // [rsp+98h] [rbp-80h]
  _QWORD v30[2]; // [rsp+A0h] [rbp-78h] BYREF
  __m128i si128; // [rsp+B0h] [rbp-68h]
  __int128 v32; // [rsp+C0h] [rbp-58h] BYREF
  __int128 v33; // [rsp+D0h] [rbp-48h]
  wil::details::in1diag3 *retaddr; // [rsp+118h] [rbp+0h]

  try
  {
    v27 = HKEY_LOCAL_MACHINE;
    v24 = 0;
    hKey = 0LL;
    v28[0] = &v27;
    v28[1] = a2;
    v28[2] = a3;
    v28[3] = a4;
    v28[4] = &v24;
    v29 = 1;
    v32 = *a2;
    Microsoft::Diagnostics::Utils::Registry::TryExpandKeyName(v30, &v32);
    v8 = v27;
    if ( *((_QWORD *)a2 + 1) )
    {
      v9 = hKey;
      if ( hKey )
      {
        LastError = GetLastError();
        RegCloseKey(v9);
        SetLastError(LastError);
        v8 = v27;
      }
      hKey = 0LL;
      v11 = (const WCHAR *)std::_String_val<std::_Simple_types<wchar_t>>::_Myptr((__int64)v30);
      v12 = RegCreateKeyExW(v8, v11, 0, 0LL, dwOptions, 2u, 0LL, &hKey, 0LL);
      v13 = v12;
      if ( v12 > 0 )
        v13 = (unsigned __int16)v12 | 0x80070000;
      v24 = v13;
      if ( (v13 & 0x80000000) != 0 )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0x5AB,
          (int)"onecore\\base\\telemetry\\utc\\include\\RegistryUtils.h",
          (const char *)v13);
        if ( (unsigned __int8)std::_String_val<std::_Simple_types<wchar_t>>::_Large_mode_engaged(v30) )
          std::wstring::_Deallocate_for_capacity(v14, v30[0], si128.m128i_i64[1]);
        si128 = _mm_load_si128((const __m128i *)&_xmm);
        LOWORD(v30[0]) = 0;
        v29 = 0;
        `Microsoft::Diagnostics::Utils::Registry::SetBinary'::`2'::_lambda_1_::operator()(v28);
        if ( hKey )
          RegCloseKey(hKey);
        return v13;
      }
      v8 = hKey;
    }
    else if ( !v27 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x5B1,
        (int)"onecore\\base\\telemetry\\utc\\include\\RegistryUtils.h",
        (const char *)0x80070057LL);
      Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)v30);
      v29 = 0;
      `Microsoft::Diagnostics::Utils::Registry::SetBinary'::`2'::_lambda_1_::operator()(v28);
      wil::details::unique_storage<wil::details::resource_policy<HKEY__ *,long (*)(HKEY__ *),&long RegCloseKey(HKEY__ *),wistd::integral_constant<unsigned __int64,0>,HKEY__ *,HKEY__ *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<HKEY__ *,long (*)(HKEY__ *),&long RegCloseKey(HKEY__ *),wistd::integral_constant<unsigned __int64,0>,HKEY__ *,HKEY__ *,0,std::nullptr_t>>(&hKey);
      return 2147942487LL;
    }
    v17 = *a4;
    v18 = (const BYTE *)a4[1];
    v32 = 0LL;
    v33 = 0LL;
    std::wstring::_Construct<1,wchar_t *>((char **)&v32, *(const void **)a3, *(_QWORD *)(a3 + 8));
    v19 = (const WCHAR *)std::_String_val<std::_Simple_types<wchar_t>>::_Myptr((__int64)&v32);
    v20 = RegSetValueExW(v8, v19, 0, 3u, v18, v17);
    v21 = v20;
    if ( v20 > 0 )
      v21 = (unsigned __int16)v20 | 0x80070000;
    v24 = v21;
    if ( (unsigned __int8)std::_String_val<std::_Simple_types<wchar_t>>::_Large_mode_engaged(&v32) )
    {
      std::wstring::_Deallocate_for_capacity(v22, v32, *((_QWORD *)&v33 + 1));
      v21 = v24;
    }
    if ( (v21 & 0x80000000) == 0 )
    {
      if ( (unsigned __int8)std::_String_val<std::_Simple_types<wchar_t>>::_Large_mode_engaged(v30) )
        std::wstring::_Deallocate_for_capacity(v23, v30[0], si128.m128i_i64[1]);
      si128 = _mm_load_si128((const __m128i *)&_xmm);
      LOWORD(v30[0]) = 0;
      v29 = 0;
      `Microsoft::Diagnostics::Utils::Registry::SetBinary'::`2'::_lambda_1_::operator()(v28);
      if ( hKey )
        RegCloseKey(hKey);
      result = 0LL;
    }
    else
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x5B6,
        (int)"onecore\\base\\telemetry\\utc\\include\\RegistryUtils.h",
        (const char *)v21);
      Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)v30);
      v29 = 0;
      `Microsoft::Diagnostics::Utils::Registry::SetBinary'::`2'::_lambda_1_::operator()(v28);
      wil::details::unique_storage<wil::details::resource_policy<HKEY__ *,long (*)(HKEY__ *),&long RegCloseKey(HKEY__ *),wistd::integral_constant<unsigned __int64,0>,HKEY__ *,HKEY__ *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<HKEY__ *,long (*)(HKEY__ *),&long RegCloseKey(HKEY__ *),wistd::integral_constant<unsigned __int64,0>,HKEY__ *,HKEY__ *,0,std::nullptr_t>>(&hKey);
      result = v21;
    }
  }
  catch ( ... )
  {
    v26 = wil::details::in1diag3::Return_CaughtException(
            retaddr,
            (void *)0x5BA,
            (unsigned int)"onecore\\base\\telemetry\\utc\\include\\RegistryUtils.h",
            v15);
    if ( v29 )
    {
      v29 = 0;
      `Microsoft::Diagnostics::Utils::Registry::SetBinary'::`2'::_lambda_1_::operator()(v28);
    }
    wil::details::unique_storage<wil::details::resource_policy<HKEY__ *,long (*)(HKEY__ *),&long RegCloseKey(HKEY__ *),wistd::integral_constant<unsigned __int64,0>,HKEY__ *,HKEY__ *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<HKEY__ *,long (*)(HKEY__ *),&long RegCloseKey(HKEY__ *),wistd::integral_constant<unsigned __int64,0>,HKEY__ *,HKEY__ *,0,std::nullptr_t>>(&hKey);
    return v26;
  }
  return result;
}
