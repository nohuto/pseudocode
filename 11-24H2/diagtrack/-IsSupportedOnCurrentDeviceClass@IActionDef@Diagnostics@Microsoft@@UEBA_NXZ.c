/*
 * XREFs of ?IsSupportedOnCurrentDeviceClass@IActionDef@Diagnostics@Microsoft@@UEBA_NXZ @ 0x180065700
 * Callers:
 *     <none>
 * Callees:
 *     ??B?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEBA?AV?$basic_string_view@_WU?$char_traits@_W@std@@@1@XZ @ 0x18001BFE0 (--B-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEBA-AV-$basic_string_view@_W.c)
 *     ?GetString@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@1AEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@7@@Z @ 0x180024028 (-GetString@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@V-$basic_string_view@_WU-$char_t.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18003C29C (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?GetDeviceClass@Os@Utils@Diagnostics@Microsoft@@SAJAEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@Z @ 0x180065974 (-GetDeviceClass@Os@Utils@Diagnostics@Microsoft@@SAJAEAV-$basic_string@_WU-$char_traits@_W@std@@V.c)
 *     ?_Tidy@?$vector@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$allocator@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@2@@std@@AEAAXXZ @ 0x180076DF4 (-_Tidy@-$vector@V-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@V-$allocator@V-.c)
 *     ??1EscalationProperties@ScenarioDef@Diagnostics@Microsoft@@QEAA@XZ @ 0x180078010 (--1EscalationProperties@ScenarioDef@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ?ICompare@String@Utils@Diagnostics@Microsoft@@SAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@0@Z @ 0x1800C9BE0 (-ICompare@String@Utils@Diagnostics@Microsoft@@SAJV-$basic_string_view@_WU-$char_traits@_W@std@@@.c)
 *     ?_Large_mode_engaged@?$_String_val@U?$_Simple_types@_W@std@@@std@@QEBA_NXZ @ 0x180179AFC (-_Large_mode_engaged@-$_String_val@U-$_Simple_types@_W@std@@@std@@QEBA_NXZ.c)
 *     ?_Deallocate_for_capacity@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@CAXAEAV?$allocator@_W@2@QEA_W_K@Z @ 0x180179C10 (-_Deallocate_for_capacity@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@CAXAEA.c)
 *     ??$_Construct_n@AEBQEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@AEBQEAV12@@?$vector@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$allocator@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@2@@std@@AEAAX_KAEBQEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@1@1@Z @ 0x18018E09C (--$_Construct_n@AEBQEAV-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@AEBQEAV12.c)
 *     __security_check_cookie @ 0x18019A1C0 (__security_check_cookie.c)
 */

// Hidden C++ exception states: #wind=1
char __fastcall Microsoft::Diagnostics::IActionDef::IsSupportedOnCurrentDeviceClass(
        Microsoft::Diagnostics::IActionDef *this)
{
  int DeviceClass; // eax
  __int64 i; // rbx
  __int64 v4; // r14
  bool v6; // bl
  __int64 v7; // rcx
  __int128 v8; // [rsp+28h] [rbp-49h] BYREF
  __int64 v9; // [rsp+38h] [rbp-39h]
  __int128 v10; // [rsp+48h] [rbp-29h] BYREF
  __int128 v11; // [rsp+58h] [rbp-19h] BYREF
  __int128 v12; // [rsp+88h] [rbp+17h] BYREF
  __int64 v13; // [rsp+98h] [rbp+27h]
  __int64 v14; // [rsp+A0h] [rbp+2Fh]
  wil::details::in1diag3 *retaddr; // [rsp+D0h] [rbp+5Fh]

  v12 = 0LL;
  v13 = 0LL;
  v14 = 7LL;
  LOWORD(v12) = 0;
  v10 = *(_OWORD *)&off_180383000;
  v11 = *(_OWORD *)&off_180383010;
  Microsoft::Diagnostics::Utils::Registry::GetString(HKEY_LOCAL_MACHINE, &v11, &v10, (__int64)&v12);
  if ( !v13 )
  {
    DeviceClass = Microsoft::Diagnostics::Utils::Os::GetDeviceClass(&v12);
    if ( DeviceClass < 0 )
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        (void *)0x187,
        (int)"onecore\\base\\telemetry\\utc\\service\\scenarios\\base\\action.cpp",
        (const char *)(unsigned int)DeviceClass);
  }
  v8 = 0LL;
  v9 = 0LL;
  std::vector<std::wstring>::_Construct_n<std::wstring * const &,std::wstring * const &>(
    &v8,
    (__int64)(*((_QWORD *)this + 9) - *((_QWORD *)this + 8)) >> 5,
    (char *)this + 64,
    (char *)this + 72);
  v4 = *((_QWORD *)&v8 + 1);
  for ( i = v8; i != v4; i += 32LL )
  {
    v11 = *(_OWORD *)std::wstring::operator std::wstring_view((__int64)&v12);
    v10 = *(_OWORD *)std::wstring::operator std::wstring_view(i);
    if ( !(unsigned int)Microsoft::Diagnostics::Utils::String::ICompare(&v10, &v11) )
    {
      std::vector<std::wstring>::_Tidy(&v8);
      Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)&v12);
      return 1;
    }
  }
  std::vector<std::wstring>::_Tidy(&v8);
  v6 = *((_QWORD *)this + 8) == *((_QWORD *)this + 9);
  if ( (unsigned __int8)std::_String_val<std::_Simple_types<wchar_t>>::_Large_mode_engaged(&v12) )
    std::wstring::_Deallocate_for_capacity(v7, v12, v14);
  return v6;
}
