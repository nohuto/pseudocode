/*
 * XREFs of ?GetMutableOneSettingsPowerKeyPath@Os@Utils@Diagnostics@Microsoft@@SA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@XZ @ 0x180016AF4
 * Callers:
 *     ?PropagatePowerLiveDumpSettings@OsEvents@Diagnostics@Microsoft@@CA_NAEBUPowerLiveDumpSettings@123@@Z @ 0x18001693C (-PropagatePowerLiveDumpSettings@OsEvents@Diagnostics@Microsoft@@CA_NAEBUPowerLiveDumpSettings@12.c)
 *     ?PropagatePowerBugcheckSettings@OsEvents@Diagnostics@Microsoft@@CA_NAEBUPowerBugcheckSettings@123@@Z @ 0x180016A18 (-PropagatePowerBugcheckSettings@OsEvents@Diagnostics@Microsoft@@CA_NAEBUPowerBugcheckSettings@12.c)
 * Callees:
 *     ?GetPersistedStateLocation@Os@Utils@Diagnostics@Microsoft@@SAJAEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$basic_string_view@_WU?$char_traits@_W@std@@@6@1W4_STATE_LOCATION_TYPE@@@Z @ 0x180016BA4 (-GetPersistedStateLocation@Os@Utils@Diagnostics@Microsoft@@SAJAEAV-$basic_string@_WU-$char_trait.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180034750 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?length@?$_WChar_traits@_W@std@@SA_KPEB_W@Z @ 0x1800B97F0 (-length@-$_WChar_traits@_W@std@@SA_KPEB_W@Z.c)
 *     ??$_Construct@$00PEA_W@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@AEAAXQEA_W_K@Z @ 0x1800BA580 (--$_Construct@$00PEA_W@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@AEAAXQEA_.c)
 */

// Hidden C++ exception states: #wind=1
_QWORD *__fastcall Microsoft::Diagnostics::Utils::Os::GetMutableOneSettingsPowerKeyPath(_QWORD *Src)
{
  int PersistedStateLocation; // eax
  wil::details::in1diag3 *retaddr; // [rsp+58h] [rbp+0h]

  *(_OWORD *)Src = 0LL;
  Src[2] = 0LL;
  Src[3] = 0LL;
  std::wstring::_Construct<1,wchar_t *>(Src, L"SYSTEM\\CurrentControlSet\\Control\\Power", 38LL);
  std::_WChar_traits<wchar_t>::length(L"SYSTEM\\CurrentControlSet\\Control\\Power");
  std::_WChar_traits<wchar_t>::length(L"PowerButton");
  PersistedStateLocation = Microsoft::Diagnostics::Utils::Os::GetPersistedStateLocation(Src);
  if ( PersistedStateLocation < 0 )
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      (void *)0xBEB,
      (unsigned int)"onecore\\base\\telemetry\\utc\\include\\OsUtils.h",
      (const char *)(unsigned int)PersistedStateLocation,
      1);
  return Src;
}
