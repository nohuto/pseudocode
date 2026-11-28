/*
 * XREFs of ?GetMutablePrivacyRegistryKeyPath@Os@Utils@Diagnostics@Microsoft@@SA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@XZ @ 0x18030E4E8
 * Callers:
 *     ??0PrivacyEvents@Diagnostics@Microsoft@@QEAA@AEAVUserManager@12@@Z @ 0x18030DCA4 (--0PrivacyEvents@Diagnostics@Microsoft@@QEAA@AEAVUserManager@12@@Z.c)
 * Callees:
 *     ?GetPersistedStateLocation@Os@Utils@Diagnostics@Microsoft@@SAJAEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$basic_string_view@_WU?$char_traits@_W@std@@@6@1W4_STATE_LOCATION_TYPE@@@Z @ 0x18002D738 (-GetPersistedStateLocation@Os@Utils@Diagnostics@Microsoft@@SAJAEAV-$basic_string@_WU-$char_trait.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18003C29C (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??$?0V?$basic_zstring_view@_W@wil@@$0A@@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAA@AEBV?$basic_zstring_view@_W@wil@@AEBV?$allocator@_W@1@@Z @ 0x18007B438 (--$-0V-$basic_zstring_view@_W@wil@@$0A@@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@.c)
 */

__int64 __fastcall Microsoft::Diagnostics::Utils::Os::GetMutablePrivacyRegistryKeyPath(__int64 a1)
{
  __int64 v2; // rax
  int PersistedStateLocation; // eax
  _QWORD v5[2]; // [rsp+30h] [rbp-28h] BYREF
  _QWORD v6[3]; // [rsp+40h] [rbp-18h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+58h] [rbp+0h]

  std::wstring::wstring(a1, &off_180382590);
  v5[0] = L"Software\\Microsoft\\Windows\\CurrentVersion\\Privacy";
  v2 = -1LL;
  do
    ++v2;
  while ( aSoftwareMicros_21[v2] );
  v5[1] = v2;
  v6[0] = L"OOBESettings_Tailored_TailoredExperiencesWithDiagnosticDataEnabled";
  v6[1] = 66LL;
  PersistedStateLocation = Microsoft::Diagnostics::Utils::Os::GetPersistedStateLocation(a1, v6, v5);
  if ( PersistedStateLocation < 0 )
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      (void *)0xBCC,
      (int)"onecore\\base\\telemetry\\utc\\include\\OsUtils.h",
      (const char *)(unsigned int)PersistedStateLocation);
  return a1;
}
