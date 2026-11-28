/*
 * XREFs of ?PropagateSleepReliabilityDiagSettings@OsEvents@Diagnostics@Microsoft@@CA_NAEBUSleepReliabilityDiagSettings@123@@Z @ 0x18002C9C4
 * Callers:
 *     ?NotifySettingUpdate@OsEvents@Diagnostics@Microsoft@@EEAAXXZ @ 0x18002C570 (-NotifySettingUpdate@OsEvents@Diagnostics@Microsoft@@EEAAXXZ.c)
 * Callees:
 *     ??B?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEBA?AV?$basic_string_view@_WU?$char_traits@_W@std@@@1@XZ @ 0x18001BFE0 (--B-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEBA-AV-$basic_string_view@_W.c)
 *     ?SetDword@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@1KK@Z @ 0x180021B30 (-SetDword@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@V-$basic_string_view_ea_180021B30.c)
 *     ??1EscalationProperties@ScenarioDef@Diagnostics@Microsoft@@QEAA@XZ @ 0x180078010 (--1EscalationProperties@ScenarioDef@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ?_Myptr@?$_String_val@U?$_Simple_types@_W@std@@@std@@QEBAPEB_WXZ @ 0x18007AA40 (-_Myptr@-$_String_val@U-$_Simple_types@_W@std@@@std@@QEBAPEB_WXZ.c)
 *     ?DeleteValue@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@1@Z @ 0x180138D60 (-DeleteValue@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@V-$basic_string_view@_WU-$char.c)
 *     ?_Large_mode_engaged@?$_String_val@U?$_Simple_types@_W@std@@@std@@QEBA_NXZ @ 0x180179AFC (-_Large_mode_engaged@-$_String_val@U-$_Simple_types@_W@std@@@std@@QEBA_NXZ.c)
 *     ?_Deallocate_for_capacity@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@CAXAEAV?$allocator@_W@2@QEA_W_K@Z @ 0x180179C10 (-_Deallocate_for_capacity@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@CAXAEA.c)
 *     ?GetMutableSleepReliabilityDiagRegistryKeyPath@Os@Utils@Diagnostics@Microsoft@@SA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@XZ @ 0x180181FA8 (-GetMutableSleepReliabilityDiagRegistryKeyPath@Os@Utils@Diagnostics@Microsoft@@SA-AV-$basic_stri.c)
 *     __security_check_cookie @ 0x18019A1C0 (__security_check_cookie.c)
 */

// Hidden C++ exception states: #wind=2
bool __fastcall Microsoft::Diagnostics::OsEvents::PropagateSleepReliabilityDiagSettings(
        const struct Microsoft::Diagnostics::OsEvents::SleepReliabilityDiagSettings *a1)
{
  int v1; // ebx
  __int64 MutableSleepReliabilityDiagRegistryKeyPath; // rax
  __int64 v3; // rax
  __int64 v4; // rdx
  __int64 v5; // rcx
  unsigned int v6; // ebx
  __int64 v7; // rcx
  __int64 v9; // rax
  __int64 v10; // rcx
  int v11; // ebx
  int v12[4]; // [rsp+38h] [rbp-29h] BYREF
  int v13[4]; // [rsp+48h] [rbp-19h] BYREF
  _QWORD v14[4]; // [rsp+58h] [rbp-9h] BYREF
  _BYTE v15[32]; // [rsp+78h] [rbp+17h] BYREF

  if ( *((_BYTE *)a1 + 1) )
  {
    v1 = *(unsigned __int8 *)a1;
    MutableSleepReliabilityDiagRegistryKeyPath = Microsoft::Diagnostics::Utils::Os::GetMutableSleepReliabilityDiagRegistryKeyPath(v14);
    v3 = std::_String_val<std::_Simple_types<wchar_t>>::_Myptr(MutableSleepReliabilityDiagRegistryKeyPath);
    v5 = *(_QWORD *)(v4 + 16);
    *(_QWORD *)v12 = v3;
    *(_QWORD *)&v12[2] = v5;
    *(_OWORD *)v13 = *(_OWORD *)&off_180387D00;
    v6 = (unsigned int)Microsoft::Diagnostics::Utils::Registry::SetDword(
                         HKEY_LOCAL_MACHINE,
                         (__int128 *)v12,
                         v13,
                         v1,
                         0) >> 31;
    if ( (unsigned __int8)std::_String_val<std::_Simple_types<wchar_t>>::_Large_mode_engaged(v14) )
      std::wstring::_Deallocate_for_capacity(v7, v14[0], v14[3]);
    return (_BYTE)v6 == 0;
  }
  else
  {
    v9 = Microsoft::Diagnostics::Utils::Os::GetMutableSleepReliabilityDiagRegistryKeyPath(v15);
    *(_OWORD *)v13 = *(_OWORD *)&off_180387D00;
    *(_OWORD *)v12 = *(_OWORD *)std::wstring::operator std::wstring_view(v9);
    v11 = Microsoft::Diagnostics::Utils::Registry::DeleteValue(v10, v12, v13);
    Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)v15);
    return v11 >= 0;
  }
}
