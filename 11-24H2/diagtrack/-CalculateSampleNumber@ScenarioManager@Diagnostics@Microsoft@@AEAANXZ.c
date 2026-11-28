/*
 * XREFs of ?CalculateSampleNumber@ScenarioManager@Diagnostics@Microsoft@@AEAANXZ @ 0x180270D78
 * Callers:
 *     ??0ScenarioManager@Diagnostics@Microsoft@@QEAA@XZ @ 0x18026E78C (--0ScenarioManager@Diagnostics@Microsoft@@QEAA@XZ.c)
 * Callees:
 *     ?SetDword@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@1KK@Z @ 0x180021B30 (-SetDword@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@V-$basic_string_view_ea_180021B30.c)
 *     ?GetDword@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@1AEAK@Z @ 0x1800222A4 (-GetDword@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@V-$basic_string_view_ea_1800222A4.c)
 *     ??1EscalationProperties@ScenarioDef@Diagnostics@Microsoft@@QEAA@XZ @ 0x180078010 (--1EscalationProperties@ScenarioDef@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ?_Myptr@?$_String_val@U?$_Simple_types@_W@std@@@std@@QEBAPEB_WXZ @ 0x18007AA40 (-_Myptr@-$_String_val@U-$_Simple_types@_W@std@@@std@@QEBAPEB_WXZ.c)
 *     ?_FailFast_Unexpected@in1diag3@details@wil@@YAXPEAXIPEBD@Z @ 0x180175D40 (-_FailFast_Unexpected@in1diag3@details@wil@@YAXPEAXIPEBD@Z.c)
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18017755C (-Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x18019A1C0 (__security_check_cookie.c)
 *     ?GetDeviceId@General@Utils@Diagnostics@Microsoft@@SA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@AEAU?$optional@VDeviceIdType@EnumDetails@Utils@Diagnostics@Microsoft@@@better_enums@@@Z @ 0x1801DA2FC (-GetDeviceId@General@Utils@Diagnostics@Microsoft@@SA-AV-$basic_string@_WU-$char_traits@_W@std@@V.c)
 *     ?GetDeviceSampleNumber@Diagnostics@Microsoft@@YAN_N@Z @ 0x1802722D4 (-GetDeviceSampleNumber@Diagnostics@Microsoft@@YAN_N@Z.c)
 */

// Hidden C++ exception states: #wind=1
double __fastcall Microsoft::Diagnostics::ScenarioManager::CalculateSampleNumber(
        Microsoft::Diagnostics::ScenarioManager *this)
{
  bool v1; // dl
  Microsoft::Diagnostics *v2; // rcx
  const char *v3; // r9
  unsigned __int16 *v4; // rax
  unsigned int v5; // r9d
  unsigned __int16 *v6; // rdx
  int v7; // r9d
  int v8; // eax
  int v10; // [rsp+20h] [rbp-19h]
  __int16 v11; // [rsp+30h] [rbp-9h] BYREF
  _DWORD v12[3]; // [rsp+34h] [rbp-5h] BYREF
  int v13[4]; // [rsp+40h] [rbp+7h] BYREF
  int v14[4]; // [rsp+50h] [rbp+17h] BYREF
  _BYTE v15[16]; // [rsp+60h] [rbp+27h] BYREF
  __int64 v16; // [rsp+70h] [rbp+37h]
  wil::details::in1diag3 *retaddr; // [rsp+98h] [rbp+5Fh]

  v12[0] = 0;
  *(_OWORD *)v13 = *(_OWORD *)&off_18039D4E0;
  *(_OWORD *)v14 = *(_OWORD *)&off_18039D4D0;
  if ( (int)Microsoft::Diagnostics::Utils::Registry::GetDword(HKEY_LOCAL_MACHINE, (__int128 *)v14, v13, v12) >= 0
    && v12[0] == 1 )
  {
    v11 = 0;
    Microsoft::Diagnostics::Utils::General::GetDeviceId((__int64)v15, &v11);
    if ( !(_BYTE)v11 )
      wil::details::in1diag3::_FailFast_Unexpected(
        retaddr,
        (void *)0xC0,
        (int)"onecore\\base\\telemetry\\utc\\service\\scenarios\\base\\scenariomanager.cpp",
        v3);
    v4 = (unsigned __int16 *)std::_String_val<std::_Simple_types<wchar_t>>::_Myptr((__int64)v15);
    v6 = &v4[v16];
    while ( v4 != v6 )
      v5 = *v4++ + 33 * v5;
    if ( HIBYTE(v11) == 1 )
      v7 = 1000000 * (100 * (v5 / 0x64 + 1) - v5);
    else
      v7 = v5 % 0x5F5E100 + 1;
    *(_OWORD *)v14 = *(_OWORD *)&off_18039D4B0;
    *(_OWORD *)v13 = *(_OWORD *)&off_18039D4C0;
    v8 = Microsoft::Diagnostics::Utils::Registry::SetDword(HKEY_LOCAL_MACHINE, (__int128 *)v13, v14, v7, 0);
    if ( v8 < 0 )
      wil::details::in1diag3::Throw_Hr(
        retaddr,
        228LL,
        (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\base\\scenariomanager.cpp",
        (const char *)(unsigned int)v8,
        v10);
    Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)v15);
  }
  return Microsoft::Diagnostics::GetDeviceSampleNumber(v2, v1);
}
