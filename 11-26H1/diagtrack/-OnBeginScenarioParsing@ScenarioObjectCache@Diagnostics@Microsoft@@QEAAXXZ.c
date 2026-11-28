/*
 * XREFs of ?OnBeginScenarioParsing@ScenarioObjectCache@Diagnostics@Microsoft@@QEAAXXZ @ 0x1801E4F5C
 * Callers:
 *     ?UpdateRules@ScenarioManager@Diagnostics@Microsoft@@AEAAX_N0@Z @ 0x1800226D8 (-UpdateRules@ScenarioManager@Diagnostics@Microsoft@@AEAAX_N0@Z.c)
 * Callees:
 *     ??0?$unique_lock@Vrecursive_mutex@std@@@std@@QEAA@AEAVrecursive_mutex@1@@Z @ 0x18003FD14 (--0-$unique_lock@Vrecursive_mutex@std@@@std@@QEAA@AEAVrecursive_mutex@1@@Z.c)
 *     ?Clear@ScenarioObjectCache@Diagnostics@Microsoft@@QEAAXXZ @ 0x18015E7A4 (-Clear@ScenarioObjectCache@Diagnostics@Microsoft@@QEAAXXZ.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall Microsoft::Diagnostics::ScenarioObjectCache::OnBeginScenarioParsing(
        Microsoft::Diagnostics::ScenarioObjectCache *this)
{
  _Mtx_t v2; // [rsp+20h] [rbp-18h] BYREF
  char v3; // [rsp+28h] [rbp-10h]

  std::unique_lock<std::recursive_mutex>::unique_lock<std::recursive_mutex>((__int64)&v2, (__int64)this);
  *((_BYTE *)this + 160) = 1;
  Microsoft::Diagnostics::ScenarioObjectCache::Clear(this);
  if ( v3 )
    _Mtx_unlock(v2);
}
