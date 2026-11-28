/*
 * XREFs of ?GetTransitionFilters@TransitionDef@Diagnostics@Microsoft@@QEBA?AV?$vector@U?$pair@_NV?$shared_ptr@$$CBVITriggerFilterDef@Diagnostics@Microsoft@@@std@@@std@@V?$allocator@U?$pair@_NV?$shared_ptr@$$CBVITriggerFilterDef@Diagnostics@Microsoft@@@std@@@std@@@2@@std@@XZ @ 0x1800A9394
 * Callers:
 *     ?BuildObjectsNeededForTransitionsFromNewActiveState@ScenarioStateModelInst@Diagnostics@Microsoft@@AEAAXXZ @ 0x1800811F8 (-BuildObjectsNeededForTransitionsFromNewActiveState@ScenarioStateModelInst@Diagnostics@Microsoft.c)
 * Callees:
 *     ??$GetScenarioObjectByHash@VIFilterDef@Diagnostics@Microsoft@@@ScenarioObjectCache@Diagnostics@Microsoft@@QEAA?AV?$shared_ptr@$$CBVIFilterDef@Diagnostics@Microsoft@@@std@@UScenarioDbLookupPair@12@@Z @ 0x180082A34 (--$GetScenarioObjectByHash@VIFilterDef@Diagnostics@Microsoft@@@ScenarioObjectCache@Diagnostics@M.c)
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ @ 0x1800A8030 (-_Decref@_Ref_count_base@std@@QEAAXXZ.c)
 *     ??$_Emplace_reallocate@U?$pair@_NV?$shared_ptr@$$CBVITriggerFilterDef@Diagnostics@Microsoft@@@std@@@std@@@?$vector@U?$pair@_NV?$shared_ptr@$$CBVITriggerFilterDef@Diagnostics@Microsoft@@@std@@@std@@V?$allocator@U?$pair@_NV?$shared_ptr@$$CBVITriggerFilterDef@Diagnostics@Microsoft@@@std@@@std@@@2@@std@@AEAAPEAU?$pair@_NV?$shared_ptr@$$CBVITriggerFilterDef@Diagnostics@Microsoft@@@std@@@1@QEAU21@$$QEAU21@@Z @ 0x1800A94B8 (--$_Emplace_reallocate@U-$pair@_NV-$shared_ptr@$$CBVITriggerFilterDef@Diagnostics@Microsoft@@@st.c)
 *     ?GetScenarioObjectCache@LifetimeManager@Diagnostics@Microsoft@@QEAAAEAVScenarioObjectCache@23@XZ @ 0x1800AB000 (-GetScenarioObjectCache@LifetimeManager@Diagnostics@Microsoft@@QEAAAEAVScenarioObjectCache@23@XZ.c)
 *     ??$_Construct_in_place@U?$pair@_NV?$shared_ptr@VITriggerInst@Diagnostics@Microsoft@@@std@@@std@@U12@@std@@YAXAEAU?$pair@_NV?$shared_ptr@VITriggerInst@Diagnostics@Microsoft@@@std@@@0@$$QEAU10@@Z @ 0x180290AC8 (--$_Construct_in_place@U-$pair@_NV-$shared_ptr@VITriggerInst@Diagnostics@Microsoft@@@std@@@std@@.c)
 */

// Hidden C++ exception states: #wind=3
_QWORD *__fastcall Microsoft::Diagnostics::TransitionDef::GetTransitionFilters(__int64 a1, _QWORD *a2)
{
  Microsoft::Diagnostics::ScenarioObjectCache *ScenarioObjectCache; // r13
  _BYTE *v5; // rsi
  _BYTE *v6; // r14
  __int128 *v7; // rbx
  __int64 *v8; // rax
  __int64 v9; // r15
  std::_Ref_count_base *v10; // r12
  __int64 v11; // rcx
  __int128 v13; // [rsp+30h] [rbp-40h] BYREF
  __int64 v14; // [rsp+40h] [rbp-30h] BYREF
  std::_Ref_count_base *v15; // [rsp+48h] [rbp-28h]
  _BYTE v16[8]; // [rsp+50h] [rbp-20h] BYREF
  __int64 v17; // [rsp+58h] [rbp-18h]
  std::_Ref_count_base *v18; // [rsp+60h] [rbp-10h]

  *a2 = 0LL;
  a2[1] = 0LL;
  a2[2] = 0LL;
  ScenarioObjectCache = Microsoft::Diagnostics::LifetimeManager::GetScenarioObjectCache((Microsoft::Diagnostics::LifetimeManager *)&gs_lifetimeManager);
  v5 = *(_BYTE **)(a1 + 72);
  v6 = *(_BYTE **)(a1 + 80);
  if ( v5 != v6 )
  {
    v7 = (__int128 *)(v5 + 8);
    do
    {
      v13 = *v7;
      v8 = Microsoft::Diagnostics::ScenarioObjectCache::GetScenarioObjectByHash<Microsoft::Diagnostics::IFilterDef>(
             ScenarioObjectCache,
             &v14,
             (unsigned __int16 *)&v13);
      v9 = *v8;
      v10 = (std::_Ref_count_base *)v8[1];
      *v8 = 0LL;
      v8[1] = 0LL;
      if ( v15 )
        std::_Ref_count_base::_Decref(v15);
      v16[0] = *v5;
      v17 = v9;
      v18 = v10;
      v13 = 0LL;
      v11 = a2[1];
      if ( v11 == a2[2] )
      {
        std::vector<std::pair<bool,std::shared_ptr<Microsoft::Diagnostics::ITriggerFilterDef const>>>::_Emplace_reallocate<std::pair<bool,std::shared_ptr<Microsoft::Diagnostics::ITriggerFilterDef const>>>(
          a2,
          a2[1],
          v16);
      }
      else
      {
        std::_Construct_in_place<std::pair<bool,std::shared_ptr<Microsoft::Diagnostics::ITriggerInst>>,std::pair<bool,std::shared_ptr<Microsoft::Diagnostics::ITriggerInst>>>(
          v11,
          v16);
        a2[1] += 24LL;
      }
      if ( v18 )
        std::_Ref_count_base::_Decref(v18);
      v5 += 24;
      v7 = (__int128 *)((char *)v7 + 24);
    }
    while ( v5 != v6 );
  }
  return a2;
}
