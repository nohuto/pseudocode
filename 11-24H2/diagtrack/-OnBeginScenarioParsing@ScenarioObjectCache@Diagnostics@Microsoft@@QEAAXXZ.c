/*
 * XREFs of ?OnBeginScenarioParsing@ScenarioObjectCache@Diagnostics@Microsoft@@QEAAXXZ @ 0x180198A54
 * Callers:
 *     ?UpdateRules@ScenarioManager@Diagnostics@Microsoft@@AEAAX_N0@Z @ 0x1801167B8 (-UpdateRules@ScenarioManager@Diagnostics@Microsoft@@AEAAX_N0@Z.c)
 * Callees:
 *     ?lock@_Mutex_base@std@@QEAAXXZ @ 0x1800A80B0 (-lock@_Mutex_base@std@@QEAAXXZ.c)
 *     ?Clear@ScenarioObjectCache@Diagnostics@Microsoft@@QEAAXXZ @ 0x18012B388 (-Clear@ScenarioObjectCache@Diagnostics@Microsoft@@QEAAXXZ.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall Microsoft::Diagnostics::ScenarioObjectCache::OnBeginScenarioParsing(
        Microsoft::Diagnostics::ScenarioObjectCache *this)
{
  std::_Mutex_base::lock(this);
  *((_BYTE *)this + 112) = 1;
  Microsoft::Diagnostics::ScenarioObjectCache::Clear(this);
  _Mtx_unlock(this);
}
