/*
 * XREFs of ?IsSupportedOnCurrentDeviceClass@IActionDef@Diagnostics@Microsoft@@UEBA_NXZ @ 0x180163B10
 * Callers:
 *     <none>
 * Callees:
 *     ?_Tidy@?$vector@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$allocator@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@2@@std@@AEAAXXZ @ 0x180033094 (-_Tidy@-$vector@V-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@V-$allocator@V-.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180034750 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?GetString@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@1AEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@7@@Z @ 0x180079C34 (-GetString@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@V-$basic_string_view@_WU-$char_t.c)
 *     ??0?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAA@XZ @ 0x1800BA310 (--0-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAA@XZ.c)
 *     ?_Tidy_deallocate@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@AEAAXXZ @ 0x1800BC9F0 (-_Tidy_deallocate@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@AEAAXXZ.c)
 *     ??B?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEBA?AV?$basic_string_view@_WU?$char_traits@_W@std@@@1@XZ @ 0x1800EAF80 (--B-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEBA-AV-$basic_string_view@_W.c)
 *     ?ICompare@String@Utils@Diagnostics@Microsoft@@SAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@0@Z @ 0x180128D00 (-ICompare@String@Utils@Diagnostics@Microsoft@@SAJV-$basic_string_view@_WU-$char_traits@_W@std@@@.c)
 *     ??$_Construct_n@AEBQEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@AEBQEAV12@@?$vector@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$allocator@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@2@@std@@AEAAX_KAEBQEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@1@1@Z @ 0x180163C8C (--$_Construct_n@AEBQEAV-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@AEBQEAV12.c)
 *     ?GetDeviceClass@Os@Utils@Diagnostics@Microsoft@@SAJAEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@Z @ 0x180163D7C (-GetDeviceClass@Os@Utils@Diagnostics@Microsoft@@SAJAEAV-$basic_string@_WU-$char_traits@_W@std@@V.c)
 *     __security_check_cookie @ 0x1801FE4B0 (__security_check_cookie.c)
 */

// Hidden C++ exception states: #wind=1
char __fastcall Microsoft::Diagnostics::IActionDef::IsSupportedOnCurrentDeviceClass(
        Microsoft::Diagnostics::IActionDef *this)
{
  _QWORD *i; // rbx
  _QWORD *v3; // r14
  bool v4; // bl
  int DeviceClass; // eax
  __int128 v7; // [rsp+20h] [rbp-49h] BYREF
  __int64 v8; // [rsp+30h] [rbp-39h]
  __int128 v9; // [rsp+40h] [rbp-29h] BYREF
  __int128 v10; // [rsp+50h] [rbp-19h] BYREF
  __int64 v11; // [rsp+60h] [rbp-9h] BYREF
  __int64 v12; // [rsp+70h] [rbp+7h] BYREF
  PVOID v13[4]; // [rsp+80h] [rbp+17h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+C8h] [rbp+5Fh]

  std::wstring::wstring(v13);
  v9 = *(_OWORD *)&off_180394950;
  v10 = *(_OWORD *)&off_180394960;
  Microsoft::Diagnostics::Utils::Registry::GetString(HKEY_LOCAL_MACHINE, &v10, &v9, v13);
  if ( !v13[2] )
  {
    DeviceClass = Microsoft::Diagnostics::Utils::Os::GetDeviceClass(v13);
    if ( DeviceClass < 0 )
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        (void *)0x183,
        (int)"onecore\\base\\telemetry\\utc\\service\\scenarios\\base\\action.cpp",
        (const char *)(unsigned int)DeviceClass);
  }
  v7 = 0LL;
  v8 = 0LL;
  std::vector<std::wstring>::_Construct_n<std::wstring * const &,std::wstring * const &>(
    &v7,
    (__int64)(*((_QWORD *)this + 9) - *((_QWORD *)this + 8)) >> 5);
  v3 = (_QWORD *)*((_QWORD *)&v7 + 1);
  for ( i = (_QWORD *)v7; ; i += 4 )
  {
    if ( i == v3 )
    {
      std::vector<std::wstring>::_Tidy(&v7);
      v4 = *((_QWORD *)this + 8) == *((_QWORD *)this + 9);
      std::wstring::_Tidy_deallocate((__int64)v13);
      return v4;
    }
    v10 = *(_OWORD *)std::wstring::operator std::wstring_view(v13, &v11);
    v9 = *(_OWORD *)std::wstring::operator std::wstring_view(i, &v12);
    if ( !(unsigned int)Microsoft::Diagnostics::Utils::String::ICompare((__int64 *)&v9, (__int64 *)&v10) )
      break;
  }
  std::vector<std::wstring>::_Tidy(&v7);
  std::wstring::_Tidy_deallocate((__int64)v13);
  return 1;
}
