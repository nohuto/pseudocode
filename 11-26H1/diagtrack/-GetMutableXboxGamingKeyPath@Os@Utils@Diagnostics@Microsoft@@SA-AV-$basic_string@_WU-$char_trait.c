/*
 * XREFs of ?GetMutableXboxGamingKeyPath@Os@Utils@Diagnostics@Microsoft@@SA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@XZ @ 0x180239A18
 * Callers:
 *     ??0AsimovSharedPartAState@Diagnostics@Microsoft@@QEAA@XZ @ 0x1802372F4 (--0AsimovSharedPartAState@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ?UpdateXboxGamingInfo@AsimovSharedPartAState@Diagnostics@Microsoft@@AEAAXXZ @ 0x18023A380 (-UpdateXboxGamingInfo@AsimovSharedPartAState@Diagnostics@Microsoft@@AEAAXXZ.c)
 * Callees:
 *     ?GetPersistedStateLocation@Os@Utils@Diagnostics@Microsoft@@SAJAEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$basic_string_view@_WU?$char_traits@_W@std@@@6@1W4_STATE_LOCATION_TYPE@@@Z @ 0x180016BA4 (-GetPersistedStateLocation@Os@Utils@Diagnostics@Microsoft@@SAJAEAV-$basic_string@_WU-$char_trait.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180034750 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?length@?$_WChar_traits@_W@std@@SA_KPEB_W@Z @ 0x1800B97F0 (-length@-$_WChar_traits@_W@std@@SA_KPEB_W@Z.c)
 *     ??$?0V?$basic_zstring_view@_W@wil@@$0A@@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAA@AEBV?$basic_zstring_view@_W@wil@@AEBV?$allocator@_W@1@@Z @ 0x1800B9E34 (--$-0V-$basic_zstring_view@_W@wil@@$0A@@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@.c)
 */

// Hidden C++ exception states: #wind=1
_QWORD *__fastcall Microsoft::Diagnostics::Utils::Os::GetMutableXboxGamingKeyPath(_QWORD *Src)
{
  int PersistedStateLocation; // eax
  _QWORD v4[2]; // [rsp+30h] [rbp-28h] BYREF
  _QWORD v5[3]; // [rsp+40h] [rbp-18h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+58h] [rbp+0h]

  std::wstring::wstring((__int64)Src, &off_1803A9850);
  v4[0] = L"Software\\Microsoft\\Windows\\CurrentVersion\\XboxGaming";
  v4[1] = std::_WChar_traits<wchar_t>::length((__int64)L"Software\\Microsoft\\Windows\\CurrentVersion\\XboxGaming");
  v5[0] = L"XboxGamingPath";
  v5[1] = std::_WChar_traits<wchar_t>::length((__int64)L"XboxGamingPath");
  PersistedStateLocation = Microsoft::Diagnostics::Utils::Os::GetPersistedStateLocation(Src, v5, (__int64)v4);
  if ( PersistedStateLocation < 0 )
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      (void *)0xBFA,
      (int)"onecore\\base\\telemetry\\utc\\include\\OsUtils.h",
      (const char *)(unsigned int)PersistedStateLocation);
  return Src;
}
