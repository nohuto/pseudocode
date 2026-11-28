/*
 * XREFs of ?IsScenarioInstanceNth@ScenarioCounterStorage@Diagnostics@Microsoft@@QEAA_NAEBVIScenarioDef@23@@Z @ 0x18003D148
 * Callers:
 *     ?CheckScenarioSinkStates@MatchEngine@Diagnostics@Microsoft@@AEAA_NAEBV?$shared_ptr@$$CBVIScenarioDef@Diagnostics@Microsoft@@@std@@AEBV?$shared_ptr@VScenarioInst@Diagnostics@Microsoft@@@5@@Z @ 0x1800F4338 (-CheckScenarioSinkStates@MatchEngine@Diagnostics@Microsoft@@AEAA_NAEBV-$shared_ptr@$$CBVIScenari.c)
 * Callees:
 *     ?lock@_Mutex_base@std@@QEAAXXZ @ 0x180037150 (-lock@_Mutex_base@std@@QEAAXXZ.c)
 *     ?GetScenarioCounters@ScenarioCounterStorage@Diagnostics@Microsoft@@AEAAAEAUScenarioCounters@23@AEBU_GUID@@@Z @ 0x18003B578 (-GetScenarioCounters@ScenarioCounterStorage@Diagnostics@Microsoft@@AEAAAEAUScenarioCounters@23@A.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x18038F010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=1
bool __fastcall Microsoft::Diagnostics::ScenarioCounterStorage::IsScenarioInstanceNth(
        Microsoft::Diagnostics::ScenarioCounterStorage *this,
        const struct Microsoft::Diagnostics::IScenarioDef *a2)
{
  struct _Mtx_internal_imp_t *v4; // rsi
  const struct _GUID *v5; // rax
  struct Microsoft::Diagnostics::ScenarioCounters *ScenarioCounters; // rbp
  int v7; // ecx
  bool v8; // r14

  v4 = (Microsoft::Diagnostics::ScenarioCounterStorage *)((char *)this + 8);
  std::_Mutex_base::lock((Microsoft::Diagnostics::ScenarioCounterStorage *)((char *)this + 8));
  v5 = (const struct _GUID *)(*(__int64 (__fastcall **)(const struct Microsoft::Diagnostics::IScenarioDef *))(*(_QWORD *)a2 + 72LL))(a2);
  ScenarioCounters = Microsoft::Diagnostics::ScenarioCounterStorage::GetScenarioCounters(this, v5);
  v7 = *((_DWORD *)ScenarioCounters + 6);
  v8 = v7 == 0;
  *((_DWORD *)ScenarioCounters + 6) = v7 + 1;
  if ( v7 + 1 >= (*(unsigned int (__fastcall **)(const struct Microsoft::Diagnostics::IScenarioDef *))(*(_QWORD *)a2 + 344LL))(a2) )
    *((_DWORD *)ScenarioCounters + 6) = 0;
  _Mtx_unlock(v4);
  return v8;
}
