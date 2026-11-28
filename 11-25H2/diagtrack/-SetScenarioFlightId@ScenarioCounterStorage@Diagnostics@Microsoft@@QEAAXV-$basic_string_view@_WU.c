/*
 * XREFs of ?SetScenarioFlightId@ScenarioCounterStorage@Diagnostics@Microsoft@@QEAAXV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEB_K@Z @ 0x18027DD58
 * Callers:
 *     ?RegisterScenarioFlightId@ScenarioManager@Diagnostics@Microsoft@@QEAAJAEBVIScenarioDef@23@@Z @ 0x180271DB4 (-RegisterScenarioFlightId@ScenarioManager@Diagnostics@Microsoft@@QEAAJAEBVIScenarioDef@23@@Z.c)
 * Callees:
 *     ?SetQword@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@1_KK@Z @ 0x1800216DC (-SetQword@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@V-$basic_string_view_ea_1800216DC.c)
 *     ??0?$unique_lock@Vrecursive_mutex@std@@@std@@QEAA@AEAVrecursive_mutex@1@@Z @ 0x1800A8084 (--0-$unique_lock@Vrecursive_mutex@std@@@std@@QEAA@AEAVrecursive_mutex@1@@Z.c)
 *     ??1?$unique_lock@Vmutex@std@@@std@@QEAA@XZ @ 0x1800D1324 (--1-$unique_lock@Vmutex@std@@@std@@QEAA@XZ.c)
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1801773FC (-Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 */

// Hidden C++ exception states: #wind=1
int __fastcall Microsoft::Diagnostics::ScenarioCounterStorage::SetScenarioFlightId(HKEY *a1, _OWORD *a2, __int64 *a3)
{
  int v6; // eax
  int v8; // [rsp+20h] [rbp-48h]
  int v9[4]; // [rsp+30h] [rbp-38h] BYREF
  int v10[4]; // [rsp+40h] [rbp-28h] BYREF
  _BYTE v11[24]; // [rsp+50h] [rbp-18h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+68h] [rbp+0h]

  std::unique_lock<std::recursive_mutex>::unique_lock<std::recursive_mutex>((__int64)v11, (std::_Mutex_base *)(a1 + 1));
  *(_OWORD *)v9 = *(_OWORD *)&off_18039B630;
  *(_OWORD *)v10 = *a2;
  v6 = Microsoft::Diagnostics::Utils::Registry::SetQword(*a1, (__int128 *)v10, v9, *a3, 0);
  if ( v6 < 0 )
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      580LL,
      (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\base\\scenariocounterstorage.cpp",
      (const char *)(unsigned int)v6,
      v8);
  return std::unique_lock<std::mutex>::~unique_lock<std::mutex>((__int64)v11);
}
