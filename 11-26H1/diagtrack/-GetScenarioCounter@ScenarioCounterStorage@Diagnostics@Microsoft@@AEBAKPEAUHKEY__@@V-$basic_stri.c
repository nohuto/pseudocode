/*
 * XREFs of ?GetScenarioCounter@ScenarioCounterStorage@Diagnostics@Microsoft@@AEBAKPEAUHKEY__@@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@Z @ 0x1802B64F0
 * Callers:
 *     ?LoadCountersFromRegistry@ScenarioCounterStorage@Diagnostics@Microsoft@@AEAA?AUScenarioCounters@23@AEBU_GUID@@@Z @ 0x18003B660 (-LoadCountersFromRegistry@ScenarioCounterStorage@Diagnostics@Microsoft@@AEAA-AUScenarioCounters@.c)
 * Callees:
 *     ?GetDword@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEAK@Z @ 0x18002BD30 (-GetDword@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@V-$basic_string_view_ea_18002BD30.c)
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1801C4940 (-Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 */

__int64 __fastcall Microsoft::Diagnostics::ScenarioCounterStorage::GetScenarioCounter(
        __int64 a1,
        __int64 a2,
        __int128 *a3)
{
  unsigned int Dword; // eax
  __int128 v5; // [rsp+20h] [rbp-18h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]

  v5 = *a3;
  Dword = Microsoft::Diagnostics::Utils::Registry::GetDword(a2, &v5);
  if ( (int)(Dword + 0x80000000) >= 0 && Dword != -2147024894 )
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      (void *)0x1B1,
      (int)"onecore\\base\\telemetry\\utc\\service\\scenarios\\base\\scenariocounterstorage.cpp",
      (const char *)Dword,
      v5);
  return 0LL;
}
