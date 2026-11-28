/*
 * XREFs of _Microsoft::Diagnostics::ScenarioObjectCache::GetScenarioObjectByHash_Microsoft::Diagnostics::IScenarioTelemetryEventDef__::_1_::catch$14 @ 0x1803718F4
 * Callers:
 *     <none>
 * Callees:
 *     ??$?RUScenarioDbLookupPair@Diagnostics@Microsoft@@@?$_Uhash_compare@UScenarioDbLookupPair@Diagnostics@Microsoft@@U?$hash@UScenarioDbLookupPair@Diagnostics@Microsoft@@@std@@UScenarioDbLookupPairEqualsPred@23@@std@@QEBA_KAEBUScenarioDbLookupPair@Diagnostics@Microsoft@@@Z @ 0x1800A7B30 (--$-RUScenarioDbLookupPair@Diagnostics@Microsoft@@@-$_Uhash_compare@UScenarioDbLookupPair@Diagno.c)
 *     ?GetScenarioObjectStorage@LifetimeManager@Diagnostics@Microsoft@@QEAAAEAVIScenarioObjectStorage@23@XZ @ 0x1800ACF90 (-GetScenarioObjectStorage@LifetimeManager@Diagnostics@Microsoft@@QEAAAEAVIScenarioObjectStorage@.c)
 *     ??$_Find_last@UScenarioDbLookupPair@Diagnostics@Microsoft@@@?$_Hash@V?$_Umap_traits@UScenarioDbLookupPair@Diagnostics@Microsoft@@UScenarioObjectMapValue@ScenarioObjectCache@23@V?$_Uhash_compare@UScenarioDbLookupPair@Diagnostics@Microsoft@@U?$hash@UScenarioDbLookupPair@Diagnostics@Microsoft@@@std@@UScenarioDbLookupPairEqualsPred@23@@std@@V?$allocator@U?$pair@$$CBUScenarioDbLookupPair@Diagnostics@Microsoft@@UScenarioObjectMapValue@ScenarioObjectCache@23@@std@@@7@$0A@@std@@@std@@IEBA?AU?$_Hash_find_last_result@PEAU?$_List_node@U?$pair@$$CBUScenarioDbLookupPair@Diagnostics@Microsoft@@UScenarioObjectMapValue@ScenarioObjectCache@23@@std@@PEAX@std@@@1@AEBUScenarioDbLookupPair@Diagnostics@Microsoft@@_K@Z @ 0x1800DBC3C (--$_Find_last@UScenarioDbLookupPair@Diagnostics@Microsoft@@@-$_Hash@V-$_Umap_traits@UScenarioDbL.c)
 *     ?_Unchecked_erase@?$list@U?$pair@$$CBU_GUID@@UScenarioMapValue@ScenarioCacheLRU@Diagnostics@Microsoft@@@std@@V?$allocator@U?$pair@$$CBU_GUID@@UScenarioMapValue@ScenarioCacheLRU@Diagnostics@Microsoft@@@std@@@2@@std@@AEAAPEAU?$_List_node@U?$pair@$$CBU_GUID@@UScenarioMapValue@ScenarioCacheLRU@Diagnostics@Microsoft@@@std@@PEAX@2@QEAU32@@Z @ 0x1800F4D34 (-_Unchecked_erase@-$list@U-$pair@$$CBU_GUID@@UScenarioMapValue@ScenarioCacheLRU@Diagnostics@Micr.c)
 *     ?_Erase_bucket@?$_Hash@V?$_Umap_traits@UScenarioDbLookupPair@Diagnostics@Microsoft@@UScenarioObjectMapValue@ScenarioObjectCache@23@V?$_Uhash_compare@UScenarioDbLookupPair@Diagnostics@Microsoft@@U?$hash@UScenarioDbLookupPair@Diagnostics@Microsoft@@@std@@UScenarioDbLookupPairEqualsPred@23@@std@@V?$allocator@U?$pair@$$CBUScenarioDbLookupPair@Diagnostics@Microsoft@@UScenarioObjectMapValue@ScenarioObjectCache@23@@std@@@7@$0A@@std@@@std@@IEAAXPEAU?$_List_node@U?$pair@$$CBUScenarioDbLookupPair@Diagnostics@Microsoft@@UScenarioObjectMapValue@ScenarioObjectCache@23@@std@@PEAX@2@_K@Z @ 0x1800F4D9C (-_Erase_bucket@-$_Hash@V-$_Umap_traits@UScenarioDbLookupPair@Diagnostics@Microsoft@@UScenarioObj.c)
 *     ?ResultFromCaughtException@wil@@YAJXZ @ 0x1801CDF30 (-ResultFromCaughtException@wil@@YAJXZ.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x180381010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall Microsoft::Diagnostics::ScenarioObjectCache::GetScenarioObjectByHash_Microsoft::Diagnostics::IScenarioTelemetryEventDef__::_1_::catch_14(
        __int64 a1,
        __int64 a2)
{
  __int64 v3; // rbx
  unsigned __int64 v4; // rdi
  _QWORD *v5; // rdx
  wil *v6; // rcx
  void *v7; // rdx
  unsigned int v8; // ebx
  __int64 v9; // rdx
  __int64 v10; // r8
  const char *v11; // r9
  struct Microsoft::Diagnostics::IScenarioObjectStorage *ScenarioObjectStorage; // rax
  _QWORD *v13; // rax

  v3 = *(_QWORD *)(a2 + 288);
  v4 = std::_Uhash_compare<Microsoft::Diagnostics::ScenarioDbLookupPair,std::hash<Microsoft::Diagnostics::ScenarioDbLookupPair>,Microsoft::Diagnostics::ScenarioDbLookupPairEqualsPred>::operator()<Microsoft::Diagnostics::ScenarioDbLookupPair>(
         a1,
         *(__int16 **)(a2 + 304));
  v5 = (_QWORD *)std::_Hash<std::_Umap_traits<Microsoft::Diagnostics::ScenarioDbLookupPair,Microsoft::Diagnostics::ScenarioObjectCache::ScenarioObjectMapValue,std::_Uhash_compare<Microsoft::Diagnostics::ScenarioDbLookupPair,std::hash<Microsoft::Diagnostics::ScenarioDbLookupPair>,Microsoft::Diagnostics::ScenarioDbLookupPairEqualsPred>,std::allocator<std::pair<Microsoft::Diagnostics::ScenarioDbLookupPair const,Microsoft::Diagnostics::ScenarioObjectCache::ScenarioObjectMapValue>>,0>>::_Find_last<Microsoft::Diagnostics::ScenarioDbLookupPair>(
                   (_QWORD *)(v3 + 48),
                   (_QWORD *)(a2 + 144),
                   *(_QWORD *)(a2 + 304),
                   v4)[1];
  if ( v5 )
  {
    std::_Hash<std::_Umap_traits<Microsoft::Diagnostics::ScenarioDbLookupPair,Microsoft::Diagnostics::ScenarioObjectCache::ScenarioObjectMapValue,std::_Uhash_compare<Microsoft::Diagnostics::ScenarioDbLookupPair,std::hash<Microsoft::Diagnostics::ScenarioDbLookupPair>,Microsoft::Diagnostics::ScenarioDbLookupPairEqualsPred>,std::allocator<std::pair<Microsoft::Diagnostics::ScenarioDbLookupPair const,Microsoft::Diagnostics::ScenarioObjectCache::ScenarioObjectMapValue>>,0>>::_Erase_bucket(
      v3 + 48,
      v5,
      v4 & *(_QWORD *)(v3 + 96));
    std::list<std::pair<_GUID const,Microsoft::Diagnostics::ScenarioCacheLRU::ScenarioMapValue>>::_Unchecked_erase(
      v3 + 56,
      v7);
  }
  v8 = wil::ResultFromCaughtException(v6);
  ScenarioObjectStorage = Microsoft::Diagnostics::LifetimeManager::GetScenarioObjectStorage(
                            (Microsoft::Diagnostics::LifetimeManager *)&gs_lifetimeManager,
                            v9,
                            v10,
                            v11);
  (*(void (__fastcall **)(struct Microsoft::Diagnostics::IScenarioObjectStorage *, _QWORD))(*(_QWORD *)ScenarioObjectStorage
                                                                                          + 152LL))(
    ScenarioObjectStorage,
    v8);
  v13 = *(_QWORD **)(a2 + 296);
  *v13 = 0LL;
  v13[1] = 0LL;
  return 0LL;
}
