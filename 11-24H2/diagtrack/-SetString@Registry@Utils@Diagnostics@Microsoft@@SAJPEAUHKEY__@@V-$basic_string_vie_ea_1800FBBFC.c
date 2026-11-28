/*
 * XREFs of ?SetString@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@1@Z @ 0x1800FBBFC
 * Callers:
 *     ?WriteCurrentStateToRegistry@HeartBeat@Diagnostics@Microsoft@@AEAAXXZ @ 0x1800FB384 (-WriteCurrentStateToRegistry@HeartBeat@Diagnostics@Microsoft@@AEAAXXZ.c)
 *     ?CreateTopLevelAutoLoggerRegistryKey@ScenarioManager@Diagnostics@Microsoft@@SAJAEAV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAUHKEY__@@P6AJPEAU1@@Z$1?RegCloseKey@@YAJ0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@wil@@@Z @ 0x180271718 (-CreateTopLevelAutoLoggerRegistryKey@ScenarioManager@Diagnostics@Microsoft@@SAJAEAV-$unique_any_.c)
 *     ?SetProcessNameForSnapshotScenarios@ScenarioCounterStorage@Diagnostics@Microsoft@@QEAAXAEBU_GUID@@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@Z @ 0x18027F848 (-SetProcessNameForSnapshotScenarios@ScenarioCounterStorage@Diagnostics@Microsoft@@QEAAXAEBU_GUID.c)
 *     ?EnableGroup@AggregatedEventManager@Diagnostics@Microsoft@@QEAAJAEBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@0@Z @ 0x1802C4C38 (-EnableGroup@AggregatedEventManager@Diagnostics@Microsoft@@QEAAJAEBV-$basic_string@_WU-$char_tra.c)
 *     ?WriteCurrentStateToRegistry@LatencyData@Diagnostics@Microsoft@@QEAAXXZ @ 0x1802F45B8 (-WriteCurrentStateToRegistry@LatencyData@Diagnostics@Microsoft@@QEAAXXZ.c)
 * Callees:
 *     ?SetString@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@11K@Z @ 0x1800231F4 (-SetString@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@V-$basic_string_view@_WU-$char_t.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18004214C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 */

__int64 __fastcall Microsoft::Diagnostics::Utils::Registry::SetString(HKEY a1, __int128 *a2, __int128 *a3)
{
  __int128 v3; // xmm0
  __int128 v4; // xmm1
  unsigned int v5; // ebx
  __int64 v7; // rdx
  int v8[4]; // [rsp+30h] [rbp-38h] BYREF
  int v9[4]; // [rsp+40h] [rbp-28h] BYREF
  int v10[4]; // [rsp+50h] [rbp-18h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+68h] [rbp+0h]

  if ( !a1 )
  {
    v5 = -2147024809;
    v7 = 182LL;
LABEL_6:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v7,
      (int)"onecore\\base\\telemetry\\utc\\include\\RegistryUtils.h",
      (const char *)v5);
    return v5;
  }
  v3 = *a3;
  *(_QWORD *)&v8[2] = 0LL;
  v4 = *a2;
  *(_QWORD *)v8 = &LocaleName;
  *(_OWORD *)v9 = v3;
  *(_OWORD *)v10 = v4;
  v5 = Microsoft::Diagnostics::Utils::Registry::SetString(a1, (__int64)v8, v10, (__int64 *)v9, 0);
  if ( (v5 & 0x80000000) != 0 )
  {
    v7 = 185LL;
    goto LABEL_6;
  }
  return v5;
}
