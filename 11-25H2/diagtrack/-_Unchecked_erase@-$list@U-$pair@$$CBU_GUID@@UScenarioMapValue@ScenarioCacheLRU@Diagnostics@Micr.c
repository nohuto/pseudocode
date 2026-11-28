/*
 * XREFs of ?_Unchecked_erase@?$list@U?$pair@$$CBU_GUID@@UScenarioMapValue@ScenarioCacheLRU@Diagnostics@Microsoft@@@std@@V?$allocator@U?$pair@$$CBU_GUID@@UScenarioMapValue@ScenarioCacheLRU@Diagnostics@Microsoft@@@std@@@2@@std@@AEAAPEAU?$_List_node@U?$pair@$$CBU_GUID@@UScenarioMapValue@ScenarioCacheLRU@Diagnostics@Microsoft@@@std@@PEAX@2@QEAU32@@Z @ 0x1800F4D14
 * Callers:
 *     ?GetScenarioById@ScenarioCacheLRU@Diagnostics@Microsoft@@UEAA?AV?$shared_ptr@$$CBVIScenarioDef@Diagnostics@Microsoft@@@std@@AEBU_GUID@@@Z @ 0x18008F770 (-GetScenarioById@ScenarioCacheLRU@Diagnostics@Microsoft@@UEAA-AV-$shared_ptr@$$CBVIScenarioDef@D.c)
 *     ?Clean@ScenarioCacheLRU@Diagnostics@Microsoft@@UEAAXXZ @ 0x1800F4C10 (-Clean@ScenarioCacheLRU@Diagnostics@Microsoft@@UEAAXXZ.c)
 *     ??$_Erase@UScenarioDbLookupPair@Diagnostics@Microsoft@@@?$_Hash@V?$_Umap_traits@UScenarioDbLookupPair@Diagnostics@Microsoft@@UScenarioObjectMapValue@ScenarioObjectCache@23@V?$_Uhash_compare@UScenarioDbLookupPair@Diagnostics@Microsoft@@U?$hash@UScenarioDbLookupPair@Diagnostics@Microsoft@@@std@@UScenarioDbLookupPairEqualsPred@23@@std@@V?$allocator@U?$pair@$$CBUScenarioDbLookupPair@Diagnostics@Microsoft@@UScenarioObjectMapValue@ScenarioObjectCache@23@@std@@@7@$0A@@std@@@std@@AEAA_KAEBUScenarioDbLookupPair@Diagnostics@Microsoft@@@Z @ 0x18027A9A4 (--$_Erase@UScenarioDbLookupPair@Diagnostics@Microsoft@@@-$_Hash@V-$_Umap_traits@UScenarioDbLooku.c)
 *     _Microsoft::Diagnostics::ScenarioObjectCache::GetScenarioObjectByHash_Microsoft::Diagnostics::ITriggerDef__::_1_::catch$30 @ 0x180357E98 (_Microsoft--Diagnostics--ScenarioObjectCache--GetScenarioObjectByHash_Microsoft--Di_ea_180357E98.c)
 *     _Microsoft::Diagnostics::ScenarioObjectCache::GetScenarioObjectByHash_Microsoft::Diagnostics::IFilterDef__::_1_::catch$49 @ 0x1803584AA (_Microsoft--Diagnostics--ScenarioObjectCache--GetScenarioObjectByHash_Microsoft--Di_ea_1803584AA.c)
 *     _Microsoft::Diagnostics::ScenarioObjectCache::GetScenarioObjectByHash_Microsoft::Diagnostics::TransitionDef__::_1_::catch$23 @ 0x1803585B8 (_Microsoft--Diagnostics--ScenarioObjectCache--GetScenarioObjectByHash_Microsoft--Di_ea_1803585B8.c)
 *     _Microsoft::Diagnostics::ScenarioObjectCache::GetScenarioObjectByHash_Microsoft::Diagnostics::IActionDef__::_1_::catch$124 @ 0x180359ECA (_Microsoft--Diagnostics--ScenarioObjectCache--GetScenarioObjectByHash_Microsoft--Diagnostics--IA.c)
 *     _Microsoft::Diagnostics::ScenarioObjectCache::GetScenarioObjectByHash_Microsoft::Diagnostics::ScenarioDef__::_1_::catch$15 @ 0x180359FB7 (_Microsoft--Diagnostics--ScenarioObjectCache--GetScenarioObjectByHash_Microsoft--Di_ea_180359FB7.c)
 *     _Microsoft::Diagnostics::ScenarioObjectCache::GetScenarioObjectByHash_Microsoft::Diagnostics::ScenarioStateModelDef__::_1_::catch$21 @ 0x18035A172 (_Microsoft--Diagnostics--ScenarioObjectCache--GetScenarioObjectByHash_Microsoft--Di_ea_18035A172.c)
 *     _Microsoft::Diagnostics::ScenarioObjectCache::GetScenarioObjectByHash_Microsoft::Diagnostics::ITraceProfileDef__::_1_::catch$20 @ 0x180360B67 (_Microsoft--Diagnostics--ScenarioObjectCache--GetScenarioObjectByHash_Microsoft--Di_ea_180360B67.c)
 *     _Microsoft::Diagnostics::ScenarioObjectCache::GetScenarioObjectByHash_Microsoft::Diagnostics::GetShutdownTraceActionDef__::_1_::catch$110 @ 0x180361792 (_Microsoft--Diagnostics--ScenarioObjectCache--GetScenarioObjectByHash_Microsoft--Diagnostics--Ge.c)
 *     _Microsoft::Diagnostics::ScenarioObjectCache::GetScenarioObjectByHash_Microsoft::Diagnostics::IConfigurationDef__::_1_::catch$15 @ 0x1803620B3 (_Microsoft--Diagnostics--ScenarioObjectCache--GetScenarioObjectByHash_Microsoft--Diagnostics--IC.c)
 *     _Microsoft::Diagnostics::ScenarioObjectCache::GetScenarioObjectByHash_Microsoft::Diagnostics::IScenarioTelemetryEventDef__::_1_::catch$14 @ 0x1803701D6 (_Microsoft--Diagnostics--ScenarioObjectCache--GetScenarioObjectByHash_Microsoft--Diagnostics--IS.c)
 *     _Microsoft::Diagnostics::ScenarioObjectCache::GetScenarioObjectByHash_Microsoft::Diagnostics::SelfDiagProfileDef__::_1_::catch$18 @ 0x180370FEA (_Microsoft--Diagnostics--ScenarioObjectCache--GetScenarioObjectByHash_Microsoft--Diagnostics--Se.c)
 * Callees:
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x18019A570 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x18037F010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

_QWORD *__fastcall std::list<std::pair<_GUID const,Microsoft::Diagnostics::ScenarioCacheLRU::ScenarioMapValue>>::_Unchecked_erase(
        __int64 a1,
        void *a2)
{
  _QWORD *v2; // rdi
  volatile signed __int32 *v4; // rcx

  v2 = *(_QWORD **)a2;
  --*(_QWORD *)(a1 + 8);
  **((_QWORD **)a2 + 1) = v2;
  v2[1] = *((_QWORD *)a2 + 1);
  v4 = (volatile signed __int32 *)*((_QWORD *)a2 + 5);
  if ( v4 && _InterlockedExchangeAdd(v4 + 3, 0xFFFFFFFF) == 1 )
    (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v4 + 8LL))(v4);
  operator delete(a2, (const struct std::nothrow_t *)0x38);
  return v2;
}
