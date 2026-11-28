/*
 * XREFs of ?StringFromGuidA@String@Utils@Diagnostics@Microsoft@@SA?AV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@AEBU_GUID@@_N@Z @ 0x18025A31C
 * Callers:
 *     ?CoalesceSelfDiagnosisProfiles@ScenarioManager@Diagnostics@Microsoft@@QEAA?AV?$map@UScenarioDbLookupPair@Diagnostics@Microsoft@@V?$shared_ptr@$$CBVIScenarioSerializable@Diagnostics@Microsoft@@@std@@UScenarioDbLookupPairLessPred@23@V?$allocator@U?$pair@$$CBUScenarioDbLookupPair@Diagnostics@Microsoft@@V?$shared_ptr@$$CBVIScenarioSerializable@Diagnostics@Microsoft@@@std@@@std@@@5@@std@@AEBV?$unordered_map@U_GUID@@V?$shared_ptr@$$CBVSelfDiagProfileDef@Diagnostics@Microsoft@@@std@@U?$hash@U_GUID@@@3@U?$equal_to@U_GUID@@@3@V?$allocator@U?$pair@$$CBU_GUID@@V?$shared_ptr@$$CBVSelfDiagProfileDef@Diagnostics@Microsoft@@@std@@@std@@@3@@5@@Z @ 0x1800FE6A0 (-CoalesceSelfDiagnosisProfiles@ScenarioManager@Diagnostics@Microsoft@@QEAA-AV-$map@UScenarioDbLo.c)
 *     ?LogSettings@SettingsManager@Diagnostics@Microsoft@@AEBAXXZ @ 0x1801FB370 (-LogSettings@SettingsManager@Diagnostics@Microsoft@@AEBAXXZ.c)
 *     ?PrePopulateProviderGroups@EventTranscriptManager@Diagnostics@Microsoft@@AEAAJXZ @ 0x180325C84 (-PrePopulateProviderGroups@EventTranscriptManager@Diagnostics@Microsoft@@AEAAJXZ.c)
 * Callees:
 *     ??0?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QEAA@_KD@Z @ 0x180047434 (--0-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@QEAA@_KD@Z.c)
 *     ??$guid_to_string_upper@D@tlx@@YAXPEADAEBU_GUID@@_N@Z @ 0x18004B900 (--$guid_to_string_upper@D@tlx@@YAXPEADAEBU_GUID@@_N@Z.c)
 */

_QWORD *__fastcall Microsoft::Diagnostics::Utils::String::StringFromGuidA(
        _QWORD *a1,
        unsigned __int8 *a2,
        unsigned __int8 a3)
{
  _BYTE *v6; // r11
  __int64 v7; // r11
  __int64 v8; // rcx
  _QWORD *v9; // rax
  __int64 v10; // rcx

  std::string::string((__int64)a1, 2LL * a3 + 37, 0);
  if ( a3 )
  {
    v6 = a1;
    if ( a1[3] > 0xFuLL )
      v6 = (_BYTE *)*a1;
    *v6 = 123;
    tlx::guid_to_string_upper<char>((__int64)(v6 + 1), a2);
    *(_WORD *)(v7 + 37) = 125;
  }
  else
  {
    v8 = (__int64)a1;
    if ( a1[3] > 0xFuLL )
      v8 = *a1;
    tlx::guid_to_string_upper<char>(v8, a2);
  }
  v9 = a1;
  v10 = a1[2] - 1LL;
  a1[2] = v10;
  if ( a1[3] > 0xFuLL )
    v9 = (_QWORD *)*a1;
  *((_BYTE *)v9 + v10) = 0;
  return a1;
}
