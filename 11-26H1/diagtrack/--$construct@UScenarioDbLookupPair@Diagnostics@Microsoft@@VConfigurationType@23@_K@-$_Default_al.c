/*
 * XREFs of ??$construct@UScenarioDbLookupPair@Diagnostics@Microsoft@@VConfigurationType@23@_K@?$_Default_allocator_traits@V?$allocator@UScenarioDbLookupPair@Diagnostics@Microsoft@@@std@@@std@@SAXAEAV?$allocator@UScenarioDbLookupPair@Diagnostics@Microsoft@@@1@QEAUScenarioDbLookupPair@Diagnostics@Microsoft@@$$QEAVConfigurationType@45@$$QEA_K@Z @ 0x1802C7B60
 * Callers:
 *     ??$_Emplace_reallocate@VConfigurationType@Diagnostics@Microsoft@@_K@?$vector@UScenarioDbLookupPair@Diagnostics@Microsoft@@V?$allocator@UScenarioDbLookupPair@Diagnostics@Microsoft@@@std@@@std@@AEAAPEAUScenarioDbLookupPair@Diagnostics@Microsoft@@QEAU234@$$QEAVConfigurationType@34@$$QEA_K@Z @ 0x1802C7968 (--$_Emplace_reallocate@VConfigurationType@Diagnostics@Microsoft@@_K@-$vector@UScenarioDbLookupPa.c)
 *     ??$emplace_back@VConfigurationType@Diagnostics@Microsoft@@_K@?$vector@UScenarioDbLookupPair@Diagnostics@Microsoft@@V?$allocator@UScenarioDbLookupPair@Diagnostics@Microsoft@@@std@@@std@@QEAAAEAUScenarioDbLookupPair@Diagnostics@Microsoft@@$$QEAVConfigurationType@34@$$QEA_K@Z @ 0x1802C7C94 (--$emplace_back@VConfigurationType@Diagnostics@Microsoft@@_K@-$vector@UScenarioDbLookupPair@Diag.c)
 * Callees:
 *     ?_FailFast_Unexpected@in1diag3@details@wil@@YAXPEAXIPEBD@Z @ 0x1801D636C (-_FailFast_Unexpected@in1diag3@details@wil@@YAXPEAXIPEBD@Z.c)
 */

__int64 __fastcall std::_Default_allocator_traits<std::allocator<Microsoft::Diagnostics::ScenarioDbLookupPair>>::construct<Microsoft::Diagnostics::ScenarioDbLookupPair,Microsoft::Diagnostics::ConfigurationType,unsigned __int64>(
        __int64 a1,
        __int64 a2,
        _BYTE *a3,
        const char *a4)
{
  __int64 result; // rax
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  result = *(_QWORD *)a4;
  if ( *a3 )
    wil::details::in1diag3::_FailFast_Unexpected(
      retaddr,
      (void *)0x3CC,
      (int)"onecore\\base\\telemetry\\utc\\service\\include\\DiagTrackCommon.h",
      a4);
  *(_WORD *)a2 = 49;
  *(_QWORD *)(a2 + 8) = result;
  return result;
}
