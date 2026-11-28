/*
 * XREFs of ?GetMutableSleepReliabilityDiagRegistryKeyPath@Os@Utils@Diagnostics@Microsoft@@SA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@XZ @ 0x180181FA8
 * Callers:
 *     ?PropagateSleepReliabilityDiagSettings@OsEvents@Diagnostics@Microsoft@@CA_NAEBUSleepReliabilityDiagSettings@123@@Z @ 0x18002C9C4 (-PropagateSleepReliabilityDiagSettings@OsEvents@Diagnostics@Microsoft@@CA_NAEBUSleepReliabilityD.c)
 * Callees:
 *     ?GetPersistedStateLocation@Os@Utils@Diagnostics@Microsoft@@SAJAEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$basic_string_view@_WU?$char_traits@_W@std@@@6@1W4_STATE_LOCATION_TYPE@@@Z @ 0x18002D738 (-GetPersistedStateLocation@Os@Utils@Diagnostics@Microsoft@@SAJAEAV-$basic_string@_WU-$char_trait.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18003C29C (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??$_Construct@$00PEA_W@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@AEAAXQEA_W_K@Z @ 0x18007C57C (--$_Construct@$00PEA_W@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@AEAAXQEA_.c)
 */

__int64 __fastcall Microsoft::Diagnostics::Utils::Os::GetMutableSleepReliabilityDiagRegistryKeyPath(__int64 a1)
{
  __int64 v2; // rax
  __int64 v3; // rcx
  int PersistedStateLocation; // eax
  _QWORD v6[2]; // [rsp+30h] [rbp-28h] BYREF
  _QWORD v7[3]; // [rsp+40h] [rbp-18h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+58h] [rbp+0h]

  *(_OWORD *)a1 = 0LL;
  *(_QWORD *)(a1 + 16) = 0LL;
  *(_QWORD *)(a1 + 24) = 0LL;
  std::wstring::_Construct<1,wchar_t *>(
    (char **)a1,
    L"System\\CurrentControlSet\\Control\\Power\\Sync\\Settings",
    0x34uLL);
  v6[0] = L"System\\CurrentControlSet\\Control\\Power\\Sync\\Settings";
  v2 = -1LL;
  v3 = -1LL;
  do
    ++v3;
  while ( aSystemCurrentc_2[v3] );
  v6[1] = v3;
  v7[0] = L"SleepDiagOverride";
  do
    ++v2;
  while ( aSleepdiagoverr[v2] );
  v7[1] = v2;
  PersistedStateLocation = Microsoft::Diagnostics::Utils::Os::GetPersistedStateLocation(a1, v7, v6);
  if ( PersistedStateLocation < 0 )
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      (void *)0xBDB,
      (int)"onecore\\base\\telemetry\\utc\\include\\OsUtils.h",
      (const char *)(unsigned int)PersistedStateLocation);
  return a1;
}
