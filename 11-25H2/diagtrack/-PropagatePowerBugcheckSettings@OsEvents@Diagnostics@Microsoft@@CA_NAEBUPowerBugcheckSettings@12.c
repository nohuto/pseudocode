/*
 * XREFs of ?PropagatePowerBugcheckSettings@OsEvents@Diagnostics@Microsoft@@CA_NAEBUPowerBugcheckSettings@123@@Z @ 0x18002C688
 * Callers:
 *     ?NotifySettingUpdate@OsEvents@Diagnostics@Microsoft@@EEAAXXZ @ 0x18002C570 (-NotifySettingUpdate@OsEvents@Diagnostics@Microsoft@@EEAAXXZ.c)
 * Callees:
 *     ??B?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEBA?AV?$basic_string_view@_WU?$char_traits@_W@std@@@1@XZ @ 0x18001BFE0 (--B-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEBA-AV-$basic_string_view@_W.c)
 *     ?SetDword@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@1KK@Z @ 0x180021B30 (-SetDword@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@V-$basic_string_view_ea_180021B30.c)
 *     ?GetMutableOneSettingsPowerKeyPath@Os@Utils@Diagnostics@Microsoft@@SA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@XZ @ 0x18002D66C (-GetMutableOneSettingsPowerKeyPath@Os@Utils@Diagnostics@Microsoft@@SA-AV-$basic_string@_WU-$char.c)
 *     ??1EscalationProperties@ScenarioDef@Diagnostics@Microsoft@@QEAA@XZ @ 0x180078010 (--1EscalationProperties@ScenarioDef@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ?_Myptr@?$_String_val@U?$_Simple_types@_W@std@@@std@@QEBAPEB_WXZ @ 0x18007AA40 (-_Myptr@-$_String_val@U-$_Simple_types@_W@std@@@std@@QEBAPEB_WXZ.c)
 *     ?DeleteValue@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@1@Z @ 0x180138120 (-DeleteValue@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@V-$basic_string_view@_WU-$char.c)
 *     ?_Large_mode_engaged@?$_String_val@U?$_Simple_types@_W@std@@@std@@QEBA_NXZ @ 0x18017999C (-_Large_mode_engaged@-$_String_val@U-$_Simple_types@_W@std@@@std@@QEBA_NXZ.c)
 *     ?_Deallocate_for_capacity@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@CAXAEAV?$allocator@_W@2@QEA_W_K@Z @ 0x180179AB0 (-_Deallocate_for_capacity@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@CAXAEA.c)
 *     __security_check_cookie @ 0x18019A060 (__security_check_cookie.c)
 */

// Hidden C++ exception states: #wind=1
char __fastcall Microsoft::Diagnostics::OsEvents::PropagatePowerBugcheckSettings(
        const struct Microsoft::Diagnostics::OsEvents::PowerBugcheckSettings *a1)
{
  char v2; // bl
  int v3; // r9d
  __int64 v4; // rcx
  __int64 v6; // rcx
  int v7[4]; // [rsp+30h] [rbp-9h] BYREF
  int v8[4]; // [rsp+40h] [rbp+7h] BYREF
  _QWORD v9[4]; // [rsp+60h] [rbp+27h] BYREF

  Microsoft::Diagnostics::Utils::Os::GetMutableOneSettingsPowerKeyPath(v9);
  v2 = 0;
  if ( !*((_BYTE *)a1 + 1) )
  {
    *(_OWORD *)v8 = *(_OWORD *)&off_1803808F8;
    *(_OWORD *)v7 = *(_OWORD *)std::wstring::operator std::wstring_view((__int64)v9);
    if ( (int)Microsoft::Diagnostics::Utils::Registry::DeleteValue(v6, v7, v8) < 0 )
    {
LABEL_8:
      Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)v9);
      return v2;
    }
LABEL_7:
    v2 = 1;
    goto LABEL_8;
  }
  *(_QWORD *)v7 = std::_String_val<std::_Simple_types<wchar_t>>::_Myptr(v9);
  *(_QWORD *)&v7[2] = v9[2];
  *(_OWORD *)v8 = *(_OWORD *)&off_1803808F8;
  if ( (int)Microsoft::Diagnostics::Utils::Registry::SetDword(HKEY_LOCAL_MACHINE, (__int128 *)v7, v8, v3, 0) >= 0 )
    goto LABEL_7;
  if ( (unsigned __int8)std::_String_val<std::_Simple_types<wchar_t>>::_Large_mode_engaged(v9) )
    std::wstring::_Deallocate_for_capacity(v4, v9[0], v9[3]);
  return 0;
}
